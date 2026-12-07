/*
 * XREFs of ?RemoveAll@VisualCollection@@QEAAXXZ
 * Callers:
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 * Callees:
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisualProxy@@QEAAJXZ
 *     ?SetParent@CVisual@@UEAAJPEAVCContainerVisual@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall VisualCollection::RemoveAll(VisualCollection *this)
{
  char *v2; // rdi
  __int64 v3; // rsi
  CVisual *v4; // rcx
  __int64 (__fastcall *v5)(CVisual *, struct CContainerVisual *); // rax
  CBaseObject *v6; // rcx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 8) )
  {
    ++*((_DWORD *)this + 10);
    v2 = (char *)this + 8;
    v3 = 0LL;
    do
    {
      v4 = *(CVisual **)(*(_QWORD *)v2 + 8 * v3);
      v5 = *(__int64 (__fastcall **)(CVisual *, struct CContainerVisual *))(*(_QWORD *)v4 + 56LL);
      if ( v5 == CVisual::SetParent )
      {
        CVisual::SetParent(v4, 0LL);
      }
      else
      {
        v5(v4, 0LL);
      }
      v6 = *(CBaseObject **)(*(_QWORD *)v2 + 8 * v3);
      if ( v6 )
      {
        CBaseObject::Release(v6);
        *(_QWORD *)(*(_QWORD *)v2 + 8 * v3) = 0LL;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *((_DWORD *)this + 8) );
    v7 = CContainerVisualProxy::RemoveAllChildren(*(CContainerVisualProxy **)(*(_QWORD *)this + 16LL));
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        334LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visualcollection.cpp",
        (const char *)(unsigned int)v7,
        v8);
    }
    *((_DWORD *)v2 + 6) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v2, 8u);
  }
}
