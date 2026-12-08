/*
 * XREFs of ??1CRegistryVerbArray@@QEAA@XZ
 * Callers:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     DSA_DestroyCallback
 */

void __fastcall CRegistryVerbArray::~CRegistryVerbArray(CRegistryVerbArray *this)
{
  struct _DSA *v2; // rcx

  v2 = *(struct _DSA **)this;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CRegistryVerbArray::_ReleaseItem, 0LL);
    *(_QWORD *)this = 0LL;
  }
  std::vector<std::wstring>::_Tidy((__int64)this + 40);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((_EVENT_DATA_DESCRIPTOR *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
