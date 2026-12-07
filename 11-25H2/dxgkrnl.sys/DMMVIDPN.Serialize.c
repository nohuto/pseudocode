/*
 * XREFs of ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 *     ?Serialize@COMMITVIDPNREQUEST@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeVidPns@DMMVIDPN@@SAJAEBV?$Queue@VDMMVIDPN@@@@PEAV?$AutoBuffer@U_DMM_VIDPNSET_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetNextSource@DMMVIDPNSOURCESET@@QEBAPEAVDMMVIDPNSOURCE@@QEBV2@@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?Serialize@DMMVIDPNPRESENTPATH@@QEBAXQEAU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?Serialize@DMMVIDPNSOURCEMODE@@QEBAXQEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 */

__int64 __fastcall DMMVIDPN::Serialize(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 result; // rax
  unsigned __int8 v5; // bl
  __int64 v6; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // r12
  _QWORD *v9; // r14
  struct DMMVIDPNSOURCE *NextSource; // r14
  DMMVIDPNSOURCESET *v11; // r12
  unsigned int v12; // edx
  int NumPathsFromSource; // eax
  unsigned __int64 v14; // rax
  unsigned __int8 v15; // di
  __int64 v16; // rsi
  int v17; // eax
  unsigned int v18; // edi
  unsigned __int8 v19; // r15
  unsigned __int8 v20; // cl
  _QWORD *v21; // rsi
  __int64 v22; // rbx
  struct DMMVIDPNSOURCE *v23; // rsi
  DMMVIDPNTOPOLOGY *v24; // r14
  unsigned int v25; // r12d
  int v26; // eax
  unsigned __int64 v27; // rax
  unsigned int *v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // rax
  char *v31; // rdi
  struct DMMVIDPNTARGETMODESET *v32; // rbx
  DMMVIDPNSOURCEMODE *v33; // rcx
  unsigned __int64 v34; // rbx
  DMMVIDPNTOPOLOGY *v35; // r13
  _DWORD *v36; // rdi
  DMMVIDPNTARGET **Path; // r14
  struct DMMVIDPNTARGETMODESET *v38; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // [rsp+20h] [rbp-30h] BYREF
  DMMVIDPNTOPOLOGY *v41; // [rsp+28h] [rbp-28h]
  DMMVIDPNSOURCESET *v42; // [rsp+30h] [rbp-20h]
  _QWORD *v43; // [rsp+40h] [rbp-10h]
  unsigned int v45; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int64 v46; // [rsp+A8h] [rbp+58h] BYREF

  v2 = a2;
  if ( a2 )
  {
    if ( *(_QWORD *)(a2 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 665;
    }
    v5 = 0;
    v41 = (DMMVIDPNTOPOLOGY *)(a1 + 96);
    v6 = 12LL;
    v7 = *(_QWORD **)(a1 + 304);
    v42 = (DMMVIDPNSOURCESET *)v7;
    v8 = v7 + 3;
    v9 = (_QWORD *)v7[3];
    v43 = v7 + 3;
    if ( v9 == v7 + 3 )
    {
      goto LABEL_16;
    }
    NextSource = (struct DMMVIDPNSOURCE *)(v9 - 1);
    if ( !NextSource )
    {
      goto LABEL_16;
    }
    v11 = (DMMVIDPNSOURCESET *)v7;
    do
    {
      v12 = *((_DWORD *)NextSource + 6);
      v40 = 0LL;
      NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource((DMMVIDPNTOPOLOGY *)(a1 + 96), v12, &v40);
      if ( NumPathsFromSource != -1071774919 )
      {
        if ( NumPathsFromSource < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 696;
        }
        ++v5;
        v14 = 1LL;
        if ( v40 > 1 )
        {
          v14 = v40;
        }
        v6 += 440 * v14 + 48;
      }
      v15 = v5;
      NextSource = DMMVIDPNSOURCESET::GetNextSource(v11, NextSource);
    }
    while ( NextSource );
    v8 = v43;
    v2 = a2;
    if ( v5 <= 1u )
    {
LABEL_16:
      v15 = 1;
    }
    v16 = v6 + 4LL * v15 - 4;
    v17 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize((_QWORD *)v2, v16);
    v18 = v17;
    if ( v17 >= 0 )
    {
      v19 = 0;
      v20 = 1;
      **(_DWORD **)(v2 + 32) = v16;
      *(_BYTE *)(*(_QWORD *)(v2 + 32) + 4LL) = v5;
      v21 = (_QWORD *)*v8;
      if ( v5 > 1u )
      {
        v20 = v5;
      }
      v22 = 4LL * v20 + 8;
      if ( v21 != v8 )
      {
        v23 = (struct DMMVIDPNSOURCE *)(v21 - 1);
        if ( v23 )
        {
          v24 = v41;
          do
          {
            v25 = *((_DWORD *)v23 + 6);
            v46 = 0LL;
            v26 = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v24, v25, &v46);
            if ( v26 != -1071774919 )
            {
              if ( v26 < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 753;
              }
              *(_DWORD *)(*(_QWORD *)(v2 + 32) + 4LL * v19 + 8) = v22;
              v27 = 1LL;
              v28 = *(unsigned int **)(v2 + 32);
              if ( v46 > 1 )
              {
                v27 = v46;
              }
              v29 = *v28;
              v43 = (_QWORD *)(440 * v27 + 48 + v22);
              if ( (unsigned int)v29 < 8
                || (v30 = *((unsigned __int8 *)v28 + 4), v19 >= (unsigned __int8)v30)
                || v29 < 4 * v30 + 8 )
              {
                v31 = 0LL;
              }
              else
              {
                v31 = (char *)v28 + v28[v19 + 2];
              }
              v32 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v23);
              v33 = (DMMVIDPNSOURCEMODE *)*((_QWORD *)v32 + 18);
              if ( v33 )
              {
                DMMVIDPNSOURCEMODE::Serialize(v33, (struct _D3DKMDT_VIDPN_SOURCE_MODE *const)v31);
              }
              ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v32 + 88));
              v34 = 0LL;
              v31[40] = v46;
              if ( v46 )
              {
                v35 = v41;
                v36 = v31 + 472;
                do
                {
                  v45 = -1;
                  if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v35, v25, v34, &v45) < 0 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 800;
                  }
                  Path = (DMMVIDPNTARGET **)DMMVIDPNTOPOLOGY::FindPath(v35, v25, v45);
                  if ( !Path )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 809;
                  }
                  DMMVIDPNPRESENTPATH::Serialize(
                    (DMMVIDPNPRESENTPATH *)Path,
                    (struct _D3DKMDT_VIDPN_PRESENT_PATH *const)(v36 - 106));
                  v38 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(Path[12]);
                  v39 = *((_QWORD *)v38 + 18);
                  if ( v39 )
                  {
                    *(v36 - 16) = *(_DWORD *)(v39 + 24);
                    *(_OWORD *)(v36 - 14) = *(_OWORD *)(v39 + 72);
                    *(_OWORD *)(v36 - 10) = *(_OWORD *)(v39 + 88);
                    *(_OWORD *)(v36 - 6) = *(_OWORD *)(v39 + 104);
                    *((_QWORD *)v36 - 1) = *(_QWORD *)(v39 + 120);
                    *v36 = *(_DWORD *)(v39 + 128);
                  }
                  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v38 + 88));
                  ++v34;
                  v36 += 110;
                }
                while ( v34 < v46 );
                v2 = a2;
                v24 = v41;
              }
              v22 = (__int64)v43;
              ++v19;
            }
            v23 = DMMVIDPNSOURCESET::GetNextSource(v42, v23);
          }
          while ( v23 );
        }
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry3(2LL, v16, a1, v17);
      result = v18;
      WdLogGlobalForLineNumber = 718;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 659;
  }
  return result;
}
