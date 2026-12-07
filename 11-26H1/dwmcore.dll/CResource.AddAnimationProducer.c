/*
 * XREFs of ?AddAnimationProducer@CResource@@QEAAXPEAVCBaseExpression@@@Z
 * Callers:
 *     ?RegisterExpression@CExpressionManager@@QEAAJPEAVCBaseExpression@@@Z
 *     ?RegisterIndirectTarget@CBaseExpression@@QEAAXPEAVCResource@@@Z
 * Callees:
 *     ??$emplace_back@AEAUDCOMPOSITION_PROPERTY_ID@@@?$vector@VCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@QEAAAEAVCSparseDependency@CSparseAnimationDependencySet@@AEAUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddAnimationToList@CAnimationDependencies@@CAXPEAVCBaseExpression@@PEAV?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@@Z
 *     ?EnsureDependency@CFullAnimationDependencySet@@QEAAAEAVCAnimationDependency@@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CResource::AddAnimationProducer(CResource *this, struct CBaseExpression *a2)
{
  __int64 v2; // rbx
  int v5; // eax
  const char *v6; // r9
  _QWORD *v7; // rax
  unsigned int v8; // edx
  __int64 i; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 6);
  if ( !v2 )
  {
    v5 = (*(__int64 (__fastcall **)(CResource *))(*(_QWORD *)this + 176LL))(this);
    if ( *((_QWORD *)this + 6) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        309LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\resources\\AnimationHelper.h",
        v6);
    }
    if ( v5 )
    {
      v7 = operator new(0x20uLL);
      v2 = (__int64)v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = 1;
LABEL_6:
        v7[1] = 0LL;
        v7[2] = 0LL;
        v7[3] = 0LL;
LABEL_7:
        *((_QWORD *)this + 6) = v2;
        goto LABEL_8;
      }
    }
    else
    {
      v7 = operator new(0x20uLL);
      v2 = (__int64)v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = 0;
        goto LABEL_6;
      }
    }
    v2 = 0LL;
    goto LABEL_7;
  }
LABEL_8:
  v8 = *((_DWORD *)a2 + 45) & 0x7FFFFFFF;
  if ( *(_DWORD *)v2 )
  {
    v11 = *((_DWORD *)a2 + 45) & 0x7FFFFFFF;
    for ( i = *(_QWORD *)(v2 + 8); i != *(_QWORD *)(v2 + 16); i += 24LL )
    {
      if ( *(_DWORD *)(i + 16) == v8 )
      {
        if ( i )
        {
          goto LABEL_15;
        }
        break;
      }
    }
    std::vector<CSparseAnimationDependencySet::CSparseDependency>::emplace_back<DCOMPOSITION_PROPERTY_ID &>(
      v2 + 8,
      &v11);
    i = *(_QWORD *)(v2 + 16) - 24LL;
  }
  else
  {
    i = CFullAnimationDependencySet::EnsureDependency(v2, v8);
  }
LABEL_15:
  CAnimationDependencies::AddAnimationToList((__int64)a2, (__int64 *)(i + 8));
}
