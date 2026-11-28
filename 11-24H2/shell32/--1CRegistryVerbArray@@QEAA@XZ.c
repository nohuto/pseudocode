/*
 * XREFs of ??1CRegistryVerbArray@@QEAA@XZ @ 0x180034A10
 * Callers:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800351E4 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18020F7FC (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall CRegistryVerbArray::~CRegistryVerbArray(CRegistryVerbArray *this)
{
  struct _DSA *v2; // rcx

  v2 = *(struct _DSA **)this;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CRegistryVerbArray::_ReleaseItem, 0LL);
    *(_QWORD *)this = 0LL;
  }
  std::vector<std::wstring>::_Tidy((char *)this + 40);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((char *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
