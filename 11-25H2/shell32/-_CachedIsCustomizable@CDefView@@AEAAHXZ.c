/*
 * XREFs of ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x180012C0C
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180012924 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18002B964 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1802F6720 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180012F40 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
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
    v3 = (unsigned int)IsItemCustomizable(*((struct IShellItem **)this + 102)) != 0 ? 1 : -2;
    *((_DWORD *)this + 274) = v3;
  }
  LOBYTE(v1) = v3 != -2;
  return v1;
}
