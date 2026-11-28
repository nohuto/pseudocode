/*
 * XREFs of CheckReportPowerEvent @ 0x180001AB0
 * Callers:
 *     HidpPolledReadComplete @ 0x1800016B0 (HidpPolledReadComplete.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 * Callees:
 *     Feature_1722779960__private_IsEnabledDeviceUsageNoInline @ 0x1800226A8 (Feature_1722779960__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_1995067705__private_IsEnabledDeviceUsageNoInline @ 0x1800226FC (Feature_1995067705__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

void __fastcall CheckReportPowerEvent(__int64 a1, _QWORD *a2, CHAR *a3, USHORT a4)
{
  int IsEnabledDeviceUsageNoInline; // eax
  struct _HIDP_PREPARSED_DATA *v8; // r8
  NTSTATUS v9; // eax
  _IRP *v10; // rbx
  KIRQL v11; // al
  volatile __int64 *v12; // rdx
  unsigned int Length; // ecx
  unsigned __int64 v14; // rdi
  ULONG OutputBuffer; // [rsp+30h] [rbp+8h] BYREF
  int v16; // [rsp+34h] [rbp+Ch]

  v16 = HIDWORD(a1);
  OutputBuffer = 0;
  IsEnabledDeviceUsageNoInline = Feature_1995067705__private_IsEnabledDeviceUsageNoInline();
  v8 = (struct _HIDP_PREPARSED_DATA *)a2[38];
  if ( IsEnabledDeviceUsageNoInline )
    v9 = HidP_SysPowerEvent2(a3, a4, v8, &OutputBuffer);
  else
    v9 = HidP_SysPowerEvent(a3, a4, v8, &OutputBuffer);
  if ( v9 >= 0 && OutputBuffer )
  {
    v10 = 0LL;
    v11 = KeAcquireSpinLockRaiseToDpc(a2 + 41);
    v12 = (volatile __int64 *)a2[40];
    if ( v12 && v12 != MmBadPointer )
    {
      v10 = (_IRP *)a2[40];
      if ( !_InterlockedExchange64(v12 + 13, 0LL) )
        v10 = 0LL;
      a2[40] = MmBadPointer;
    }
    KeReleaseSpinLock(a2 + 41, v11);
    if ( v10 )
    {
      if ( !(unsigned int)Feature_1722779960__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)v10->AssociatedIrp.MasterIrp = OutputBuffer;
        v10->IoStatus.Information = 4LL;
        goto LABEL_19;
      }
      Length = v10->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
      if ( Length >= 4 )
      {
        Length = 4;
      }
      else if ( !Length )
      {
        v10->IoStatus.Information = 0LL;
LABEL_19:
        v10->IoStatus.Status = 0;
        IofCompleteRequest(v10, 0);
        return;
      }
      v14 = Length;
      memmove(v10->AssociatedIrp.MasterIrp, &OutputBuffer, Length);
      v10->IoStatus.Information = v14;
      goto LABEL_19;
    }
  }
}
