/*
 * XREFs of ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 * Callers:
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 * Callees:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDrainReadContextLists@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     ExFreePoolWithTag
 *     SmAllocEx
 *     SmArrayGrow
 *     SmPerformStoreSwapOperation
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStOutSwapStore(__int64 a1)
{
  unsigned int v1; // ebx
  void *v2; // r15
  unsigned int *v3; // rsi
  __int64 v4; // r13
  signed __int64 v6; // r14
  int v7; // ebx
  __int64 v8; // r12
  unsigned int v9; // eax
  __int64 v10; // r11
  __int64 v11; // r9
  unsigned __int64 v12; // r10
  _DWORD *v13; // rdx
  unsigned int v14; // r8d
  _DWORD *v15; // rax
  __int64 v16; // rcx
  unsigned __int64 i; // rax
  unsigned int *v18; // rax
  _DWORD *v19; // rcx
  unsigned int v20; // r9d
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  _QWORD *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int *v31; // r14
  int v33; // [rsp+20h] [rbp-48h]
  PVOID P; // [rsp+30h] [rbp-38h] BYREF
  __int64 v35; // [rsp+38h] [rbp-30h]
  __int64 v36; // [rsp+40h] [rbp-28h]
  __int128 v37; // [rsp+48h] [rbp-20h] BYREF
  __int64 v38; // [rsp+58h] [rbp-10h]
  unsigned int v39; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v40; // [rsp+C0h] [rbp+58h]

  v1 = 0;
  P = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  ST_STORE<SM_TRAITS>::StDrainReadContextLists(a1);
  v6 = *(_QWORD *)(a1 + 7424);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( v6 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 7424), -1LL, v6) )
    {
      return (unsigned int)-1073700861;
    }
    if ( *(_QWORD *)v6 )
    {
      v8 = v6;
      v7 = -1073741791;
    }
    else
    {
      v8 = 0LL;
      v2 = (void *)v6;
      StLockAcquireShared((struct VLOCK *)(a1 + 6824));
      v3 = (unsigned int *)SmAllocEx((unsigned int)(4 * *(_DWORD *)(a1 + 7028)), 'wSms', 0xFFFFFFFF);
      if ( !v3 )
      {
        v7 = -1073741670;
        goto LABEL_44;
      }
      v39 = 0;
LABEL_9:
      while ( 1 )
      {
        v9 = *(_DWORD *)(v6 + 8);
        if ( v9 <= v1 )
        {
          break;
        }
        v10 = *(_QWORD *)(v6 + 16);
        v11 = 0LL;
        v12 = v10 + 4 * ((unsigned __int64)(v9 - 1) >> 5);
        v13 = (_DWORD *)(v10 + 4 * ((unsigned __int64)v1 >> 5));
        v14 = ~(*v13 | ((1 << (v1 & 0x1F)) - 1));
        if ( (*v13 | ((1 << (v1 & 0x1F)) - 1)) == 0xFFFFFFFF )
        {
          v15 = v13 + 1;
          while ( (unsigned __int64)v15 <= v12 )
          {
            ++v13;
            ++v15;
            v14 = ~*v13;
            if ( *v13 != -1 )
            {
              goto LABEL_14;
            }
          }
          v1 = *(_DWORD *)(v6 + 8);
        }
        else
        {
LABEL_14:
          _BitScanForward64((unsigned __int64 *)&v16, v14);
          v1 = v16 + 32 * (((__int64)v13 - v10) >> 2);
          if ( v1 <= *(_DWORD *)(v6 + 8) )
          {
            for ( i = ~(v14 | ((1 << v16) - 1)); ; i = *v18 )
            {
              if ( (_DWORD)i )
              {
                _BitScanForward64(&i, i);
                goto LABEL_22;
              }
              v18 = v13 + 1;
              v19 = v13;
              v13 = v18;
              if ( (unsigned __int64)v18 > v12 )
              {
                break;
              }
            }
            LODWORD(i) = 32;
            v13 = v19;
LABEL_22:
            v20 = *(_DWORD *)(v6 + 8);
            v21 = 32 * (((__int64)v13 - v10) >> 2) + i;
            if ( v21 <= v20 )
            {
              v20 = v21;
            }
            v11 = v20 - v1;
          }
          else
          {
            v1 = *(_DWORD *)(v6 + 8);
          }
        }
        if ( !(_DWORD)v11 )
        {
          break;
        }
        v40 = v11 + v1;
        if ( v1 < (unsigned int)v11 + v1 )
        {
          v22 = 8LL * v1;
          v35 = v22;
          while ( 1 )
          {
            v23 = *(_QWORD *)(a1 + 7032);
            if ( (*(_QWORD *)(v22 + v23) & 0x7FFFFFFFFFFF0000LL) != 0 && *(__int64 *)(v22 + v23) >= 0 )
            {
              v36 = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(a1, v1, 0, v11, 4u);
              if ( !(unsigned int)SmArrayGrow(v4, v24, &v39, (const void **)&P) )
              {
                SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(a1, v1, v25, v11, v33, 2u);
                v7 = -1073741670;
                if ( (_DWORD)v4 )
                {
                  goto LABEL_42;
                }
                goto LABEL_44;
              }
              v26 = P;
              v27 = v36;
              v3[v4] = v1;
              v28 = 2LL * (unsigned int)v4;
              v4 = (unsigned int)(v4 + 1);
              v26[v28] = v27;
              v26[v28 + 1] = *(unsigned int *)(a1 + 7024);
              v22 = v35;
            }
            v22 += 8LL;
            ++v1;
            v35 = v22;
            if ( v1 >= v40 )
            {
              goto LABEL_9;
            }
          }
        }
      }
      StLockReleaseShared((struct VLOCK *)(a1 + 6824));
      if ( (_DWORD)v4 )
      {
        *((_QWORD *)&v37 + 1) = P;
        v38 = (unsigned int)v4;
        v7 = SmPerformStoreSwapOperation(1, (__int64)&v37);
        if ( v7 >= 0 )
        {
          v2 = 0LL;
          *(_QWORD *)v6 = v37;
          v7 = 0;
          v8 = v6;
        }
        StLockAcquireShared((struct VLOCK *)(a1 + 6824));
LABEL_42:
        v31 = v3;
        do
        {
          SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(a1, *v31++, v29, v30, v33, 2u);
          --v4;
        }
        while ( v4 );
LABEL_44:
        StLockReleaseShared((struct VLOCK *)(a1 + 6824));
        if ( v8 == -1 )
        {
          goto LABEL_46;
        }
      }
      else
      {
        v7 = -1073741607;
      }
    }
    _InterlockedExchange64((volatile __int64 *)(a1 + 7424), v8);
LABEL_46:
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
    goto LABEL_49;
  }
  v7 = -1073700861;
LABEL_49:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)v7;
}
