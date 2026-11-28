/*
 * XREFs of _lambda_25feb5b8ee00e31cdaac67928aa52910_::operator() @ 0x18048F03C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___::Run @ 0x18048FC20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18013F1AC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18048FF10 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_25feb5b8ee00e31cdaac67928aa52910_::operator()(CMarshaledInterface *this)
{
  struct IShellItem *v3; // [rsp+40h] [rbp-28h] BYREF
  struct IUnknown *v4; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  if ( (int)CMarshaledInterface::_Unmarshal(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v4, 0) >= 0 )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
    if ( (int)CMarshaledInterface::_Unmarshal(
                (CMarshaledInterface *)((char *)this + 8),
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v3,
                0) >= 0 )
      _ExecuteItemCommand(
        v4,
        v3,
        *((HWND *)this + 2),
        *(const unsigned __int16 **)(*((_QWORD *)this + 3) + 8LL),
        *(const unsigned __int16 **)(*((_QWORD *)this + 4) + 8LL),
        *((_DWORD *)this + 10),
        (CMarshaledInterface *)((char *)this + 48));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
