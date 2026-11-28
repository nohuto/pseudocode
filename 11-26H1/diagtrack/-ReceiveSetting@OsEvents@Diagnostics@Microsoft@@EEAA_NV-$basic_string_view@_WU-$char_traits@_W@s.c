/*
 * XREFs of ?ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180150800
 * Callers:
 *     <none>
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180150C50 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

char __fastcall Microsoft::Diagnostics::OsEvents::ReceiveSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        __int128 *a5)
{
  unsigned __int64 v5; // r14
  char v7; // bl
  __int64 v10; // r8
  unsigned __int64 v11; // r15
  __int64 v12; // r14
  __int64 v13; // r8
  __int64 v14; // r8
  unsigned __int64 v16; // r14
  __int64 v17; // r8
  __int128 v18; // [rsp+20h] [rbp-20h] BYREF
  __int128 v19; // [rsp+30h] [rbp-10h] BYREF
  __int64 v20; // [rsp+78h] [rbp+38h]
  __int16 v21; // [rsp+78h] [rbp+38h]
  __int16 v22; // [rsp+78h] [rbp+38h]

  v5 = a2[1];
  v7 = 0;
  v10 = 27LL;
  if ( v5 <= 0x1B )
    v10 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(*a2, Microsoft::Diagnostics::OsEvents::k_AISSettingsKey, v10) && (_DWORD)v5 == 27 )
  {
    v16 = a4[1];
    v17 = 8LL;
    if ( v16 <= 8 )
      v17 = a4[1];
    if ( (unsigned int)_o__wcsnicmp(*a4, Microsoft::Diagnostics::OsEvents::k_AISSettingFlags, v17) || (_DWORD)v16 != 8 )
    {
      v18 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingDPFlags;
      v19 = *(_OWORD *)a4;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v19, (__int64 *)&v18) )
      {
        v19 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingPeriodInS;
        v18 = *(_OWORD *)a4;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
        {
          v19 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingBitPeriodInS;
          v18 = *(_OWORD *)a4;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
            return v7;
          *(_BYTE *)(a1 + 52) = 1;
          v19 = *a5;
          *(_DWORD *)(a1 + 48) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v19);
        }
        else
        {
          *(_BYTE *)(a1 + 44) = 1;
          v19 = *a5;
          *(_DWORD *)(a1 + 40) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v19);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 36) = 1;
        v19 = *a5;
        *(_DWORD *)(a1 + 32) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v19);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 28) = 1;
      v18 = *a5;
      *(_DWORD *)(a1 + 24) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v18);
    }
    return 1;
  }
  v11 = a2[1];
  v12 = 17LL;
  v13 = 17LL;
  if ( v11 <= 0x11 )
    v13 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(*a2, Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingsKey, v13)
    && (_DWORD)v11 == 17 )
  {
    v19 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingEnabled;
    v18 = *(_OWORD *)a4;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
      return v7;
    v19 = *a5;
    HIBYTE(v21) = 1;
    LOBYTE(v21) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v19) != 0;
    *(_WORD *)(a1 + 56) = v21;
    return 1;
  }
  if ( v11 <= 0x11 )
    v12 = v11;
  if ( !(unsigned int)_o__wcsnicmp(*a2, Microsoft::Diagnostics::OsEvents::k_powerLiveDumpSettingsKey, v12)
    && (_DWORD)v11 == 17 )
  {
    v19 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_powerLiveDumpSettingEnabled;
    v18 = *(_OWORD *)a4;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
      return v7;
    v19 = *a5;
    LODWORD(v20) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v19);
    BYTE4(v20) = 1;
    *(_QWORD *)(a1 + 60) = v20;
    return 1;
  }
  v14 = 24LL;
  if ( v11 <= 0x18 )
    v14 = v11;
  if ( !(unsigned int)_o__wcsnicmp(*a2, Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingsKey, v14)
    && (_DWORD)v11 == 24 )
  {
    v19 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingEnabled;
    v18 = *(_OWORD *)a4;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
    {
      v19 = *a5;
      HIBYTE(v22) = 1;
      LOBYTE(v22) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v19) != 0;
      *(_WORD *)(a1 + 68) = v22;
      return 1;
    }
  }
  return v7;
}
