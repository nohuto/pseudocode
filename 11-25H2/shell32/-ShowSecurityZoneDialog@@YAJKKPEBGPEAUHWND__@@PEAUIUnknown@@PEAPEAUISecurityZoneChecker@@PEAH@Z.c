/*
 * XREFs of ?ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z @ 0x18030C7F8
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18030C8C8 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z @ 0x18015C300 (-_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShowSecurityZoneDialog(__int64 a1, __int64 a2, const unsigned __int16 *a3, HWND a4)
{
  struct ISecurityZoneChecker **v6; // rcx
  int SecurityZoneChecker; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct ISecurityZoneChecker *v11; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  SecurityZoneChecker = _GetSecurityZoneChecker(v6, &v11);
  v8 = SecurityZoneChecker;
  if ( SecurityZoneChecker >= 0 )
  {
    SecurityZoneChecker = (*(__int64 (__fastcall **)(struct ISecurityZoneChecker *, __int64, __int64, const unsigned __int16 *, HWND, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(
                            v11,
                            6150LL,
                            3LL,
                            a3,
                            a4,
                            0LL,
                            0LL);
    v8 = SecurityZoneChecker;
    if ( SecurityZoneChecker >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 133LL;
  }
  else
  {
    v9 = 132LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h",
    (const char *)(unsigned int)SecurityZoneChecker);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v8;
}
