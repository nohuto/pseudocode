/*
 * XREFs of ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 * Callees:
 *     ??0OOPContextMenuWrapper@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@OOPContextMenuWrapper@@QEAAJU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OOPContextMenuWrapper,OOPContextMenuWrapper,_GUID const &>(
        OOPContextMenuWrapper **a1,
        struct _GUID *a2)
{
  void *v4; // rax
  int v5; // edi
  OOPContextMenuWrapper *v6; // rbx
  struct _GUID v8; // [rsp+20h] [rbp-28h] BYREF
  OOPContextMenuWrapper *v9; // [rsp+50h] [rbp+8h] BYREF
  void *v10; // [rsp+60h] [rbp+18h] BYREF
  void *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  v9 = (OOPContextMenuWrapper *)v4;
  if ( v4 )
  {
    v11 = v4;
    v6 = OOPContextMenuWrapper::OOPContextMenuWrapper((OOPContextMenuWrapper *)v4);
    v9 = v6;
    v10 = 0LL;
    v8 = *a2;
    v5 = OOPContextMenuWrapper::RuntimeClassInitialize(v6, &v8);
    if ( v5 >= 0 )
    {
      if ( v6 )
      {
        (*(void (__fastcall **)(OOPContextMenuWrapper *))(*(_QWORD *)v6 + 8LL))(v6);
      }
      *a1 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v5 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v10);
  return (unsigned int)v5;
}
