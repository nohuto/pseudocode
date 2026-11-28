/*
 * XREFs of ?ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180120790
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007AD78 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::OsEvents::ReceiveSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int128 *a4,
        __int128 *a5)
{
  unsigned __int64 v5; // r14
  char v7; // bl
  __int64 v10; // r8
  __int64 v11; // r15
  __int64 v12; // r8
  __int64 v13; // r8
  __int128 v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h]
  __int16 v18; // [rsp+88h] [rbp+38h]
  __int16 v19; // [rsp+88h] [rbp+38h]

  v5 = a2[1];
  v7 = 0;
  v10 = 27LL;
  if ( v5 <= 0x1B )
    v10 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(*a2, Microsoft::Diagnostics::OsEvents::k_AISSettingsKey, v10)
    && (_DWORD)v5 == _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingsKey, 8).m128i_u32[0] )
  {
    v15 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingFlags;
    v16 = *a4;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v16, (__int64 *)&v15) )
    {
      v16 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingDPFlags;
      v15 = *a4;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
      {
        v16 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingPeriodInS;
        v15 = *a4;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
        {
          v16 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingBitPeriodInS;
          v15 = *a4;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
            return v7;
          *(_BYTE *)(a1 + 52) = 1;
          v16 = *a5;
          *(_DWORD *)(a1 + 48) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64 *)&v16);
        }
        else
        {
          *(_BYTE *)(a1 + 44) = 1;
          v16 = *a5;
          *(_DWORD *)(a1 + 40) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64 *)&v16);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 36) = 1;
        v16 = *a5;
        *(_DWORD *)(a1 + 32) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64 *)&v16);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 28) = 1;
      v16 = *a5;
      *(_DWORD *)(a1 + 24) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64 *)&v16);
    }
    return 1;
  }
  v11 = 17LL;
  v12 = 17LL;
  if ( v5 <= 0x11 )
    v12 = v5;
  if ( !(unsigned int)_o__wcsnicmp(*a2, Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingsKey, v12)
    && (_DWORD)v5 == _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingsKey, 8).m128i_u32[0] )
  {
    v16 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingEnabled;
    v15 = *a4;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
      return v7;
    v16 = *a5;
    HIBYTE(v18) = 1;
    LOBYTE(v18) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64 *)&v16) != 0;
    *(_WORD *)(a1 + 56) = v18;
    return 1;
  }
  if ( v5 <= 0x11 )
    v11 = v5;
  if ( !(unsigned int)_o__wcsnicmp(*a2, Microsoft::Diagnostics::OsEvents::k_powerLiveDumpSettingsKey, v11)
    && (_DWORD)v5 == _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::OsEvents::k_powerLiveDumpSettingsKey, 8).m128i_u32[0] )
  {
    v16 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingEnabled;
    v15 = *a4;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
      return v7;
    v16 = *a5;
    LODWORD(v17) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64 *)&v16);
    BYTE4(v17) = 1;
    *(_QWORD *)(a1 + 60) = v17;
    return 1;
  }
  v13 = 24LL;
  if ( v5 <= 0x18 )
    v13 = v5;
  if ( !(unsigned int)_o__wcsnicmp(*a2, Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingsKey, v13)
    && (_DWORD)v5 == _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingsKey, 8).m128i_u32[0] )
  {
    v16 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingEnabled;
    v15 = *a4;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    {
      v16 = *a5;
      HIBYTE(v19) = 1;
      LOBYTE(v19) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64 *)&v16) != 0;
      *(_WORD *)(a1 + 68) = v19;
      return 1;
    }
  }
  return v7;
}
