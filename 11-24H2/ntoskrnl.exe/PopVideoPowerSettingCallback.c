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

__int64 __fastcall PopVideoPowerSettingCallback(__int64 *a1, int *a2, int a3, __int64 a4)
{
  unsigned int v7; // edi
  __int64 v8; // r10
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 v20; // rax
  _OWORD v22[12]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v23; // [rsp+E0h] [rbp-38h]
  __int128 v24; // [rsp+F0h] [rbp-28h]
  __int64 v25; // [rsp+100h] [rbp-18h]

  v7 = -1073741811;
  v8 = *(_QWORD *)&GUID_VIDEO_POWERDOWN_TIMEOUT.Data1 - *a1;
  if ( *(_QWORD *)&GUID_VIDEO_POWERDOWN_TIMEOUT.Data1 == *a1 )
  {
    v8 = *(_QWORD *)GUID_VIDEO_POWERDOWN_TIMEOUT.Data4 - a1[1];
  }
  if ( !v8 && a3 == 4 && a2 )
  {
    PopAcquirePolicyLock();
    v9 = *((_OWORD *)PopPolicy + 1);
    v22[0] = *(_OWORD *)PopPolicy;
    v10 = *((_OWORD *)PopPolicy + 2);
    v22[1] = v9;
    v11 = *((_OWORD *)PopPolicy + 3);
    v22[2] = v10;
    v12 = *((_OWORD *)PopPolicy + 4);
    v22[3] = v11;
    v13 = *((_OWORD *)PopPolicy + 5);
    v22[4] = v12;
    v14 = *((_OWORD *)PopPolicy + 6);
    v22[5] = v13;
    v22[6] = v14;
    v22[7] = *((_OWORD *)PopPolicy + 7);
    v15 = *((_OWORD *)PopPolicy + 9);
    v22[8] = *((_OWORD *)PopPolicy + 8);
    v16 = *((_OWORD *)PopPolicy + 10);
    v22[9] = v15;
    v17 = *((_OWORD *)PopPolicy + 11);
    v22[10] = v16;
    v18 = *((_OWORD *)PopPolicy + 12);
    v22[11] = v17;
    v19 = *((_OWORD *)PopPolicy + 13);
    v20 = *((_QWORD *)PopPolicy + 28);
    v23 = v18;
    v24 = v19;
    v25 = v20;
    LODWORD(v23) = *a2;
    v7 = PopApplyPolicy(1, 0, v22, 0xE8u);
    PopReleasePolicyLock();
    PopAdaptivePowerSettingCallback(a1, a2, 4, a4);
  }
  return v7;
}
