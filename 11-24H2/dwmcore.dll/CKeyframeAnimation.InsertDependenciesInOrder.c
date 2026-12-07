/*
 * XREFs of ?InsertDependenciesInOrder@CKeyframeAnimation@@UEAAXAEBUExpressionWalkContext@@@Z
 * Callers:
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InsertExpressionsInOrderForTarget@CExpressionManager@@QEAAXAEBUExpressionWalkContext@@PEAV?$CWeakReference@VCResource@@@@I@Z
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CKeyframeAnimation::InsertDependenciesInOrder(
        CKeyframeAnimation *this,
        const struct ExpressionWalkContext *a2)
{
  unsigned int i; // edi
  __int64 v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  void *v8; // rsi
  _QWORD *v9; // rdi
  __int64 j; // rdi
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rsi
  const char *v15; // r9
  HANDLE ProcessHeap; // rax
  char *v17; // rax
  _QWORD *v18; // rdi
  struct CComposition *v19; // rdi
  _DWORD *v20; // rdi
  struct CComposition *v21; // rdi
  _DWORD *v22; // rdi
  struct CComposition *v23; // rbx
  _DWORD *Value; // rbx
  CThreadContext *v25; // rax
  CThreadContext *v26; // rax
  CThreadContext *v27; // rax
  CThreadContext *v28; // rax
  CThreadContext *v29; // rax
  CThreadContext *v30; // rax
  void *v31; // rcx
  __int128 v32; // [rsp+30h] [rbp-38h]
  __int128 Buffer; // [rsp+40h] [rbp-28h] BYREF
  void *v34; // [rsp+50h] [rbp-18h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  for ( i = 0; i < *((_DWORD *)this + 96); ++i )
  {
    CBaseExpression::InsertInOrder(*(CBaseExpression **)(*((_QWORD *)this + 45) + 8LL * i), a2);
  }
  v5 = *((_QWORD *)this + 40);
  if ( !v5 )
  {
    *((_QWORD *)this + 40) = 0LL;
    if ( !*((_QWORD *)this + 2) )
    {
      ProcessHeap = GetProcessHeap();
      v17 = (char *)HeapAlloc(ProcessHeap, 0, 0x60uLL);
      v18 = v17;
      if ( !v17 )
      {
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      *((_DWORD *)v17 + 2) = 0;
      *(_QWORD *)v17 = &CMILCOMWeakRef::`vftable';
      InitializeCriticalSection((LPCRITICAL_SECTION)(v17 + 16));
      v18[7] = this;
      *v18 = &CResourceWeakRef::`vftable';
      v18[8] = this;
      v18[9] = 0LL;
      v18[10] = 0LL;
      v18[11] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v18 + 8LL))(v18);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, (signed __int64)v18, 0LL) )
      {
        (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
      }
    }
    v5 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *((_QWORD *)this + 40) = v5;
  }
  v6 = *(_QWORD *)(*((_QWORD *)this + 3) + 864LL);
  if ( !v5 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  *(_QWORD *)&v32 = v5;
  DWORD2(v32) = 30;
  v34 = 0LL;
  Buffer = v32;
  v7 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)(v6 + 320), &Buffer);
  v8 = v34;
  v9 = v7;
  while ( v8 )
  {
    v31 = v8;
    v8 = (void *)*((_QWORD *)v8 + 2);
    operator delete(v31);
  }
  if ( v9 )
  {
    for ( j = v9[2]; j; j = *(_QWORD *)(j + 16) )
    {
      CBaseExpression::InsertInOrder(*(CBaseExpression **)(j + 8), a2);
    }
  }
  v11 = *((_QWORD *)this + 41);
  if ( v11 )
  {
    if ( !g_pComposition )
    {
      goto LABEL_24;
    }
    if ( GetCurrentThreadId() == CComposition::s_compositionThreadId
      || (v19 = g_pComposition, GetCurrentThreadId() == *((_DWORD *)v19 + 1438)) )
    {
LABEL_13:
      if ( !*(_QWORD *)(v11 + 64) )
      {
        return;
      }
      v12 = *((_QWORD *)this + 41);
      if ( g_pComposition )
      {
        if ( GetCurrentThreadId() == CComposition::s_compositionThreadId
          || (v21 = g_pComposition, GetCurrentThreadId() == *((_DWORD *)v21 + 1438)) )
        {
LABEL_16:
          v13 = *(_QWORD *)(v12 + 64);
          v14 = *((_QWORD *)this + 41);
          if ( !g_pComposition )
          {
            goto LABEL_26;
          }
          if ( GetCurrentThreadId() == CComposition::s_compositionThreadId
            || (v23 = g_pComposition, GetCurrentThreadId() == *((_DWORD *)v23 + 1438)) )
          {
LABEL_18:
            if ( *(_QWORD *)(v14 + 64) != v13 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                (wil::details::in1diag3 *)retaddr,
                173LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\animationcontroller.cpp",
                v15);
            }
            CExpressionManager::InsertExpressionsInOrderForTarget(
              *(_QWORD *)(*(_QWORD *)(v13 + 24) + 864LL),
              a2,
              v14,
              2);
            CExpressionManager::InsertExpressionsInOrderForTarget(
              *(_QWORD *)(*(_QWORD *)(v13 + 24) + 864LL),
              a2,
              v14,
              3);
            return;
          }
          Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
          if ( !Value )
          {
            v29 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
            if ( !v29 || (v30 = CThreadContext::CThreadContext(v29), (Value = v30) == 0LL) )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
              goto LABEL_26;
            }
            TlsSetValue(CThreadContext::s_dwTlsIndex, v30);
          }
          if ( Value[10] )
          {
            goto LABEL_18;
          }
LABEL_26:
          ModuleFailFastForHRESULT(0x88980087, retaddr);
        }
        v22 = TlsGetValue(CThreadContext::s_dwTlsIndex);
        if ( !v22 )
        {
          v27 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
          if ( !v27 || (v28 = CThreadContext::CThreadContext(v27), (v22 = v28) == 0LL) )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
            goto LABEL_28;
          }
          TlsSetValue(CThreadContext::s_dwTlsIndex, v28);
        }
        if ( v22[10] )
        {
          goto LABEL_16;
        }
      }
LABEL_28:
      ModuleFailFastForHRESULT(0x88980087, retaddr);
    }
    v20 = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !v20 )
    {
      v25 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v25 || (v26 = CThreadContext::CThreadContext(v25), (v20 = v26) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        goto LABEL_24;
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v26);
    }
    if ( v20[10] )
    {
      goto LABEL_13;
    }
LABEL_24:
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
}
