/*
 * XREFs of PnpRecordBlackboxDeviceCompletionQueueInformation
 * Callers:
 *     PnpRecordBlackbox
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NtPowerInformation
 */

void __fastcall PnpRecordBlackboxDeviceCompletionQueueInformation(__int64 a1)
{
  _DWORD *v1; // rbx
  __int64 v2; // rdi
  _DWORD *Pool2; // rax
  _QWORD *v5; // rax
  _QWORD InputBuffer[3]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-10h]
  int v8; // [rsp+4Ch] [rbp-Ch]

  v1 = 0LL;
  v2 = 0LL;
  if ( a1 )
  {
    v2 = 72LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'KpnP');
    v1 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1;
      Pool2[1] = 72;
      *((_BYTE *)Pool2 + 8) = 0;
      v5 = *(_QWORD **)(a1 + 64);
      if ( v5 )
      {
        v1[3] = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *v5) / 0x2710uLL;
      }
      v1[4] = *(_DWORD *)(a1 + 32);
      *((_QWORD *)v1 + 3) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v1 + 5) = a1;
      *((_QWORD *)v1 + 6) = *(_QWORD *)&PnpDeviceEventThread;
      *((_QWORD *)v1 + 7) = *(_QWORD *)&PnpDeviceActionThread;
      *((_QWORD *)v1 + 8) = *(_QWORD *)&PnpDelayedRemoveWorkerThread;
    }
  }
  InputBuffer[2] = 0LL;
  v8 = 0;
  v7 = 10;
  InputBuffer[0] = v1;
  InputBuffer[1] = v2;
  NtPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'KpnP');
  }
}
