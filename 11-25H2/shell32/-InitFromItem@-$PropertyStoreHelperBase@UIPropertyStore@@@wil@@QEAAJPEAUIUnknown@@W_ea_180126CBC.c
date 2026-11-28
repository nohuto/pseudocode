/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180126CBC
 * Callers:
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x180126B64 (-_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z.c)
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803331A0 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180490158 (-_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     GetCommandsForItem @ 0x180490834 (GetCommandsForItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD, _QWORD, GUID *, __int64 *); // rdi
  __int64 v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF

  v15 = 0LL;
  v9 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v10 = v9(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v15);
  if ( v10 >= 0 )
  {
    v11 = v15;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
    v10 = v12(v11, a4, a5, a3, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a1);
  }
  v13 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v10;
}
