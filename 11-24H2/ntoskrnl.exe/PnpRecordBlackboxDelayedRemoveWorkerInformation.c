/*
 * XREFs of PnpRecordBlackboxDelayedRemoveWorkerInformation
 * Callers:
 *     PnpRecordBlackbox
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NtPowerInformation
 */

void __fastcall PnpRecordBlackboxDelayedRemoveWorkerInformation(_QWORD *a1)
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
    v2 = 64LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'KpnP');
    v1 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1;
      Pool2[1] = 64;
      *((_BYTE *)Pool2 + 8) = 0;
      v5 = (_QWORD *)a1[3];
      if ( v5 )
      {
        v1[3] = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *v5) / 0x2710uLL;
      }
      *((_QWORD *)v1 + 3) = a1[1];
      *((_QWORD *)v1 + 4) = a1[2];
      *((_QWORD *)v1 + 2) = *a1;
      *((_QWORD *)v1 + 5) = *(_QWORD *)&PnpDeviceEventThread;
      *((_QWORD *)v1 + 6) = *(_QWORD *)&PnpDeviceActionThread;
      *((_QWORD *)v1 + 7) = *(_QWORD *)&PnpDelayedRemoveWorkerThread;
    }
  }
  InputBuffer[2] = 0LL;
  v8 = 0;
  v7 = 11;
  InputBuffer[0] = v1;
  InputBuffer[1] = v2;
  NtPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'KpnP');
  }
}
