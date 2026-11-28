/*
 * XREFs of ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180268778
 * Callers:
 *     ??$_Construct_in_place@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@Z @ 0x180267300 (--$_Construct_in_place@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeSi.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180022FE8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180023E50 (-Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180192A34 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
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
  int v8[4]; // [rsp+38h] [rbp-9h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+7h] BYREF
  _FILETIME FileTime; // [rsp+50h] [rbp+Fh] BYREF
  DWORD v11[4]; // [rsp+58h] [rbp+17h] BYREF
  int v12[4]; // [rsp+68h] [rbp+27h] BYREF
  SYSTEMTIME SystemTime; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  FileTime = (_FILETIME)this;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeSinceOSInstallMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (_FILETIME *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 2) = 17;
  *(_QWORD *)v8 = L"UpdateTimestamp";
  *(_QWORD *)&v8[2] = 15LL;
  *(_OWORD *)v12 = *(_OWORD *)&off_18039D210;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v12,
              v8,
              (char *)this + 24) < 0
    || !*(_QWORD *)v2 )
  {
    *(_QWORD *)v8 = L"OobeCompleteTime";
    *(_QWORD *)&v8[2] = 16LL;
    *(_OWORD *)v12 = *(_OWORD *)v8;
    *(_OWORD *)v8 = *(_OWORD *)&off_18039D1F0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__int128 *)v8, v12, v2) < 0
      || !*(_QWORD *)v2 )
    {
      SystemTime = 0LL;
      v11[0] = 16;
      *(_QWORD *)v8 = L"EndTimeStamp";
      *(_QWORD *)&v8[2] = 12LL;
      *(_OWORD *)v12 = *(_OWORD *)v8;
      *(_OWORD *)v8 = *(_OWORD *)&off_18039D200;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetBinary(v3, (__int128 *)v8, (__int64)v12, &SystemTime, v11) < 0 )
      {
        v9 = 0;
        *(_QWORD *)v8 = L"InstallDate";
        *(_QWORD *)&v8[2] = 11LL;
        *(_OWORD *)v12 = *(_OWORD *)v8;
        *(_OWORD *)v8 = *(_OWORD *)&off_18039D1E0;
        Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v8, v12, &v9);
        if ( Dword < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            60LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\timesinceosinstallmetadata.cpp",
            (const char *)(unsigned int)Dword,
            v7);
        v4 = (_FILETIME)(10000000 * (v9 + 0x2B6109100LL));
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
