/*
 * XREFs of ?GetOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802B9810
 * Callers:
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180169970 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E78E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::Os::GetOsVersionInfo(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  wchar_t *v6; // rsi
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  __int16 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rax
  __int16 *v14; // rax
  _QWORD *v16; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v17; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+48h] [rbp-C0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+58h] [rbp-B0h] BYREF
  _WORD Src[24]; // [rsp+178h] [rbp+70h] BYREF

  v16 = a1;
  v2 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( RtlGetVersion(&VersionInformation) < 0 )
  {
    v14 = Src;
    v6 = L"0.0.0.";
  }
  else
  {
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, VersionInformation.dwMajorVersion);
    v6 = (wchar_t *)L".";
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v5, L".", v7, v8);
    v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, VersionInformation.dwMinorVersion);
    v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L".", v11, v12);
    v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, VersionInformation.dwBuildNumber);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, v6, v3, v4);
  LODWORD(v16) = 0;
  v17 = *(_OWORD *)&off_18039CCD0;
  v18 = *(_OWORD *)&off_18039CCC0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v18, &v17, &v16) >= 0 )
    v2 = (unsigned int)v16;
  else
    LODWORD(v16) = 0;
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, v2);
  Microsoft::Diagnostics::WideStringStream::str((__int64)Src, a1);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a1;
}
