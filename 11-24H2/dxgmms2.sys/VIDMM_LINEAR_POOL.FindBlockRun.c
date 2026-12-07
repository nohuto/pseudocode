/*
 * XREFs of ?FindBlockRun@VIDMM_LINEAR_POOL@@IEAAJ_KKE00W4VIDMM_BLOCK_RUN_CONSTRAINT@@PEAPEAU_VIDMM_POOL_BLOCK@@2PEA_K3@Z
 * Callers:
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall
 *     IsAllocationOffered
 */

__int64 __fastcall VIDMM_LINEAR_POOL::FindBlockRun(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned int a7,
        _QWORD *a8,
        __int64 *a9,
        unsigned __int64 *a10,
        unsigned __int64 *a11)
{
  __int64 v12; // r9
  _QWORD *v13; // rdi
  _QWORD *v14; // r15
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r14
  _QWORD *v17; // rbx
  __int64 v18; // r13
  unsigned __int64 v19; // rbp
  __int64 v20; // rax
  unsigned __int64 v21; // rsi
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rbp
  __int64 v27; // rax
  _QWORD *v28; // rsi
  _QWORD *v29; // rdi
  _QWORD *v30; // rax
  __int64 v32; // rax
  _QWORD *v33; // rsi
  __int64 v34; // rax
  bool (__fastcall *v35)(void *); // rax
  void *v36; // rcx
  char v37; // al
  _QWORD *v38; // rsi
  __int64 v39; // rax
  unsigned __int64 v40; // rdx
  _QWORD *v41; // r15
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  bool (__fastcall *v44)(void *); // rax
  void *v45; // rcx
  char v46; // al
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  unsigned int v52; // [rsp+20h] [rbp-38h]
  unsigned __int64 v53; // [rsp+28h] [rbp-30h]

  v12 = a1;
  v13 = *(_QWORD **)(a1 + 48);
  v14 = (_QWORD *)(a1 + 48);
  *a8 = 0LL;
  *a9 = 0LL;
  *a10 = 0LL;
  *a11 = 0LL;
  if ( v13 != (_QWORD *)(a1 + 48) )
  {
    v53 = (a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    v52 = (a3 + 4095) & 0xFFFFF000;
    if ( !a4 )
    {
      v13 = *(_QWORD **)(a1 + 56);
    }
LABEL_4:
    v15 = a7;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v13 == v14 )
        {
          return 3223191808LL;
        }
        v16 = *(v13 - 3);
        v17 = v13 - 3;
        v18 = (__int64)(v13 - 3);
        v19 = v16 + *(v13 - 2);
        if ( !(_DWORD)v15 )
        {
          break;
        }
        if ( g_IsInternalReleaseOrDbg )
        {
          v32 = WdLogNewEntry5_WdTrace(v15);
          v15 = a7;
          v12 = a1;
          *(_QWORD *)(v32 + 24) = v17;
          WdLogGlobalForLineNumber = 1099;
        }
        if ( a4 )
        {
          v13 = (_QWORD *)*v13;
          while ( v13 != v14 )
          {
            v38 = v13 - 3;
            if ( *(v13 - 3) != v19 )
            {
              break;
            }
            if ( (_DWORD)v15 != 2 && *((_BYTE *)v38 + 56) != 2 )
            {
              v44 = *(bool (__fastcall **)(void *))(v12 + 40);
              v45 = (void *)v38[2];
              v46 = v44 == IsAllocationOffered
                  ? IsAllocationOffered(v45)
                  : ((__int64 (__fastcall *)(void *, bool (__fastcall *)(void *)))v44)(v45, IsAllocationOffered);
              if ( !v46 )
              {
                continue;
              }
            }
            v19 += v38[1];
            v18 = (__int64)(v13 - 3);
            v13 = (_QWORD *)*v13;
            if ( g_IsInternalReleaseOrDbg )
            {
              *(_QWORD *)(WdLogNewEntry5_WdTrace(v15) + 24) = v38;
              WdLogGlobalForLineNumber = 1133;
            }
            v15 = a7;
            v12 = a1;
          }
        }
        else
        {
          v13 = (_QWORD *)v13[1];
          while ( v13 != v14 )
          {
            v33 = v13 - 3;
            if ( *(v13 - 3) + *(v13 - 2) != v16 )
            {
              break;
            }
            if ( (_DWORD)v15 != 2 && *((_BYTE *)v33 + 56) != 2 )
            {
              v35 = *(bool (__fastcall **)(void *))(v12 + 40);
              v36 = (void *)v33[2];
              v37 = v35 == IsAllocationOffered
                  ? IsAllocationOffered(v36)
                  : ((__int64 (__fastcall *)(void *, bool (__fastcall *)(void *)))v35)(v36, IsAllocationOffered);
              if ( !v37 )
              {
                continue;
              }
            }
            v16 -= v33[1];
            v18 = (__int64)(v13 - 3);
            v13 = (_QWORD *)v13[1];
            if ( g_IsInternalReleaseOrDbg )
            {
              *(_QWORD *)(WdLogNewEntry5_WdTrace(v15) + 24) = v33;
              WdLogGlobalForLineNumber = 1173;
            }
            v15 = a7;
            v12 = a1;
          }
          v34 = (__int64)v17;
          v17 = (_QWORD *)v18;
          v18 = v34;
        }
LABEL_14:
        v21 = v19 - v16;
        if ( g_IsInternalReleaseOrDbg )
        {
          v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
          v22[3] = v21;
          v22[4] = v17;
          v22[5] = v18;
          WdLogGlobalForLineNumber = 1205;
          v24 = WdLogNewEntry5_WdTrace(v23);
          *(_QWORD *)(v24 + 24) = v16;
          *(_QWORD *)(v24 + 32) = v19;
          WdLogGlobalForLineNumber = 1208;
        }
        if ( v21 < v53 )
        {
          goto LABEL_17;
        }
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v15);
          WdLogGlobalForLineNumber = 1218;
        }
        if ( !a5 )
        {
          goto LABEL_35;
        }
        if ( a5 < v19 )
        {
          if ( a5 > v16 )
          {
            v16 = a5;
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(v15);
              WdLogGlobalForLineNumber = 832;
              v49 = WdLogNewEntry5_WdTrace(v48);
              *(_QWORD *)(v49 + 24) = a5;
              *(_QWORD *)(v49 + 32) = v19;
              WdLogGlobalForLineNumber = 835;
            }
          }
LABEL_35:
          if ( a6 )
          {
            if ( a6 > v16 )
            {
              if ( a6 < v19 )
              {
                v19 = a6;
                if ( g_IsInternalReleaseOrDbg )
                {
                  WdLogNewEntry5_WdTrace(v15);
                  WdLogGlobalForLineNumber = 863;
                  v51 = WdLogNewEntry5_WdTrace(v50);
                  *(_QWORD *)(v51 + 24) = v16;
                  *(_QWORD *)(v51 + 32) = a6;
                  WdLogGlobalForLineNumber = 866;
                }
              }
              goto LABEL_58;
            }
            v15 = a7;
            v12 = a1;
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(a7);
              v12 = a1;
              WdLogGlobalForLineNumber = 851;
              goto LABEL_4;
            }
          }
          else
          {
LABEL_58:
            if ( a4 )
            {
              if ( v52 && (v15 = v52, v16 % v52) && (v15 = v52 - v16 % v52, v16 += v15, v16 >= v19) )
              {
                v15 = a7;
                v12 = a1;
                if ( g_IsInternalReleaseOrDbg )
                {
                  WdLogNewEntry5_WdTrace(a7);
                  v12 = a1;
                  WdLogGlobalForLineNumber = 892;
                  goto LABEL_4;
                }
              }
              else
              {
                if ( g_IsInternalReleaseOrDbg )
                {
                  v39 = WdLogNewEntry5_WdTrace(v15);
                  *(_QWORD *)(v39 + 24) = v16;
                  *(_QWORD *)(v39 + 32) = v19;
                  WdLogGlobalForLineNumber = 902;
                }
LABEL_17:
                v25 = v53;
LABEL_18:
                v15 = a7;
                v12 = a1;
                if ( v19 - v16 >= v25 )
                {
                  v26 = v16 + v53;
                  if ( g_IsInternalReleaseOrDbg )
                  {
                    v27 = WdLogNewEntry5_WdTrace(a7);
                    *(_QWORD *)(v27 + 24) = v16;
                    *(_QWORD *)(v27 + 32) = v26;
                    WdLogGlobalForLineNumber = 1258;
                  }
                  v28 = *(_QWORD **)(v18 + 24);
                  v29 = v17 + 3;
                  while ( v29 != v28 )
                  {
                    v40 = *(v29 - 3);
                    v41 = v29 - 3;
                    v42 = *(v29 - 2);
                    v29 = (_QWORD *)*v29;
                    v15 = v40 + v42;
                    if ( v15 <= v16 )
                    {
                      v17 = v29 - 3;
                      if ( g_IsInternalReleaseOrDbg )
                      {
                        *(_QWORD *)(WdLogNewEntry5_WdTrace(v15) + 24) = v41;
                        WdLogGlobalForLineNumber = 1287;
                      }
                    }
                    else if ( v40 >= v26 )
                    {
                      v18 = v41[4] - 24LL;
                      if ( !g_IsInternalReleaseOrDbg )
                      {
                        goto LABEL_25;
                      }
                      *(_QWORD *)(WdLogNewEntry5_WdTrace(v15) + 24) = v41;
                      WdLogGlobalForLineNumber = 1303;
                      break;
                    }
                  }
                  if ( g_IsInternalReleaseOrDbg )
                  {
                    v30 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
                    v30[3] = v17;
                    v30[4] = v18;
                    v30[5] = v16;
                    v30[6] = v26;
                    WdLogGlobalForLineNumber = 1316;
                  }
LABEL_25:
                  *a8 = v17;
                  *a9 = v18;
                  *a10 = v16;
                  *a11 = v26;
                  return 0LL;
                }
              }
            }
            else
            {
              v43 = 0LL;
              if ( v52 )
              {
                v43 = (v19 - v53) % v52;
              }
              v25 = v53;
              if ( v19 - v43 - v53 >= v16 )
              {
                v16 = v19 - v43 - v53;
                if ( g_IsInternalReleaseOrDbg )
                {
                  v47 = WdLogNewEntry5_WdTrace(v15);
                  *(_QWORD *)(v47 + 24) = v16;
                  *(_QWORD *)(v47 + 32) = v19;
                  WdLogGlobalForLineNumber = 928;
                }
                goto LABEL_18;
              }
              v15 = a7;
              v12 = a1;
              if ( g_IsInternalReleaseOrDbg )
              {
                WdLogNewEntry5_WdTrace(a7);
                v12 = a1;
                WdLogGlobalForLineNumber = 919;
                goto LABEL_4;
              }
            }
          }
        }
        else
        {
          v15 = a7;
          v12 = a1;
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(a7);
            v12 = a1;
            WdLogGlobalForLineNumber = 820;
            goto LABEL_4;
          }
        }
      }
      if ( a4 )
      {
        v13 = (_QWORD *)*v13;
      }
      else
      {
        v13 = (_QWORD *)v13[1];
      }
      if ( *((_BYTE *)v17 + 56) == 2 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v15) + 24) = v17;
          WdLogGlobalForLineNumber = 1087;
        }
        goto LABEL_14;
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        v20 = WdLogNewEntry5_WdTrace(v15);
        v12 = a1;
        *(_QWORD *)(v20 + 24) = v17;
        WdLogGlobalForLineNumber = 1082;
        goto LABEL_4;
      }
    }
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(0LL);
    WdLogGlobalForLineNumber = 1026;
  }
  return 3223191808LL;
}
