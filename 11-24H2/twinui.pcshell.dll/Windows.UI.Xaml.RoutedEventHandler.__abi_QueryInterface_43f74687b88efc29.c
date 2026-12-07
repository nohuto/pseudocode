/*
 * XREFs of ?__abi_QueryInterface@RoutedEventHandler@Xaml@UI@Windows@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 * Callers:
 *     ?__abi_QueryInterface@RoutedEventHandler@Xaml@UI@Windows@@W7E$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@RoutedEventHandler@Xaml@UI@Windows@@WBA@E$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 * Callees:
 *     ?__abi_QueryInterface@__abi_FTMWeakRefData@@QEAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?Equals@Guid@Platform@@QEAA_NAEBU_GUID@@@Z
 *     ?Increment@__abi_FTMWeakRefData@@QECAKXZ
 */

__int64 __fastcall Windows::UI::Xaml::RoutedEventHandler::__abi_QueryInterface(
        _QWORD *a1,
        Platform::Guid *a2,
        void **a3)
{
  void **v3; // r11
  _QWORD *v4; // r10
  Platform::Guid *v5; // r9
  __int64 v6; // r8
  struct Platform::Guid *v7; // r9
  __int64 v8; // rcx

  v3 = a3;
  v4 = a1;
  if ( !*(_DWORD *)a2
    && *((_DWORD *)a2 + 1) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *((_DWORD *)a2 + 2) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *((_DWORD *)a2 + 3) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || Platform::Guid::Equals(a2, &_uuidof__AU__abi_IDelegate_RoutedEventHandler_Xaml_UI_Windows__)
    || (-(__int64)(v4[4] != 0LL) & (unsigned __int64)(v4 + 3)) != 0
    && Platform::Guid::Equals(v5, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    v8 = (__int64)(v4 + 3);
    goto LABEL_14;
  }
  if ( Platform::Guid::Equals(v5, &_uuidof__AU__abi_IDelegate_RoutedEventHandler_Xaml_UI_Windows__) )
  {
    v8 = v6;
LABEL_14:
    *v3 = v4;
    __abi_FTMWeakRefData::Increment(v8);
    return 0LL;
  }
  if ( (-(__int64)(*(_QWORD *)(v6 + 8) != 0LL) & v6) != 0 )
  {
    return (unsigned int)__abi_FTMWeakRefData::__abi_QueryInterface(
                           (__abi_FTMWeakRefData *)(v6 & -(__int64)(v4[4] != 0LL)),
                           v7,
                           v3) != 0
         ? 0x80004002
         : 0;
  }
  else
  {
    return 2147500034LL;
  }
}
