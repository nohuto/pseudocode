/*
 * XREFs of _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator() @ 0x18014ABC4
 * Callers:
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180072FE8 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800F3080 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

__int64 __fastcall lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator()(__int64 a1)
{
  int v2; // eax
  int v4; // eax
  HKEY *v5; // rbx
  unsigned int v6; // eax
  const char *v7; // [rsp+28h] [rbp-10h]
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = RtlStringCchCopyW(**(unsigned __int16 ***)a1, **(_QWORD **)(a1 + 8), ***(unsigned __int16 ****)(a1 + 16));
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x4EB,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v2,
             (__int64)"RtlStringCchCopyW",
             v7);
  v4 = RtlStringCchCatW(**(unsigned __int16 ***)a1, **(_QWORD **)(a1 + 8), L"\\PSR");
  if ( v4 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x4EE,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v4,
             (__int64)"RtlStringCchCatW",
             v7);
  v5 = *(HKEY **)(a1 + 40);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    v5,
    0LL);
  v6 = RegOpenKeyExInternalW(**(HKEY **)(a1 + 24), **(PCWSTR **)a1, 0, **(_DWORD **)(a1 + 32), (PHANDLE)v5, 0LL);
  if ( v6 == 2 )
    return 2147942402LL;
  if ( v6 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x4F6,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v6,
             (__int64)"RegOpenKeyExW",
             v8);
  return 0LL;
}
