/*
 * XREFs of CmpProcessLightWeightUOW
 * Callers:
 *     CmpCommitPreparedLightWeightTransaction
 *     CmpPrepareLightWeightTransaction
 * Callees:
 *     CmpLightWeightCommitAddKeyUoW
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightCommitDeleteValueKeyUoW
 *     CmpLightWeightCommitRecreateKeyUoW
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpLightWeightCommitSetUserFlagsUoW
 *     CmpLightWeightCommitSetValueKeyUoW
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetKeyUserFlags
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpReportNotify
 *     CmpReportNotifyHelper
 *     CmpSignalDeferredPosts
 *     CmpStartKcbStackForTopLayerKcb
 *     CmSiFreeMemory
 *     HvpMarkCellDirty
 */

__int64 __fastcall CmpProcessLightWeightUOW(__int64 a1, _QWORD *a2, int a3, __int64 a4)
{
  int v4; // r10d
  int v9; // r10d
  unsigned int v10; // ebx
  int v12; // r10d
  int v13; // r10d
  int v14; // r10d
  __int64 v15; // rdx
  bool v16; // cc
  struct _PRIVILEGE_SET *v17; // rbx
  PPRIVILEGE_SET v18; // rdi
  int v19; // r10d
  int v20; // r10d
  int v21; // r10d
  int v22; // eax
  __int64 v23; // rdx
  int v24; // r8d
  __int64 v25; // rdx
  __int128 v26; // [rsp+30h] [rbp-30h] BYREF
  __int128 v27; // [rsp+40h] [rbp-20h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+50h] [rbp-10h]

  v4 = *(_DWORD *)(a1 + 68);
  *((_QWORD *)&v26 + 1) = &v26;
  *(_QWORD *)&v26 = &v26;
  if ( v4 <= 6 )
  {
    if ( v4 == 6 )
    {
      if ( a3 )
      {
        CmpLightWeightCommitDeleteValueKeyUoW(a1, a2, a4);
        CmpReportNotify(*(_QWORD *)(a1 + 48), v25, 4, &v26);
LABEL_4:
        if ( a3 == 1 )
        {
          CmpLightWeightCommitSetUserFlagsUoW(a1, a2);
        }
        goto LABEL_6;
      }
      v10 = CmpLightWeightPrepareDeleteValueKeyUoW(a1);
      if ( (v10 & 0x80000000) != 0 )
      {
        return v10;
      }
      goto LABEL_39;
    }
    if ( !v4 )
    {
      if ( !a3 )
      {
        v22 = CmpLightWeightPrepareAddKeyUoW(a1);
        goto LABEL_27;
      }
      CmpLightWeightCommitAddKeyUoW(a1, a2);
      goto LABEL_36;
    }
    v12 = v4 - 1;
    if ( !v12 )
    {
      goto LABEL_6;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      if ( !a3 )
      {
        v22 = CmpLightWeightPrepareDeleteKeyUoW((ULONG_PTR *)a1, a4);
        goto LABEL_27;
      }
      CmpReportNotify(*(_QWORD *)(a1 + 48), (__int64)a2, 1, &v26);
      CmpLightWeightCommitDeleteKeyUoW(a1, a2, a4);
      goto LABEL_6;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      goto LABEL_6;
    }
    if ( (unsigned int)(v14 - 1) > 1 )
    {
      return (unsigned int)-1073741811;
    }
    if ( a3 )
    {
      CmpLightWeightCommitSetValueKeyUoW(a1, a2, a4);
      v15 = *(_QWORD *)(a1 + 48);
      v27 = 0LL;
      *(_OWORD *)Privileges = 0LL;
      CmpStartKcbStackForTopLayerKcb((__int64)&v27, v15);
      v16 = SWORD1(v27) < 2;
      _mm_lfence();
      v17 = Privileges[1];
      if ( v16 )
      {
        v18 = Privileges[SWORD1(v27) - 1];
      }
      else
      {
        v18 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v27) - 2);
      }
      CmpReportNotifyHelper((__int64)&v27, *(_QWORD *)&v18[1].Privilege[0].Luid.HighPart, 0LL, 4, &v26);
      if ( *(_QWORD *)&v18[1].Privilege[0].Luid.HighPart != CmpMasterHive )
      {
        CmpReportNotifyHelper((__int64)&v27, CmpMasterHive, 0LL, 4, &v26);
      }
      if ( v17 )
      {
        CmSiFreeMemory(v17);
      }
      goto LABEL_6;
    }
    v22 = CmpLightWeightPrepareSetValueKeyUoW(a1);
LABEL_27:
    v10 = v22;
    if ( v22 < 0 )
    {
      return v10;
    }
    goto LABEL_6;
  }
  v9 = v4 - 7;
  if ( !v9 )
  {
    if ( a3 )
    {
      goto LABEL_4;
    }
LABEL_39:
    v22 = CmpLightWeightPrepareSetKeyUserFlags(a1);
    goto LABEL_27;
  }
  v19 = v9 - 1;
  if ( !v19 )
  {
    goto LABEL_6;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    if ( a3 )
    {
      CmpLightWeightCommitSetSecDescUoW(a1, a2);
      v24 = 10;
      goto LABEL_46;
    }
    v22 = CmpLightWeightPrepareSetSecDescUoW(a1);
    goto LABEL_27;
  }
  v21 = v20 - 4;
  if ( v21 )
  {
    if ( v21 == 2 )
    {
      if ( !a3 )
      {
        v22 = HvpMarkCellDirty(
                *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL),
                *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 72LL) + 40LL),
                0,
                0);
        goto LABEL_27;
      }
      CmpLightWeightCommitRecreateKeyUoW(a1, a2, a4);
LABEL_36:
      v24 = 1;
LABEL_46:
      CmpReportNotify(*(_QWORD *)(a1 + 48), v23, v24, &v26);
      goto LABEL_6;
    }
    return (unsigned int)-1073741811;
  }
LABEL_6:
  v10 = 0;
  CmpSignalDeferredPosts((_QWORD **)&v26);
  return v10;
}
