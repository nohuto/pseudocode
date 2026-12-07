/*
 * XREFs of ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z
 *     ?Create@?$CDSA_Base@UREGISTRY_VERB_ITEM@@@@QEAAHH@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbArray::GetRegistryVerbs(
        CRegistryVerbArray *this,
        unsigned int a2,
        struct IUnknown *a3,
        struct IAssociationElement *a4,
        HKEY a5,
        char *a6)
{
  unsigned int v10; // ebx
  void *v11; // rcx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0;
  if ( (unsigned int)CDSA_Base<REGISTRY_VERB_ITEM>::Create(this) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      CRegistryVerbArray::SetSite((HDSA *)this, a3);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)this + 1, (__int64)a4);
    CRegistryVerbArray::AddKeys(this, a5, a6);
    v11 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( *(_QWORD *)this )
  {
    v10 = **(_DWORD **)this;
  }
  return a2 >= v10 ? 0x80004005 : 0;
}
