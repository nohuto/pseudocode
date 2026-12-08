/*
 * XREFs of PopVideoPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAdaptivePowerSettingCallback
 *     PopApplyPolicy
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopVideoPowerSettingCallback(__int64 *a1, int *a2, int a3)
{
  unsigned int v5; // edi
  __int64 v6; // r10
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int64 v18; // rax
  _OWORD v20[12]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v21; // [rsp+E0h] [rbp-38h]
  __int128 v22; // [rsp+F0h] [rbp-28h]
  __int64 v23; // [rsp+100h] [rbp-18h]

  v5 = -1073741811;
  v6 = *(_QWORD *)&GUID_VIDEO_POWERDOWN_TIMEOUT.Data1 - *a1;
  if ( *(_QWORD *)&GUID_VIDEO_POWERDOWN_TIMEOUT.Data1 == *a1 )
  {
    v6 = *(_QWORD *)GUID_VIDEO_POWERDOWN_TIMEOUT.Data4 - a1[1];
  }
  if ( !v6 && a3 == 4 && a2 )
  {
    PopAcquirePolicyLock();
    v7 = *((_OWORD *)PopPolicy + 1);
    v20[0] = *(_OWORD *)PopPolicy;
    v8 = *((_OWORD *)PopPolicy + 2);
    v20[1] = v7;
    v9 = *((_OWORD *)PopPolicy + 3);
    v20[2] = v8;
    v10 = *((_OWORD *)PopPolicy + 4);
    v20[3] = v9;
    v11 = *((_OWORD *)PopPolicy + 5);
    v20[4] = v10;
    v12 = *((_OWORD *)PopPolicy + 6);
    v20[5] = v11;
    v20[6] = v12;
    v20[7] = *((_OWORD *)PopPolicy + 7);
    v13 = *((_OWORD *)PopPolicy + 9);
    v20[8] = *((_OWORD *)PopPolicy + 8);
    v14 = *((_OWORD *)PopPolicy + 10);
    v20[9] = v13;
    v15 = *((_OWORD *)PopPolicy + 11);
    v20[10] = v14;
    v16 = *((_OWORD *)PopPolicy + 12);
    v20[11] = v15;
    v17 = *((_OWORD *)PopPolicy + 13);
    v18 = *((_QWORD *)PopPolicy + 28);
    v21 = v16;
    v22 = v17;
    v23 = v18;
    LODWORD(v21) = *a2;
    v5 = PopApplyPolicy(1, 0, v20, 0xE8u);
    PopReleasePolicyLock();
    PopAdaptivePowerSettingCallback(a1, a2, 4);
  }
  return v5;
}
