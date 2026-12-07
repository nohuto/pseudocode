/*
 * XREFs of ?CreateSourceContextLists@OUTPUTDUPL_MGR@@AEAAJXZ
 * Callers:
 *     ?Initialize@OUTPUTDUPL_MGR@@QEAAJXZ
 *     ?ReconfigureNumSources@OUTPUTDUPL_MGR@@QEAAJI@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OUTPUTDUPL_MGR::CreateSourceContextLists(OUTPUTDUPL_MGR *this)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  bool v6; // cf
  SIZE_T v7; // rax
  char *v8; // rax
  char *v9; // rbx
  unsigned int i; // esi
  AUTOEXPANDALLOCATION *v11; // rax
  AUTOEXPANDALLOCATION *v12; // rbx
  _QWORD *v13; // rcx
  SIZE_T v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  const wchar_t *v17; // r9

  if ( *((_QWORD *)this + 2) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 967;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"New source context lists cannot be create while we have existing ones",
      967LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221227272LL;
  }
  v3 = *((unsigned int *)this + 19);
  if ( !(_DWORD)v3 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 972;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot create new context lists with zero elements",
      972LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v4 = *((unsigned int *)this + 19);
  v5 = 72 * v3;
  if ( !is_mul_ok(v4, 0x48uLL) )
  {
    v5 = -1LL;
  }
  v6 = __CFADD__(v5, 8LL);
  v7 = v5 + 8;
  if ( v6 )
  {
    v7 = -1LL;
  }
  v8 = (char *)operator new[](v7, 0x674D444Fu, POOL_FLAG_PAGED);
  if ( !v8 )
  {
    *((_QWORD *)this + 2) = 0LL;
LABEL_26:
    WdLogSingleEntry0(6LL);
    v16 = 980LL;
    v17 = L"Failed to allocated new source context lists";
LABEL_27:
    WdLogGlobalForLineNumber = v16;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v17, v16, 0LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  v9 = v8 + 8;
  *(_QWORD *)v8 = v4;
  `vector constructor iterator'(
    v8 + 8,
    72LL,
    v4,
    (void (__fastcall *)(char *))_OUTPUTDUPL_CONTEXTLIST::_OUTPUTDUPL_CONTEXTLIST);
  *((_QWORD *)this + 2) = v9;
  if ( !v9 )
  {
    goto LABEL_26;
  }
  for ( i = 0; i < *((_DWORD *)this + 19); ++i )
  {
    v11 = (AUTOEXPANDALLOCATION *)operator new(0x10uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    v12 = v11;
    if ( v11 )
    {
      *(_QWORD *)v11 = 0LL;
      *((_QWORD *)v11 + 1) = 0LL;
      AUTOEXPANDALLOCATION::GetBuffer(v11, 0x100u, 0);
    }
    else
    {
      v12 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)this + 2) + 72LL * i + 56) = v12;
    v13 = *(_QWORD **)(*((_QWORD *)this + 2) + 72LL * i + 56);
    if ( !v13 || !*v13 )
    {
      WdLogSingleEntry0(6LL);
      v16 = 992LL;
      v17 = L"Failed to create temp present processing buffer";
      goto LABEL_27;
    }
    v14 = 8LL * *((unsigned int *)this + 2);
    if ( !is_mul_ok(*((unsigned int *)this + 2), 8uLL) )
    {
      v14 = -1LL;
    }
    *(_QWORD *)(*((_QWORD *)this + 2) + 72LL * i + 48) = operator new[](v14, 0x674D444Fu, POOL_FLAG_PAGED);
    v15 = *((_QWORD *)this + 2);
    if ( !*(_QWORD *)(v15 + 72LL * i + 48) )
    {
      WdLogSingleEntry1(6LL, i);
      WdLogGlobalForLineNumber = 999;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to create context list for VidPn source 0x%I64x.",
        i,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *(_DWORD *)(v15 + 72LL * i + 64) = 0;
  }
  return 0LL;
}
