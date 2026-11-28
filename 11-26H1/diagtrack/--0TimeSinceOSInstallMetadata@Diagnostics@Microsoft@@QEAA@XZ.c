/*
 * XREFs of ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A898C
 * Callers:
 *     ??$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A7C0C (--$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTi.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003BA90 (-Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18007A2C4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x1801F8B80 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::TimeSinceOSInstallMetadata *__fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata(
        Microsoft::Diagnostics::TimeSinceOSInstallMetadata *this)
{
  _FILETIME *v2; // rdi
  __int64 v3; // rcx
  _FILETIME v4; // rcx
  int Dword; // eax
  int v7; // [rsp+28h] [rbp-19h]
  unsigned int v8; // [rsp+38h] [rbp-9h] BYREF
  _FILETIME FileTime; // [rsp+40h] [rbp-1h] BYREF
  int v10[2]; // [rsp+48h] [rbp+7h] BYREF
  __int64 v11; // [rsp+50h] [rbp+Fh]
  DWORD v12[4]; // [rsp+58h] [rbp+17h] BYREF
  int v13[4]; // [rsp+68h] [rbp+27h] BYREF
  SYSTEMTIME SystemTime; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  FileTime = (_FILETIME)this;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeSinceOSInstallMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (_FILETIME *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 2) = 17;
  *(_QWORD *)v10 = L"UpdateTimestamp";
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"UpdateTimestamp");
  *(_OWORD *)v13 = *(_OWORD *)&off_1803AB5F0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v13, v10, v2) < 0 || !*(_QWORD *)v2 )
  {
    *(_QWORD *)v10 = L"OobeCompleteTime";
    v11 = std::_WChar_traits<wchar_t>::length((__int64)L"OobeCompleteTime");
    *(_OWORD *)v13 = *(_OWORD *)&off_1803AB600;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v13, v10, v2) < 0 || !*(_QWORD *)v2 )
    {
      SystemTime = 0LL;
      v12[0] = 16;
      *(_QWORD *)v10 = L"EndTimeStamp";
      v11 = std::_WChar_traits<wchar_t>::length((__int64)L"EndTimeStamp");
      *(_OWORD *)v13 = *(_OWORD *)&off_1803AB5D0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetBinary(v3, v13, (__int64)v10, &SystemTime, v12) < 0 )
      {
        v8 = 0;
        *(_QWORD *)v10 = L"InstallDate";
        v11 = std::_WChar_traits<wchar_t>::length((__int64)L"InstallDate");
        *(_OWORD *)v13 = *(_OWORD *)&off_1803AB5E0;
        Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v13, v10, &v8);
        if ( Dword < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3C,
            (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\timesinceosinstallmetadata.cpp",
            (const char *)(unsigned int)Dword,
            v7);
        v4 = (_FILETIME)(10000000 * (v8 + 0x2B6109100LL));
      }
      else
      {
        FileTime = 0LL;
        SystemTimeToFileTime(&SystemTime, &FileTime);
        v4 = FileTime;
      }
      *v2 = v4;
    }
  }
  Microsoft::Diagnostics::TimeSinceOSInstallMetadata::Update(this);
  return this;
}
