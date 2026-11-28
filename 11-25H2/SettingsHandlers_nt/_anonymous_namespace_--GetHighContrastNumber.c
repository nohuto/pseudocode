/*
 * XREFs of _anonymous_namespace_::GetHighContrastNumber @ 0x180292564
 * Callers:
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x18029201C (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetHighContrastNumber(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int i; // ebx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v12; // [rsp+60h] [rbp+30h] BYREF
  LPCWCH lpString2; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  *a3 = -1;
  v12 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( (int)i >= v12 )
        return 2147942402LL;
      v14 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, i, &v14) >= 0 )
      {
        lpString2 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v14 + 288LL))(v14, 0xFFFFFFFFLL, &lpString2) >= 0
          && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 464LL))(v14, a3);
          v7 = v10;
          if ( v10 >= 0 )
            v7 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x195,
              (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
              (const char *)(unsigned int)v10);
          SysFreeString((BSTR)lpString2);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v14);
          return v7;
        }
        SysFreeString((BSTR)lpString2);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v14);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x183,
    (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
