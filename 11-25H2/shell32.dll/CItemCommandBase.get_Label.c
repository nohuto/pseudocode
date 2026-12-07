/*
 * XREFs of ?get_Label@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

HRESULT __fastcall CItemCommandBase::get_Label(CItemCommandBase *this, HSTRING *a2)
{
  __int64 v2; // rcx
  HSTRING *v3; // r9

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 12);
  return WindowsCreateString(*(PCNZWCH *)v2, *(_DWORD *)(v2 + 8), v3);
}
