/*
 * XREFs of PfSnCheckActionsNeeded
 * Callers:
 *     PfSnBeginScenario
 * Callees:
 *     __security_check_cookie
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset_0
 *     MmGetDefaultPagePriority
 *     MmQueryMemoryListInformation
 *     MmQueryTransitionPagesMadeColdCount
 *     PfResourceExclusiveAcquire
 *     PfSnPrefetchCacheEntryGet
 *     PsGetPagePriorityThread
 */

__int64 __fastcall PfSnCheckActionsNeeded(_OWORD *a1, int a2, __int64 a3, int *a4, int *a5)
{
  int v8; // edi
  int v9; // esi
  unsigned int v10; // ebx
  unsigned int PagePriorityThread; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int DefaultPagePriority; // eax
  __int64 v15; // r13
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned __int8 *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r10
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r15
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r14
  unsigned __int64 v28; // r15
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int64 v32; // r14
  __int64 v33; // r12
  _QWORD *v34; // rdx
  __int64 v35; // rcx
  unsigned __int64 v36; // r12
  int v37; // r13d
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rax
  _DWORD *v41; // rcx
  unsigned int v43; // edx
  unsigned int v44; // eax
  bool v45; // cf
  int v46; // eax
  int v47; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v48; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v49; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v50; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+48h] [rbp-B8h]
  _OWORD *v52; // [rsp+50h] [rbp-B0h]
  int *v53; // [rsp+58h] [rbp-A8h]
  int *v54; // [rsp+60h] [rbp-A0h]
  _OWORD v55[6]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v56[9]; // [rsp+D8h] [rbp-28h] BYREF

  v52 = a1;
  v54 = a5;
  v53 = a4;
  memset_0(v55, 0, 0xB0uLL);
  LODWORD(v49) = 0;
  v48 = 0;
  v47 = 0;
  v8 = 3;
  v9 = 23;
  v10 = 3;
  if ( (dword_140E67160 & 8) != 0 )
  {
    v9 = 22;
    v8 = 22;
  }
  else
  {
    PagePriorityThread = PsGetPagePriorityThread(a3);
    DefaultPagePriority = MmGetDefaultPagePriority(v12, PagePriorityThread, v13);
    v15 = DefaultPagePriority;
    v16 = DefaultPagePriority - 1;
    if ( v17 <= v16 || (unsigned int)v15 <= v16 )
    {
      v8 = 2;
      v9 = 2;
    }
    else
    {
      if ( (dword_140E67420 & 0x10) != 0 && !a2 )
      {
        v10 = 1;
        v9 = 14;
      }
      v18 = (unsigned __int8 *)a1;
      v19 = 314159LL;
      v20 = 8LL;
      do
      {
        v21 = *v18;
        v18 += 8;
        v22 = *(v18 - 3)
            + 37 * (*(v18 - 4) + 37 * (*(v18 - 5) + 37 * (*(v18 - 6) + 37 * (*(v18 - 7) + 37 * (v21 + 37 * v19)))));
        v23 = *(v18 - 1);
        v19 = v23 + 37 * (*(v18 - 2) + 37 * v22);
        --v20;
      }
      while ( v20 );
      v51 = v23 + 37 * (*(v18 - 2) + 37 * v22);
      v50 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      MmQueryMemoryListInformation((ULONG **)0xFFFFFFFFFFFFFFFFLL, v55, 0xB0u, (__int64)v18, &v49);
      v24 = 0LL;
      v25 = v56;
      v26 = 8LL;
      do
      {
        v24 += *v25++;
        --v26;
      }
      while ( v26 );
      v27 = 0LL;
      v28 = (unsigned __int64)(v24 << 12) >> 18;
      if ( (unsigned int)v15 <= 7 )
      {
        v29 = &v56[v15];
        v30 = (unsigned int)(8 - v15);
        do
        {
          v27 += *v29++;
          --v30;
        }
        while ( v30 );
      }
      v31 = (unsigned int)(v15 - 1);
      v32 = (unsigned __int64)(v27 << 12) >> 18;
      v33 = 0LL;
      if ( (unsigned int)v31 <= 7 )
      {
        v34 = &v56[v31];
        v35 = (unsigned int)(8 - v31);
        do
        {
          v33 += *v34++;
          --v35;
        }
        while ( v35 );
      }
      v36 = (unsigned __int64)(v33 << 12) >> 18;
      v37 = MmQueryTransitionPagesMadeColdCount(&v48);
      PfResourceExclusiveAcquire(&stru_140E673B0, v38, v39);
      v40 = PfSnPrefetchCacheEntryGet((__int64)&unk_140E67388, v52, v51, &v47);
      v41 = (_DWORD *)v40;
      if ( v40 )
      {
        if ( v47 )
        {
          v8 = 13;
          if ( v10 >= 2 )
          {
            v9 = 13;
          }
        }
        else
        {
          v43 = v50 - *(_DWORD *)(v40 + 112);
          v44 = *(_DWORD *)(v40 + 116);
          v45 = v43 < v44;
          if ( v43 < v44 )
          {
            v10 &= ~1u;
            v45 = v43 < v44;
          }
          v8 = v45 + 4;
          if ( v10 >= 2 )
          {
            v9 = 4;
            if ( (dword_140E67160 & 2) == 0 )
            {
              if ( v43 >= 0x1B7740 )
              {
                if ( v43 >= 0x36EE80 )
                {
                  v46 = v28 - v41[26];
                }
                else
                {
                  v46 = v36 - v41[25];
                }
              }
              else
              {
                v46 = v32 - v41[24];
              }
              if ( !v46 && (!v48 || (unsigned int)(v37 - v41[27]) < 0x100) )
              {
                v10 &= ~2u;
                v9 = 7;
              }
            }
          }
        }
        v41[28] = v50;
        v41[24] = v32;
        v41[25] = v36;
        v41[26] = v28;
        v41[27] = v37;
      }
      else
      {
        v9 = 3;
      }
      ExReleaseResourceLite(&stru_140E673B0);
      KeLeaveCriticalRegion();
    }
  }
  *v53 = v8;
  *v54 = v9;
  return v10;
}
