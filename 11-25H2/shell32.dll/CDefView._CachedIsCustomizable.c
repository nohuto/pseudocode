/*
 * XREFs of ?_CachedIsCustomizable@CDefView@@AEAAHXZ
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z
 */

__int64 __fastcall CDefView::_CachedIsCustomizable(CDefView *this)
{
  unsigned int v1; // edi
  int v3; // eax

  v1 = 0;
  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0
    || (unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)this + 101))
    || *((_QWORD *)this + 81) )
  {
    *((_DWORD *)this + 274) = -2;
  }
  v3 = *((_DWORD *)this + 274);
  if ( !v3 )
  {
    v3 = (unsigned int)IsItemCustomizable(*((IUnknown **)this + 102)) != 0 ? 1 : -2;
    *((_DWORD *)this + 274) = v3;
  }
  LOBYTE(v1) = v3 != -2;
  return v1;
}
