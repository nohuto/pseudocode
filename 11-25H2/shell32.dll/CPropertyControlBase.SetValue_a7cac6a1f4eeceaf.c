/*
 * XREFs of ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?SetValue@CPropertyControlBase@@W7EAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyControlBase::SetValue(CPropertyControlBase *this, struct IUnknown *a2)
{
  CPropertyControlBase *v2; // rbx
  __int64 (__fastcall *v3)(IUnknown **, IUnknown *); // rax
  IUnknown **v4; // rcx
  int v5; // eax
  unsigned int v6; // edi

  v2 = (CPropertyControlBase *)((char *)this - 64);
  v3 = *(__int64 (__fastcall **)(IUnknown **, IUnknown *))(*((_QWORD *)this - 8) + 120LL);
  v4 = (IUnknown **)((char *)this - 64);
  if ( v3 == CIconListControl::v_SetValue )
  {
    v5 = CIconListControl::v_SetValue(v4, a2);
  }
  else
  {
    v5 = v3(v4, a2);
  }
  v6 = v5;
  if ( v5 >= 0 && (*((_BYTE *)v2 + 204) & 2) != 0 )
  {
    CPropertyControlBase::_EnableTooltip(v2);
  }
  return v6;
}
