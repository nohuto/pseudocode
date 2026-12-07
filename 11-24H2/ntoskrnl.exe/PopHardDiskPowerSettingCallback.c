/*
 * XREFs of PopHardDiskPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopApplyPolicy
 *     PopReleasePolicyLock
 *     PopUpdateDiskIdleTimeoutSetting
 */

__int64 __fastcall PopHardDiskPowerSettingCallback(__int64 *a1, int *a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // r9
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int64 v19; // rax
  int v20; // ebx
  int v21; // eax
  __int64 v22; // rcx
  _OWORD v24[13]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v25; // [rsp+F0h] [rbp-28h]
  __int64 v26; // [rsp+100h] [rbp-18h]

  memset_0(v24, 0, 0xE8uLL);
  v6 = *a1;
  v7 = *(_QWORD *)&GUID_DISK_POWERDOWN_TIMEOUT.Data1 - *a1;
  if ( *(_QWORD *)&GUID_DISK_POWERDOWN_TIMEOUT.Data1 == *a1 )
  {
    v7 = *(_QWORD *)GUID_DISK_POWERDOWN_TIMEOUT.Data4 - a1[1];
  }
  if ( v7 )
  {
    v22 = *(_QWORD *)&GUID_DISK_BURST_IGNORE_THRESHOLD.Data1 - v6;
    if ( *(_QWORD *)&GUID_DISK_BURST_IGNORE_THRESHOLD.Data1 == v6 )
    {
      v22 = *(_QWORD *)GUID_DISK_BURST_IGNORE_THRESHOLD.Data4 - a1[1];
    }
    if ( !v22 && a3 == 4 && a2 )
    {
      dword_140F0D084 = *a2;
      return 0;
    }
    return (unsigned int)-1073741811;
  }
  if ( a3 != 4 || !a2 )
  {
    return (unsigned int)-1073741811;
  }
  PopAcquirePolicyLock();
  v8 = *((_OWORD *)PopPolicy + 1);
  v24[0] = *(_OWORD *)PopPolicy;
  v9 = *((_OWORD *)PopPolicy + 2);
  v24[1] = v8;
  v10 = *((_OWORD *)PopPolicy + 3);
  v24[2] = v9;
  v11 = *((_OWORD *)PopPolicy + 4);
  v24[3] = v10;
  v12 = *((_OWORD *)PopPolicy + 5);
  v24[4] = v11;
  v13 = *((_OWORD *)PopPolicy + 6);
  v24[5] = v12;
  v24[6] = v13;
  v24[7] = *((_OWORD *)PopPolicy + 7);
  v14 = *((_OWORD *)PopPolicy + 9);
  v24[8] = *((_OWORD *)PopPolicy + 8);
  v15 = *((_OWORD *)PopPolicy + 10);
  v24[9] = v14;
  v16 = *((_OWORD *)PopPolicy + 11);
  v24[10] = v15;
  v17 = *((_OWORD *)PopPolicy + 12);
  v24[11] = v16;
  v18 = *((_OWORD *)PopPolicy + 13);
  v19 = *((_QWORD *)PopPolicy + 28);
  v24[12] = v17;
  v25 = v18;
  v26 = v19;
  DWORD1(v25) = *a2;
  v20 = PopApplyPolicy(1, 0, v24, 0xE8u);
  v21 = 1000 * *a2;
  if ( !v21 )
  {
    v21 = -1;
  }
  if ( v21 != PopDiskIdleTimeout )
  {
    PopDiskIdleTimeout = v21;
    PopUpdateDiskIdleTimeoutSetting();
  }
  PopReleasePolicyLock();
  if ( v20 >= 0 )
  {
    return 0;
  }
  return (unsigned int)v20;
}
