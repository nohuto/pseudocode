/*
 * XREFs of ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x1802C0CB0
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x1802C2F3C (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802C14B8 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x180595E80 (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::RunQuery(CPCSettingsEnum *this, IUnknown *a2)
{
  int PCSettingsResultsShape; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  struct IResultShape *v7; // [rsp+50h] [rbp-28h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  PCSettingsResultsShape = GetPCSettingsResultsShape(&v7);
  if ( PCSettingsResultsShape >= 0 )
  {
    IUnknown_SetSite(a2, *((IUnknown **)this + 5));
    QueryInterface = a2->lpVtbl[1].QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    PCSettingsResultsShape = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, struct IResultShape *, _QWORD, const PROPERTYKEY *, GUID *, char *))QueryInterface)(
                               a2,
                               0LL,
                               0LL,
                               v7,
                               0LL,
                               &PKEY_Null,
                               &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                               (char *)this + 80);
    IUnknown_SetSite(a2, 0LL);
    if ( PCSettingsResultsShape >= 0 )
    {
      *((_DWORD *)this + 14) = GetTickCount();
      PCSettingsResultsShape = CPCSettingsEnum::_EnsureCollection(this);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)PCSettingsResultsShape;
}
