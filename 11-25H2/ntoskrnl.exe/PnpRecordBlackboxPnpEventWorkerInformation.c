/*
 * XREFs of PnpRecordBlackboxPnpEventWorkerInformation
 * Callers:
 *     PnpRecordBlackbox
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NtPowerInformation
 */

void __fastcall PnpRecordBlackboxPnpEventWorkerInformation(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdi
  _DWORD *Pool2; // rax
  int v5; // eax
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
      Pool2[4] = *(_DWORD *)(a1 + 16);
      *((_BYTE *)Pool2 + 8) = 0;
      if ( *(_QWORD *)a1 )
      {
        Pool2[3] = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - **(_QWORD **)a1) / 0x2710uLL;
      }
      *((_QWORD *)Pool2 + 3) = *(_QWORD *)(a1 + 8);
      v5 = *(_DWORD *)(a1 + 20);
      v1[5] = 0LL;
      *((_DWORD *)v1 + 8) = v5;
      v1[6] = *(_QWORD *)&PnpDeviceEventThread;
      v1[7] = *(_QWORD *)&PnpDeviceActionThread;
      v1[8] = *(_QWORD *)&PnpDelayedRemoveWorkerThread;
    }
  }
  InputBuffer[2] = 0LL;
  v8 = 0;
  v7 = 9;
  InputBuffer[0] = v1;
  InputBuffer[1] = v2;
  NtPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'KpnP');
  }
}
