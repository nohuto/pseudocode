/*
 * XREFs of ACPIInterruptDispatchEvents
 * Callers:
 *     ACPIInterruptServiceRoutineDPC
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void ACPIInterruptDispatchEvents()
{
  unsigned int v0; // r14d
  unsigned int v1; // edi
  int (__fastcall *v2)(__int64); // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int8 v5; // si
  char v6; // bp
  int (__fastcall *v7)(__int64); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int (__fastcall *v10)(__int64); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _BYTE v13[8]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-48h] BYREF
  _BYTE *v16; // [rsp+50h] [rbp-38h]
  __int64 v17; // [rsp+58h] [rbp-30h]

  v0 = *((unsigned __int16 *)AcpiInformation + 51);
  KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
  v1 = 0;
  if ( (_WORD)v0 )
  {
    while ( 1 )
    {
      v13[0] = 0;
      v2 = *(int (__fastcall **)(__int64))(PmHalDispatchTable + 120);
      if ( v1 < *((unsigned __int16 *)AcpiInformation + 43) )
      {
        break;
      }
      if ( v2(7LL) >= 0 )
      {
        v3 = v1 - *((unsigned __int16 *)AcpiInformation + 43);
        v4 = 7LL;
LABEL_5:
        (*(void (__fastcall **)(__int64, __int64, _BYTE *, __int64, _QWORD))(PmHalDispatchTable + 128))(
          v4,
          v3,
          v13,
          1LL,
          0LL);
      }
LABEL_6:
      v5 = *((_BYTE *)GpeCurEnable + v1) & v13[0];
      v6 = v13[0] & ~*((_BYTE *)GpeHandlerRegistered + v1);
      if ( !v6 )
      {
        goto LABEL_14;
      }
      v13[0] &= ~*((_BYTE *)GpeHandlerRegistered + v1);
      v14 = v1;
      if ( AcpiDiagHandle && EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_UNEXPECTED_GPE) )
      {
        UserData.Ptr = (unsigned __int64)&v14;
        *(_QWORD *)&UserData.Size = 4LL;
        v16 = v13;
        v17 = 1LL;
        EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_UNEXPECTED_GPE, 0LL, 2u, &UserData);
      }
      v13[0] = v6;
      v7 = *(int (__fastcall **)(__int64))(PmHalDispatchTable + 120);
      if ( v1 < *((unsigned __int16 *)AcpiInformation + 43) )
      {
        if ( v7(6LL) < 0 )
        {
          goto LABEL_14;
        }
        v8 = v1;
        v9 = 6LL;
        goto LABEL_13;
      }
      if ( v7(7LL) >= 0 )
      {
        v8 = v1 - *((unsigned __int16 *)AcpiInformation + 43);
        v9 = 7LL;
LABEL_13:
        (*(void (__fastcall **)(__int64, __int64, _BYTE *, __int64, _QWORD))(PmHalDispatchTable + 136))(
          v9,
          v8,
          v13,
          1LL,
          0LL);
      }
LABEL_14:
      *((_BYTE *)GpePending + v1) |= v5;
      *((_BYTE *)GpeRunMethod + v1) |= v5;
      if ( (AcpiOverrideAttributes & 0x2000000) != 0 )
      {
        *((_BYTE *)GpeCurEnable + v1) &= ~(v5 & *((_BYTE *)GpeIsLevel + v1));
      }
      else
      {
        *((_BYTE *)GpeCurEnable + v1) &= ~v5;
      }
      if ( (v5 & (unsigned __int8)~*((_BYTE *)GpeIsLevel + v1)) == 0 )
      {
        goto LABEL_21;
      }
      v13[0] = v5 & ~*((_BYTE *)GpeIsLevel + v1);
      v10 = *(int (__fastcall **)(__int64))(PmHalDispatchTable + 120);
      if ( v1 >= *((unsigned __int16 *)AcpiInformation + 43) )
      {
        if ( v10(7LL) < 0 )
        {
          goto LABEL_21;
        }
        v11 = v1 - *((unsigned __int16 *)AcpiInformation + 43);
        v12 = 7LL;
        goto LABEL_20;
      }
      if ( v10(6LL) >= 0 )
      {
        v11 = v1;
        v12 = 6LL;
LABEL_20:
        (*(void (__fastcall **)(__int64, __int64, _BYTE *, __int64, _QWORD))(PmHalDispatchTable + 136))(
          v12,
          v11,
          v13,
          1LL,
          0LL);
      }
LABEL_21:
      if ( ++v1 >= v0 )
      {
        goto LABEL_22;
      }
    }
    if ( v2(6LL) < 0 )
    {
      goto LABEL_6;
    }
    v3 = v1;
    v4 = 6LL;
    goto LABEL_5;
  }
LABEL_22:
  AcpiGpeWorkDone = 1;
  if ( !AcpiGpeDpcRunning && !AcpiGpeDpcScheduled )
  {
    AcpiGpeDpcScheduled = 1;
    KeInsertQueueDpc(&AcpiGpeDpc, 0LL, 0LL);
  }
  KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
}
