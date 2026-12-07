/*
 * XREFs of ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 * Callers:
 *     _BmlGetPathModalityForAdapter
 *     _BmlGetPathModeListForAdapter
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     BmlFunctionalizePath
 *     BmlGetRecommendedContentSizeForPath
 */

__int64 __fastcall BmlFunctionalizeVidPn(const struct BML_VIDPN_PATH_ORDER *a1, struct DMMVIDPN *a2)
{
  VIDPN_MGR *v4; // r15
  unsigned __int16 v5; // bp
  DMMVIDPNTOPOLOGY *v6; // r12
  unsigned __int16 v7; // di
  __int64 v8; // rbp
  __int64 v9; // rdx
  struct DMMVIDPNPRESENTPATH *Path; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r14d
  __int64 v14; // rdi
  __int64 v15; // rdx
  struct DMMVIDPNPRESENTPATH *v16; // r11
  unsigned int j; // r8d
  struct DMMVIDPNTARGETMODESET *v18; // rax
  __int16 v19; // cx
  unsigned __int16 i; // di
  __int64 v21; // rsi
  __int64 result; // rax
  _QWORD *v23; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DMMVIDPNPRESENTPATH *v25; // rbp
  struct DMMVIDPNTARGETMODESET *v26; // [rsp+60h] [rbp+8h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3989;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3990;
  }
  v4 = (VIDPN_MGR *)*((_QWORD *)a2 + 6);
  if ( !v4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3993;
  }
  v5 = 0;
  v6 = (struct DMMVIDPN *)((char *)a2 + 96);
  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2) + 24) = a2;
  WdLogGlobalForLineNumber = 3995;
LABEL_8:
  if ( v5 >= *(unsigned __int8 *)a1 )
  {
    v7 = 0;
    while ( v7 < *(unsigned __int8 *)a1 )
    {
      v8 = v7;
      v9 = *((_QWORD *)a1 + 15 * v7 + 2);
      Path = DMMVIDPNTOPOLOGY::FindPath(
               (struct DMMVIDPN *)((char *)a2 + 96),
               *(_DWORD *)(v9 + 24),
               *(_DWORD *)(v9 + 28));
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4065;
      }
      v13 = BmlFunctionalizePath((unsigned __int8 *)a1, (__int64)a2, v7, (__int64)Path);
      if ( v13 < 0 )
      {
        if ( v13 != -1071774970 )
        {
          v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v12, v11);
          v23[3] = a2;
          v23[4] = a1;
          v23[5] = v7;
          result = (unsigned int)v13;
          WdLogGlobalForLineNumber = 4094;
          return result;
        }
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v11) + 24) = v7;
        WdLogGlobalForLineNumber = 4079;
        ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v4);
        DxgkLogCodePointPacket(0x11u, v7, 0, 0, *(_QWORD *)((char *)ContainingAdapter + 412));
        if ( !v7 )
        {
          return 3223192326LL;
        }
        --v7;
      }
      else
      {
        ++v7;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v11) + 24) = v8;
        WdLogGlobalForLineNumber = 4074;
      }
    }
    for ( i = 0; i < *(unsigned __int8 *)a1; ++i )
    {
      v21 = *((_QWORD *)a1 + 15 * i + 2);
      if ( (*(_QWORD *)v21 & 0x20000000000000LL) != 0 )
      {
        if ( (*(_QWORD *)v21 & 0x20200LL) != 0x20200 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4112;
        }
        v25 = DMMVIDPNTOPOLOGY::FindPath(v6, *(_DWORD *)(v21 + 24), *(_DWORD *)(v21 + 28));
        if ( !v25 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4116;
        }
        if ( (int)BmlGetRecommendedContentSizeForPath((unsigned __int8 *)a1, i, (__int64)v25, v21) < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4125;
        }
      }
    }
    return 0LL;
  }
  v14 = 120LL * v5;
  v15 = *(_QWORD *)((char *)a1 + v14 + 16);
  *(_WORD *)((char *)a1 + v14 + 64) = 0;
  *(_WORD *)((char *)a1 + v14 + 68) = 0;
  v16 = DMMVIDPNTOPOLOGY::FindPath((struct DMMVIDPN *)((char *)a2 + 96), *(_DWORD *)(v15 + 24), *(_DWORD *)(v15 + 28));
  if ( v16 )
  {
    for ( j = 0; j < v5; ++j )
    {
      if ( *(_DWORD *)(*((_QWORD *)a1 + 15 * j + 2) + 24LL) == *(_DWORD *)(*((_QWORD *)a1 + 15 * v5 + 2) + 24LL) )
      {
        if ( *(_WORD *)((char *)a1 + v14 + 66) )
        {
          _mm_lfence();
          WdLogSingleEntry5(
            3LL,
            v5,
            (__int64)a2,
            *(unsigned int *)(*(_QWORD *)((char *)a1 + v14 + 16) + 24LL),
            *(unsigned int *)(*(_QWORD *)((char *)a1 + v14 + 16) + 28LL),
            (__int64)a1);
          WdLogGlobalForLineNumber = 4051;
          return 3223192345LL;
        }
LABEL_23:
        ++v5;
        goto LABEL_8;
      }
    }
    v18 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v16 + 11));
    v19 = *(_WORD *)((char *)a1 + v14 + 66);
    v26 = v18;
    if ( *((_QWORD *)v18 + 18) )
    {
      if ( !v19 )
      {
        goto LABEL_20;
      }
    }
    else if ( v19 )
    {
LABEL_20:
      if ( v18 )
      {
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v18 + 88));
      }
      v26 = 0LL;
      goto LABEL_23;
    }
    _mm_lfence();
    WdLogSingleEntry5(
      3LL,
      v5,
      (__int64)a2,
      *(unsigned int *)(*(_QWORD *)((char *)a1 + v14 + 16) + 24LL),
      *(unsigned int *)(*(_QWORD *)((char *)a1 + v14 + 16) + 28LL),
      (__int64)a1);
    WdLogGlobalForLineNumber = 4037;
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v26, 0LL);
    return 3223192328LL;
  }
  _mm_lfence();
  WdLogSingleEntry5(
    3LL,
    (__int64)a1,
    v5,
    *(unsigned int *)(*(_QWORD *)((char *)a1 + v14 + 16) + 24LL),
    *(unsigned int *)(*(_QWORD *)((char *)a1 + v14 + 16) + 28LL),
    (__int64)a2);
  WdLogGlobalForLineNumber = 4015;
  return 3223192345LL;
}
