/*
 * XREFs of ?HampDepGroupProcessDonations@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampActCanChangeStateTo@@YAKPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 *     ?HampActRequestStopEx@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_TERMINATE_REASON@@KPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampDepGroupGetFirstDonation@@YAPEAU_HAM_DONATION_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupGetNextDonation@@YAPEAU_HAM_DONATION_DEPENDENCY@@PEAU1@@Z
 *     ?HampHostComputeStaticEnforcementSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@PEAU_RM_COMMIT_THRESHOLDS@@2PEAPEAU_HAM_ACTIVITY@@@Z
 *     ?RmpCommitValuesAdd@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 */

void __fastcall HampDepGroupProcessDonations(struct _HAM_DEPENDENCY_GROUP *a1)
{
  struct _HAM_DONATION_DEPENDENCY *FirstDonation; // rbx
  __int64 v3; // r10
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 v6; // rdx
  unsigned __int64 *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v10; // xmm1
  struct _HAM_DONATION_DEPENDENCY *i; // rax
  __int64 v12; // rax
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  struct _HAM_DONATION_DEPENDENCY *v15; // rbx
  __int128 v16; // [rsp+40h] [rbp-58h] BYREF
  __int128 v17; // [rsp+50h] [rbp-48h]
  _OWORD v18[2]; // [rsp+60h] [rbp-38h] BYREF

  memset(v18, 0, sizeof(v18));
  v16 = 0LL;
  v17 = 0LL;
  FirstDonation = HampDepGroupGetFirstDonation(a1);
  if ( FirstDonation )
  {
    while ( 1 )
    {
      v3 = *(_QWORD *)FirstDonation;
      v4 = *((_QWORD *)FirstDonation + 6);
      if ( (*(_BYTE *)(*(_QWORD *)FirstDonation + 552LL) & 8) == 0 )
      {
        if ( *((_BYTE *)FirstDonation + 104) )
        {
          goto LABEL_6;
        }
        if ( (*(_DWORD *)(v3 + 112) & 0x80000) != 0 )
        {
          break;
        }
      }
LABEL_15:
      FirstDonation = HampDepGroupGetNextDonation(FirstDonation);
      if ( !FirstDonation )
      {
        goto LABEL_16;
      }
    }
    *((_BYTE *)FirstDonation + 104) = 1;
LABEL_6:
    if ( *((_QWORD *)FirstDonation + 8) == *(_QWORD *)(v4 + 816) )
    {
      if ( (*(_DWORD *)(v3 + 112) & 0x80000) != 0 )
      {
        v8 = *((_QWORD *)FirstDonation + 7);
        v9 = 1200LL;
        if ( v8 )
        {
          v9 = v8 + 1136;
        }
        v6 = *(_QWORD *)v9;
        *(_OWORD *)((char *)FirstDonation + 72) = *(_OWORD *)(v4 + 920);
        v10 = *(_OWORD *)(v4 + 936);
        v7 = (unsigned __int64 *)(v4 + 976);
        *(_OWORD *)((char *)FirstDonation + 88) = v10;
      }
      else
      {
        v6 = *(_QWORD *)(v3 + 456);
        v7 = (unsigned __int64 *)(v4 + 968);
      }
      RmpCommitValuesAdd(*v7, v6, v7);
    }
    else if ( (unsigned int)HampActCanChangeStateTo(v3, 1u) )
    {
      HampActRequestStopEx(v5, 1u, 11LL, 0LL, 6912, 0, 0LL);
    }
    goto LABEL_15;
  }
LABEL_16:
  for ( i = HampDepGroupGetFirstDonation(a1); ; i = HampDepGroupGetNextDonation(v15) )
  {
    v15 = i;
    if ( !i )
    {
      break;
    }
    v12 = *(_QWORD *)i;
    if ( (*(_BYTE *)(*(_QWORD *)v15 + 552LL) & 8) == 0 && !*((_BYTE *)v15 + 104) )
    {
      v13 = *((_QWORD *)v15 + 6);
      v14 = *(_QWORD *)(v12 + 456);
      HampHostComputeStaticEnforcementSettings(
        (struct _RM_HAM_ACTIVITY_HOST *)v13,
        (struct _RM_ENFORCEMENT_SETTINGS *)v18,
        (struct _RM_COMMIT_THRESHOLDS *)&v16,
        0LL,
        0LL);
      if ( v14 <= *((_QWORD *)&v17 + 1) )
      {
        *((_BYTE *)v15 + 104) = 1;
        RmpCommitValuesAdd(*(_QWORD *)(v13 + 968), v14, (unsigned __int64 *)(v13 + 968));
      }
      else
      {
        *((_BYTE *)v15 + 104) = 2;
      }
    }
  }
}
