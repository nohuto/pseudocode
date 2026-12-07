/*
 * XREFs of ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 * Callers:
 *     ?SmTrimWsStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@_K@Z
 * Callees:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStTrimWsStore(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v4; // edi
  _QWORD *v5; // r15
  _QWORD *v6; // r13
  unsigned int v7; // r12d
  __int64 v8; // r9
  unsigned int v9; // esi
  __int64 v10; // r11
  unsigned __int64 v11; // r10
  _DWORD *v12; // rdx
  unsigned int v13; // r8d
  _DWORD *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 i; // rax
  unsigned int *v17; // rax
  _DWORD *v18; // rcx
  unsigned int v19; // r9d
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rbx
  unsigned int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rbx
  int v28; // [rsp+20h] [rbp-A9h]
  unsigned int v29; // [rsp+30h] [rbp-99h]
  __int64 v30; // [rsp+38h] [rbp-91h] BYREF
  __int64 v31; // [rsp+40h] [rbp-89h]
  _QWORD *v32; // [rsp+48h] [rbp-81h]
  _OWORD v33[3]; // [rsp+50h] [rbp-79h] BYREF
  unsigned int v34[8]; // [rsp+80h] [rbp-49h] BYREF
  PVOID v35[8]; // [rsp+A0h] [rbp-29h] BYREF

  v31 = a2;
  v2 = a2;
  memset(v33, 0, sizeof(v33));
  memset_0(v35, 0, sizeof(v35));
  KiStackAttachProcess(*(_KPROCESS **)(a1 + 7440), 0, (__int64)v33);
  if ( (*(_BYTE *)(a1 + 6821) & 8) != 0 )
  {
    v4 = 0;
  }
  else
  {
    v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 7424), -1LL);
    v32 = v5;
    if ( v5 == (_QWORD *)-1LL )
    {
      v4 = -1073740682;
    }
    else
    {
      v4 = 0;
      if ( !v5 || !*v5 || (v6 = v5 + 1, v2) )
      {
        v6 = 0LL;
      }
      v7 = 0;
      StLockAcquireShared((struct VLOCK *)(a1 + 6824));
      if ( v6 )
      {
        v9 = 0;
        while ( *(_DWORD *)v6 > v9 )
        {
          v10 = v6[1];
          v8 = 0LL;
          v11 = v10 + 4 * ((unsigned __int64)(unsigned int)(*(_DWORD *)v6 - 1) >> 5);
          v12 = (_DWORD *)(v10 + 4 * ((unsigned __int64)v9 >> 5));
          v13 = ~(*v12 | ((1 << (v9 & 0x1F)) - 1));
          if ( (*v12 | ((1 << (v9 & 0x1F)) - 1)) == 0xFFFFFFFF )
          {
            v14 = v12 + 1;
            while ( (unsigned __int64)v14 <= v11 )
            {
              ++v12;
              ++v14;
              v13 = ~*v12;
              if ( *v12 != -1 )
              {
                goto LABEL_16;
              }
            }
            v9 = *(_DWORD *)v6;
          }
          else
          {
LABEL_16:
            _BitScanForward64((unsigned __int64 *)&v15, v13);
            v9 = v15 + 32 * (((__int64)v12 - v10) >> 2);
            if ( v9 <= *(_DWORD *)v6 )
            {
              for ( i = ~(v13 | ((1 << v15) - 1)); ; i = *v17 )
              {
                if ( (_DWORD)i )
                {
                  _BitScanForward64(&i, i);
                  goto LABEL_24;
                }
                v17 = v12 + 1;
                v18 = v12;
                v12 = v17;
                if ( (unsigned __int64)v17 > v11 )
                {
                  break;
                }
              }
              LODWORD(i) = 32;
              v12 = v18;
LABEL_24:
              v19 = *(_DWORD *)v6;
              v20 = 32 * (((__int64)v12 - v10) >> 2) + i;
              if ( v20 <= *(_DWORD *)v6 )
              {
                v19 = v20;
              }
              v8 = v19 - v9;
            }
            else
            {
              v9 = *(_DWORD *)v6;
            }
          }
          if ( !(_DWORD)v8 )
          {
            break;
          }
          v29 = v9 + v8;
          if ( v9 < v9 + (unsigned int)v8 )
          {
            v21 = 8LL * v9;
            v30 = v21;
            do
            {
              v22 = *(_QWORD *)(a1 + 7032);
              if ( (*(_QWORD *)(v21 + v22) & 0x7FFFFFFFFFFF0000LL) != 0 && *(__int64 *)(v21 + v22) >= 0 )
              {
                v23 = v7;
                v34[v7++] = v9;
                v35[v23] = (PVOID)SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(a1, v9, 0, v8, 4u);
                if ( v7 == 8 )
                {
                  SMKM_STORE<SM_TRAITS>::SmStTrimWsStoreBatch(a1, v34, v35, 8u, v28, 0LL);
                  v7 = 0;
                }
                v21 = v30;
              }
              v21 += 8LL;
              ++v9;
              v30 = v21;
            }
            while ( v9 < v29 );
          }
        }
        v5 = v32;
        v2 = v31;
      }
      v24 = 0;
      v30 = v2;
      if ( *(_DWORD *)(a1 + 7028) )
      {
        while ( 1 )
        {
          v25 = *(_QWORD *)(a1 + 7032);
          if ( (*(_QWORD *)(v25 + 8LL * v24) & 0x7FFFFFFFFFFF0000LL) != 0
            && *(__int64 *)(v25 + 8LL * v24) >= 0
            && (!v6 || _bittest64((const signed __int64 *)v6[1], v24)) )
          {
            v26 = v7;
            v34[v7++] = v24;
            v35[v26] = (PVOID)SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(a1, v24, 0, v8, 4u);
            v2 = v31;
            if ( v7 == 8 )
            {
              SMKM_STORE<SM_TRAITS>::SmStTrimWsStoreBatch(
                a1,
                v34,
                v35,
                8u,
                v28,
                (_QWORD *)((unsigned __int64)&v30 & -(__int64)(v31 != 0)));
              v7 = 0;
              if ( v2 )
              {
                if ( !v30 )
                {
                  break;
                }
              }
            }
          }
          if ( ++v24 >= *(_DWORD *)(a1 + 7028) )
          {
            goto LABEL_48;
          }
        }
      }
      else
      {
LABEL_48:
        if ( v7 )
        {
          SMKM_STORE<SM_TRAITS>::SmStTrimWsStoreBatch(
            a1,
            v34,
            v35,
            v7,
            v28,
            (_QWORD *)((unsigned __int64)&v30 & -(__int64)(v2 != 0)));
        }
      }
      StLockReleaseShared((struct VLOCK *)(a1 + 6824));
      _InterlockedExchange64((volatile __int64 *)(a1 + 7424), (__int64)v5);
    }
  }
  KiUnstackDetachProcess((__int64)v33, 0);
  return v4;
}
