/*
 * XREFs of ?erase@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@2@V?$basic_iterator@$$CBV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@2@@Z
 * Callers:
 *     ?GetSpriteBitmapZ@CWindowOcclusionInfo@@QEBAHPEBVCVisualTree@@@Z
 *     ?GetZ@CDirtyRegionAnnotation@@QEBAHPEBVCVisualTree@@I_N@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?UpdateZFromValidParent@CWindowOcclusionInfo@@MEAAXPEBVCVisualTree@@_K@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::erase(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v4; // r9
  __int64 v6; // rbp
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  bool v9; // zf
  CWindowOcclusionInfo *(__fastcall ****v10)(CWindowOcclusionInfo *, char); // rdi
  CWindowOcclusionInfo *(__fastcall ****v11)(CWindowOcclusionInfo *, char); // rbx
  __int64 v12; // rax
  __int64 v13; // rsi
  CWindowOcclusionInfo *(__fastcall ***v14)(CWindowOcclusionInfo *, char); // rax
  CWindowOcclusionInfo *(__fastcall ***v15)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v16)(CWindowOcclusionInfo *, char); // rax
  CWindowOcclusionInfo *(__fastcall ****v17)(CWindowOcclusionInfo *, char); // rbx
  CWindowOcclusionInfo *(__fastcall ***v18)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v19)(CWindowOcclusionInfo *, char); // rax
  _QWORD *result; // rax

  v4 = *a1;
  v6 = (*a3 - *a1) >> 3;
  v7 = (a1[1] - *a1) >> 3;
  v8 = v6 + 1;
  v9 = v6 + 1 == v7;
  if ( v6 + 1 > v7 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  v10 = (CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))(v4 + 8 * v7);
  if ( !v9 )
  {
    if ( v6 && (!v4 || v6 < 0 || v7 < v6) )
    {
LABEL_10:
      _invalid_parameter_noinfo_noreturn();
    }
    v11 = (CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))(v4 + 8 * v8);
    v12 = v10 - v11;
    if ( v12 >= 0 )
    {
      if ( v12 > 0 && v7 - v6 < v12 )
      {
        goto LABEL_10;
      }
    }
    else if ( v6 < (unsigned __int64)-v12 )
    {
      goto LABEL_10;
    }
    v13 = 8 * v6 - 8 * v8;
    while ( v11 != v10 )
    {
      v14 = *v11;
      *v11 = 0LL;
      v15 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))((char *)v11 + v13);
      *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))((char *)v11 + v13) = v14;
      if ( v15 )
      {
        v16 = **v15;
        if ( v16 == CWindowOcclusionInfo::`vector deleting destructor' )
        {
          operator delete(v15);
        }
        else
        {
          v16((CWindowOcclusionInfo *)v15, 1);
        }
      }
      ++v11;
    }
  }
  v17 = v10 - 1;
  do
  {
    v18 = *v17;
    if ( *v17 )
    {
      v19 = **v18;
      if ( v19 == CWindowOcclusionInfo::`vector deleting destructor' )
      {
        operator delete(v18);
      }
      else
      {
        v19((CWindowOcclusionInfo *)v18, 1);
      }
    }
    ++v17;
  }
  while ( v17 != v10 );
  a1[1] -= 8LL;
  result = a2;
  *a2 = *a1 + 8 * v6;
  return result;
}
