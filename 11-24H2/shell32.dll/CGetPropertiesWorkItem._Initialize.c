/*
 * XREFs of ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z
 * Callers:
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_N2AEBUhstring@winrt@@PEAUIShellItemArray@@I4IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateGetPropertiesWorkItem_Old@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGetPropertiesWorkItem::_Initialize(
        CGetPropertiesWorkItem *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IUnknown *a4)
{
  int v7; // ebx
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = SHGetIDListFromObject((IUnknown *)ppvOut, (LPITEMIDLIST *)this + 9);
    if ( v7 >= 0 )
    {
      if ( !a3
        || (v7 = CMarshaledInterface::Marshal((__int64 *)this + 10, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3, 1),
            v7 >= 0) )
      {
        if ( a4 )
        {
          v7 = CMarshaledInterface::Marshal((__int64 *)this + 12, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a4, 1);
        }
      }
    }
  }
  if ( ppvOut )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v7;
}
