/*
 * XREFs of ?SmStLockVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KPEAT_SM_VIRTUAL_REGION@@PEAXK@Z
 * Callers:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 * Callees:
 *     ?SmStCheckLockInProgressRegionComplete@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_VIRTUAL_REGION@@K@Z
 *     ?SmStFindVirtualLockedRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAU_SM_VIRTUAL_LOCKED_REGION@@PEAU1@KPEAX@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     SmLogConsumedPoison
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStLockVirtualRegion(
        __int64 a1,
        unsigned int a2,
        volatile signed __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned __int64 v7; // r14
  __int64 v9; // rdi
  __int64 v10; // rdx
  unsigned __int64 VirtualLockedRegion; // rax
  __int64 v12; // rcx
  _QWORD *v13; // r12
  int v14; // edx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v19; // [rsp+20h] [rbp-40h] BYREF
  __int64 v20; // [rsp+28h] [rbp-38h]
  __int128 v21; // [rsp+30h] [rbp-30h]
  __int128 v22; // [rsp+40h] [rbp-20h]
  __int64 v23; // [rsp+50h] [rbp-10h]

  v7 = a2;
  if ( *(__int64 *)a3 < 0 )
  {
    v9 = a4;
LABEL_18:
    v17 = *(_QWORD *)(a1 + 7424);
    if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      *(_BYTE *)(*(_QWORD *)(v17 + 16) + (v7 >> 3)) &= ~(1 << (v7 & 7));
    }
    if ( (*(_BYTE *)(a1 + 6821) & 0x20) != 0 && *(__int64 *)a3 >= 0 )
    {
      v20 = *(unsigned int *)(a1 + 7024);
      v21 = 0LL;
      v23 = 0LL;
      v19 = a4;
      v22 = 0LL;
      SMKM_STORE<SM_TRAITS>::SmStHelperSendCommand(a1, 6, (__int64)&v19, 8u);
    }
    return v9;
  }
  v10 = *(_QWORD *)(a1 + 7432);
  if ( v10 && !(unsigned int)SMKM_STORE<SM_TRAITS>::SmStCheckLockInProgressRegionComplete(a1, v10, 0) )
  {
    return 0LL;
  }
  VirtualLockedRegion = SMKM_STORE<SM_TRAITS>::SmStFindVirtualLockedRegion(a1, (a5 >> 8) & 7, 0LL);
  v12 = *(unsigned int *)(a1 + 7024);
  v13 = (_QWORD *)VirtualLockedRegion;
  *(_QWORD *)(a1 + 7432) = a3;
  v19 = a4;
  v23 = 0LL;
  v20 = v12;
  v21 = 0LL;
  LODWORD(v21) = v14;
  v22 = 0LL;
  if ( (a5 & 1) != 0 )
  {
    DWORD1(v21) |= 1u;
  }
  v15 = SMKM_STORE<SM_TRAITS>::SmStHelperSendCommand(a1, 4, (__int64)&v19, (a5 & 0x20 | 0x10) >> 2);
  if ( v15 < 0 )
  {
    if ( v15 == -1073741536 )
    {
      return 3LL;
    }
    *(_QWORD *)(a1 + 7432) = 0LL;
    return 0LL;
  }
  *(_QWORD *)(a1 + 7432) = 0LL;
  if ( (int)v23 >= 0 )
  {
    v16 = v22;
    *v13 = v22;
    v9 = *(_QWORD *)(v16 + 24);
    goto LABEL_18;
  }
  v9 = 0LL;
  if ( (_DWORD)v23 == -1073740749 )
  {
    _InterlockedOr16(a3, 0x4000u);
    return 1LL;
  }
  else if ( (_DWORD)v23 == -1073740574 )
  {
    _InterlockedOr16(a3, 0x4000u);
    SmLogConsumedPoison(*(_QWORD *)a3, *(unsigned int *)(a1 + 7024), a1 + 88);
    return 4LL;
  }
  return v9;
}
