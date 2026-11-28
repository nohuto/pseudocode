/*
 * XREFs of ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x18027777C
 * Callers:
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180277080 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180015A08 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18010036C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetRaw(
        HKEY a1,
        _OWORD *a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5,
        DWORD *a6)
{
  __int64 v7; // r8
  __int64 v8; // rsi
  unsigned int v9; // r15d
  char *v10; // rdx
  char *v11; // rbx
  char *pvData; // r14
  size_t v13; // rdi
  __int64 v14; // rax
  const WCHAR *v15; // rax
  LPCWSTR v16; // r8
  int ValueW; // edi
  unsigned int v18; // eax
  size_t v20; // rdi
  DWORD pdwType; // [rsp+40h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-B4h] BYREF
  __int128 v23; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A0h]
  HKEY hkey; // [rsp+60h] [rbp-98h]
  DWORD *v26; // [rsp+68h] [rbp-90h]
  _OWORD v27[2]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v28[4]; // [rsp+90h] [rbp-68h] BYREF

  hkey = a1;
  v26 = a6;
  pdwType = 0;
  pcbData = 256;
  v27[0] = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v28, v27);
  v23 = 0LL;
  v8 = 0LL;
  v24 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = (char *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  pvData = 0LL;
  do
  {
    if ( pcbData < (unsigned __int64)(v11 - v10) )
    {
      v11 = &v10[pcbData];
LABEL_8:
      *((_QWORD *)&v23 + 1) = v11;
      goto LABEL_9;
    }
    if ( pcbData > (unsigned __int64)(v11 - v10) )
    {
      if ( pcbData <= (unsigned __int64)(v8 - (_QWORD)v10) )
      {
        v13 = pcbData - (v11 - v10);
        memset_0(v11, 0, v13);
        v11 += v13;
        goto LABEL_8;
      }
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((__int64)&v23, pcbData, v7);
      v8 = v24;
      v11 = (char *)*((_QWORD *)&v23 + 1);
      pvData = (char *)v23;
    }
LABEL_9:
    v14 = std::wstring::wstring((__int64)v27, a3);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v14);
    v15 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
    ValueW = RegGetValueW(hkey, v15, v16, 0xFFFFu, &pdwType, pvData, &pcbData);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    if ( ValueW != 234 )
      break;
    v18 = v9++;
    v10 = pvData;
  }
  while ( v18 < 3 );
  if ( ValueW )
  {
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    std::vector<unsigned char>::_Tidy((__int64)&v23);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    return (unsigned int)ValueW;
  }
  else
  {
    if ( pcbData >= (unsigned __int64)(v11 - pvData) )
    {
      if ( pcbData > (unsigned __int64)(v11 - pvData) )
      {
        if ( pcbData <= (unsigned __int64)(v8 - (_QWORD)pvData) )
        {
          v20 = pcbData - (v11 - pvData);
          memset_0(v11, 0, v20);
          *((_QWORD *)&v23 + 1) = &v11[v20];
        }
        else
        {
          std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((__int64)&v23, pcbData, v7);
        }
      }
    }
    else
    {
      *((_QWORD *)&v23 + 1) = &pvData[pcbData];
    }
    *v26 = pdwType;
    std::vector<unsigned char>::operator=(a5, &v23);
    std::vector<unsigned char>::_Tidy((__int64)&v23);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    return 0LL;
  }
}
