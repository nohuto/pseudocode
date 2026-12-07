/*
 * XREFs of ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     ExecuteItemCommandAsync
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItem::ExecuteCommand(CObservableItem *this, HSTRING a2, HSTRING a3)
{
  PCWSTR v6; // rbx
  int DelegateItem; // edi
  int v8; // eax
  LONG v9; // edi
  PCWSTR StringRawBuffer; // rsi
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-30h]
  LONG v14; // [rsp+50h] [rbp-20h] BYREF
  struct IShellItem *v15; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h] BYREF

  v6 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  DelegateItem = _GetDelegateItem(*((struct IItem **)this + 11), &v15);
  if ( DelegateItem >= 0 )
  {
    v16 = 0LL;
    v14 = 0;
    *(_QWORD *)&v12 = 0x4B399F799F4C2855LL;
    *((_QWORD *)&v12 + 1) = 0xF3D5E12DD4E1D0A8uLL;
    v13 = 14;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v16, v15, 1u, (__int64)&v12, 1u) < 0
      || (v12 = PKEY_AppUserModel_HostEnvironment,
          v13 = 14,
          v8 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v16, &v12, &v14),
          v9 = v14,
          v8 < 0) )
    {
      v9 = 0;
    }
    if ( a2 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    }
    else
    {
      StringRawBuffer = 0LL;
    }
    if ( a3 )
    {
      v6 = WindowsGetStringRawBuffer(a3, 0LL);
    }
    DelegateItem = ExecuteItemCommandAsync(
                     *((IUnknown **)this + 8),
                     (struct IUnknown *)v15,
                     (__int64)StringRawBuffer,
                     (__int64)v6,
                     (unsigned int)(v9 - 1) <= 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)DelegateItem;
}
