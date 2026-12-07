/*
 * XREFs of ACPIInterruptServiceRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiPccIsInterruptIssued
 *     AcpiPccIsrIsPlatformNotificationIssued
 *     CLEAR_PM1_STATUS_BITS
 */

bool __fastcall ACPIInterruptServiceRoutine(__int64 a1, __int64 a2)
{
  __int16 v3; // bx
  int v4; // r14d
  unsigned int i; // ebx
  int (__fastcall *v6)(__int64); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool IsInterruptIssued; // si
  int v10; // ebx
  int v11; // esi
  int v12; // ecx
  int v13; // ebp
  unsigned __int16 *v14; // rcx
  unsigned int v15; // ebx
  int (__fastcall *v16)(__int64); // rax
  __int64 v17; // rcx
  int v18; // edx
  signed __int32 v19; // eax
  signed __int32 v20; // edx
  unsigned int j; // ebx
  __int64 v23; // rbp
  __int16 v24; // [rsp+78h] [rbp+10h] BYREF
  __int16 v25; // [rsp+80h] [rbp+18h] BYREF

  v25 = 0;
  v3 = 0;
  if ( (*(int (__fastcall **)(_QWORD))(PmHalDispatchTable + 120))(0LL) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int16 *, __int64, _QWORD))(PmHalDispatchTable + 128))(
      0LL,
      0LL,
      &v25,
      2LL,
      0LL);
    v3 = v25;
  }
  if ( (*(int (__fastcall **)(__int64))(PmHalDispatchTable + 120))(3LL) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int16 *, __int64, _QWORD))(PmHalDispatchTable + 128))(
      3LL,
      0LL,
      &v25,
      2LL,
      0LL);
    v3 |= v25;
  }
  v4 = v3 & (*((_WORD *)AcpiInformation + 56) | 0x8401);
  for ( i = 0; i < *((unsigned __int16 *)AcpiInformation + 51); ++i )
  {
    LOBYTE(v24) = 0;
    v6 = *(int (__fastcall **)(__int64))(PmHalDispatchTable + 120);
    if ( i < *((unsigned __int16 *)AcpiInformation + 43) )
    {
      if ( v6(6LL) < 0 )
      {
        goto LABEL_11;
      }
      v7 = i;
      v8 = 6LL;
      goto LABEL_10;
    }
    if ( v6(7LL) >= 0 )
    {
      v7 = i - *((unsigned __int16 *)AcpiInformation + 43);
      v8 = 7LL;
LABEL_10:
      (*(void (__fastcall **)(__int64, __int64, __int16 *, __int64, _QWORD))(PmHalDispatchTable + 128))(
        v8,
        v7,
        &v24,
        1LL,
        0LL);
    }
LABEL_11:
    if ( (*((_BYTE *)GpeCurEnable + i) & (unsigned __int8)v24) != 0 )
    {
      v4 |= 0x10000u;
      break;
    }
  }
  if ( (AcpiOverrideAttributes & 0x200) != 0 && !v4 )
  {
    v4 = 0x10000;
  }
  IsInterruptIssued = 0;
  if ( AcpiPccSciReferenceCount )
  {
    if ( AcpiPccLegacySubspace && *(_DWORD *)(AcpiPccLegacySubspace + 560) )
    {
      IsInterruptIssued = AcpiPccIsInterruptIssued(AcpiPccLegacySubspace);
    }
    if ( AcpiPccSubspaces )
    {
      for ( j = 0; j < AcpiPccSubspaceCount; ++j )
      {
        v23 = AcpiPccSubspaces + 824LL * j;
        if ( *(_DWORD *)(v23 + 12) == 1
          && (*(_DWORD *)(v23 + 560) && AcpiPccIsInterruptIssued(AcpiPccSubspaces + 824LL * j)
           || AcpiPccIsrIsPlatformNotificationIssued(v23)) )
        {
          IsInterruptIssued = 1;
        }
      }
    }
  }
  v10 = v4 | 0x20000;
  if ( !IsInterruptIssued )
  {
    v10 = v4;
  }
  v11 = v10 & 0x11;
  if ( (v10 & 0x11) != 0 )
  {
    CLEAR_PM1_STATUS_BITS(v10 & 0x11);
    if ( (v10 & 1) != 0 )
    {
      (*(void (**)(void))(PmHalDispatchTable + 8))();
    }
    v12 = v10 & ~v11;
  }
  else
  {
    v12 = v10;
  }
  if ( v12 )
  {
    v13 = v12 | 0x10000;
    if ( (~*(_DWORD *)(a2 + 88) & v12) != 0 )
    {
      v13 = v12;
    }
    if ( (v13 & 0x10000) != 0 )
    {
      v14 = (unsigned __int16 *)AcpiInformation;
      v15 = 0;
      if ( *((_WORD *)AcpiInformation + 51) )
      {
        while ( 1 )
        {
          LOBYTE(v24) = 0;
          v16 = *(int (__fastcall **)(__int64))(PmHalDispatchTable + 120);
          if ( v15 >= v14[43] )
          {
            break;
          }
          if ( v16(6LL) >= 0 )
          {
            v17 = 6LL;
            v18 = *((unsigned __int16 *)AcpiInformation + 43);
LABEL_29:
            (*(void (__fastcall **)(__int64, _QWORD, __int16 *, __int64, _QWORD))(PmHalDispatchTable + 136))(
              v17,
              v15 + v18,
              &v24,
              1LL,
              0LL);
          }
LABEL_30:
          v14 = (unsigned __int16 *)AcpiInformation;
          if ( ++v15 >= *((unsigned __int16 *)AcpiInformation + 51) )
          {
            goto LABEL_31;
          }
        }
        if ( v16(7LL) < 0 )
        {
          goto LABEL_30;
        }
        v17 = 7LL;
        v18 = *((unsigned __int16 *)AcpiInformation + 49) - *((unsigned __int16 *)AcpiInformation + 43);
        goto LABEL_29;
      }
    }
LABEL_31:
    v24 = v13;
    if ( (*(int (__fastcall **)(_QWORD))(PmHalDispatchTable + 120))(0LL) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int16 *, __int64, _QWORD))(PmHalDispatchTable + 136))(
        0LL,
        0LL,
        &v24,
        2LL,
        0LL);
    }
    if ( (*(int (__fastcall **)(__int64))(PmHalDispatchTable + 120))(3LL) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int16 *, __int64, _QWORD))(PmHalDispatchTable + 136))(
        3LL,
        0LL,
        &v24,
        2LL,
        0LL);
    }
    v19 = *(_DWORD *)(a2 + 88);
    do
    {
      v20 = v19;
      v19 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 88), v19 | v13 | 0x80000000, v19);
    }
    while ( v20 != v19 );
    v11 |= (v13 | 0x80000000) & ~v19;
    if ( v11 < 0 )
    {
      KeInsertQueueDpc((PRKDPC)(a2 + 96), 0LL, 0LL);
    }
  }
  return v11 != 0;
}
