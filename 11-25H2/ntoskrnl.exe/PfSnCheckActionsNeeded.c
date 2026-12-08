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
  __int64 v38; // rax
  _DWORD *v39; // rcx
  unsigned int v41; // edx
  unsigned int v42; // eax
  bool v43; // cf
  int v44; // eax
  int v45; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v46; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v47; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v48; // [rsp+40h] [rbp-C0h]
  __int64 v49; // [rsp+48h] [rbp-B8h]
  _OWORD *v50; // [rsp+50h] [rbp-B0h]
  int *v51; // [rsp+58h] [rbp-A8h]
  int *v52; // [rsp+60h] [rbp-A0h]
  _OWORD v53[6]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v54[9]; // [rsp+D8h] [rbp-28h] BYREF

  v50 = a1;
  v52 = a5;
  v51 = a4;
  memset_0(v53, 0, 0xB0uLL);
  LODWORD(v47) = 0;
  v46 = 0;
  v45 = 0;
  v8 = 3;
  v9 = 23;
  v10 = 3;
  if ( (dword_140E67210 & 8) != 0 )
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
      if ( (dword_140E674D0 & 0x10) != 0 && !a2 )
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
      v49 = v23 + 37 * (*(v18 - 2) + 37 * v22);
      v48 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      MmQueryMemoryListInformation((ULONG **)0xFFFFFFFFFFFFFFFFLL, v53, 0xB0u, (__int64)v18, &v47);
      v24 = 0LL;
      v25 = v54;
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
        v29 = &v54[v15];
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
        v34 = &v54[v31];
        v35 = (unsigned int)(8 - v31);
        do
        {
          v33 += *v34++;
          --v35;
        }
        while ( v35 );
      }
      v36 = (unsigned __int64)(v33 << 12) >> 18;
      v37 = MmQueryTransitionPagesMadeColdCount(&v46);
      PfResourceExclusiveAcquire(&stru_140E67460);
      v38 = PfSnPrefetchCacheEntryGet((__int64)&unk_140E67438, v50, v49, &v45);
      v39 = (_DWORD *)v38;
      if ( v38 )
      {
        if ( v45 )
        {
          v8 = 13;
          if ( v10 >= 2 )
          {
            v9 = 13;
          }
        }
        else
        {
          v41 = v48 - *(_DWORD *)(v38 + 112);
          v42 = *(_DWORD *)(v38 + 116);
          v43 = v41 < v42;
          if ( v41 < v42 )
          {
            v10 &= ~1u;
            v43 = v41 < v42;
          }
          v8 = v43 + 4;
          if ( v10 >= 2 )
          {
            v9 = 4;
            if ( (dword_140E67210 & 2) == 0 )
            {
              if ( v41 >= 0x1B7740 )
              {
                if ( v41 >= 0x36EE80 )
                {
                  v44 = v28 - v39[26];
                }
                else
                {
                  v44 = v36 - v39[25];
                }
              }
              else
              {
                v44 = v32 - v39[24];
              }
              if ( !v44 && (!v46 || (unsigned int)(v37 - v39[27]) < 0x100) )
              {
                v10 &= ~2u;
                v9 = 7;
              }
            }
          }
        }
        v39[28] = v48;
        v39[24] = v32;
        v39[25] = v36;
        v39[26] = v28;
        v39[27] = v37;
      }
      else
      {
        v9 = 3;
      }
      ExReleaseResourceLite(&stru_140E67460);
      KeLeaveCriticalRegion();
    }
  }
  *v51 = v8;
  *v52 = v9;
  return v10;
}
