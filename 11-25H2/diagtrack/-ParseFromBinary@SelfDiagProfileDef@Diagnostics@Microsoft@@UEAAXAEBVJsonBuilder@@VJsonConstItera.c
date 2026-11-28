/*
 * XREFs of ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802718C0
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18008B39C (ConvertToJsonUInt_unsigned_char_.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800C32A4 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3740 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x18026ED08 (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180283B40 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::ParseFromBinary(
        Microsoft::Diagnostics::SelfDiagProfileDef *a1,
        __int64 *a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  __int64 *v7; // rsi
  __int64 *v8; // r15
  unsigned int i; // edi
  __int64 result; // rax
  GUID v11; // xmm7
  char v12; // r13
  bool Unchecked; // r12
  __int64 *v14; // rcx
  unsigned int j; // r14d
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int128 v18; // xmm6
  __int128 v19; // xmm0
  GUID *v20; // rax
  char v21; // al
  wil::details::in1diag3 *v22; // r10
  char v23; // al
  wil::details::in1diag3 *v24; // r11
  char v25; // al
  int v26; // [rsp+28h] [rbp-E0h]
  char v27[8]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v28[3]; // [rsp+40h] [rbp-C8h] BYREF
  JsonBuilder *v29; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v30[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v31; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-88h]
  unsigned __int64 v33; // [rsp+88h] [rbp-80h] BYREF
  JsonBuilder *v34; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v35; // [rsp+98h] [rbp-70h]
  __int128 v36; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::SelfDiagProfileDef *v37; // [rsp+B8h] [rbp-50h]
  _BYTE v38[8]; // [rsp+C0h] [rbp-48h] BYREF
  int v39; // [rsp+C8h] [rbp-40h]
  _BYTE v40[8]; // [rsp+D0h] [rbp-38h] BYREF
  int v41; // [rsp+D8h] [rbp-30h]
  __int128 v42; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v43; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v3 = *a3;
  v37 = a1;
  v36 = v3;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(a1, a2, &v36);
  v29 = (JsonBuilder *)L"sdl";
  v30[0] = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v31, (__int64)a3, (__int64)&v29);
  if ( !v32 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      220LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v26);
  if ( !ConvertToJsonUInt_unsigned_long_(*v31 + 4LL * v32, (_DWORD *)a1 + 16) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      221LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v26);
  v29 = (JsonBuilder *)L"sdp";
  v30[0] = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v31, (__int64)a3, (__int64)&v29);
  if ( !v32 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      225LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v26);
  v7 = v31;
  if ( *(_BYTE *)(*v31 + 4LL * v32 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      226LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v26);
  JsonBuilder::cbegin(v31, (__int64)&v34, (__int64)&v31);
  v8 = (__int64 *)v34;
  for ( i = v35; ; v35 = i )
  {
    result = JsonBuilder::cend(v7, (__int64)v38, (__int64)&v31);
    if ( i == v39 )
      break;
    if ( *(_BYTE *)(*v8 + 4LL * i + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        229LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
        (const char *)0x87C52502LL,
        v26);
    v11 = GUID_NULL;
    v33 = 0LL;
    v12 = 0;
    v27[0] = 0;
    Unchecked = 0;
    JsonBuilder::cbegin(v8, (__int64)&v29, (__int64)&v34);
    JsonBuilder::cend(v14, (__int64)v40, (__int64)&v34);
    for ( j = v30[0]; j != v41; LODWORD(v30[0]) = j )
    {
      *(_OWORD *)&v30[1] = *(_OWORD *)&off_18039B300;
      v16 = *(_QWORD *)v29 + 4LL * j;
      v17 = *(_DWORD *)(v16 + 4) & 0xFFFFFF;
      *(_QWORD *)&v36 = v16 + 12;
      *((_QWORD *)&v36 + 1) = v17;
      v18 = v36;
      *(_OWORD *)&v28[1] = v36;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v28[1], &v30[1]) )
      {
        *(_OWORD *)&v30[1] = v18;
        *(_OWORD *)&v28[1] = *(_OWORD *)&off_18039B2F0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30[1], &v28[1]) )
        {
          *(_OWORD *)&v30[1] = v18;
          *(_OWORD *)&v28[1] = *(_OWORD *)&off_18039B310;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30[1], &v28[1]) )
          {
            *(_OWORD *)&v30[1] = v18;
            *(_OWORD *)&v28[1] = *(_OWORD *)&off_18039B320;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30[1], &v28[1]) )
            {
              *(_OWORD *)&v30[1] = v18;
              *(_OWORD *)&v28[1] = *(_OWORD *)&off_18039B330;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30[1], &v28[1]) )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  263LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52500LL,
                  v26);
              if ( *(_BYTE *)(v16 + 7) == 0xF9 )
              {
                Unchecked = JsonImplementType<bool>::GetUnchecked(v16);
                v25 = 0;
              }
              else
              {
                Unchecked = 0;
                v25 = 1;
              }
              if ( v25 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  259LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52502LL,
                  v26);
            }
            else if ( !ConvertToJsonUInt_unsigned_char_(v16, v27) )
            {
              wil::details::in1diag3::Throw_Hr(
                v24,
                255LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL,
                v26);
            }
          }
          else
          {
            if ( *(_BYTE *)(v16 + 7) == 0xF9 )
            {
              v12 = JsonImplementType<bool>::GetUnchecked(v16);
              v23 = 0;
            }
            else
            {
              v12 = 0;
              v23 = 1;
            }
            if ( v23 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                251LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL,
                v26);
          }
        }
        else if ( !JsonImplementType<unsigned __int64>::ConvertTo(v16, &v33) )
        {
          wil::details::in1diag3::Throw_Hr(
            v22,
            247LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL,
            v26);
        }
      }
      else
      {
        if ( *(_BYTE *)(v16 + 7) == 0xFB )
        {
          if ( *(_DWORD *)(v16 + 8) == 16 )
          {
            v19 = *(_OWORD *)JsonValue::Data((JsonValue *)v16, 0LL);
            v20 = (GUID *)&v42;
            v42 = v19;
          }
          else
          {
            v20 = (GUID *)&v43;
            v43 = 0LL;
          }
          v11 = *v20;
          v21 = 0;
        }
        else
        {
          v11 = 0LL;
          v21 = 1;
        }
        if ( v21 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            243LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL,
            v26);
      }
      j = JsonBuilder::NextIndex(v29, j);
    }
    *(GUID *)&v28[1] = v11;
    Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(v37, (struct _GUID *)&v28[1], v33, v12, v27[0], Unchecked);
    i = JsonBuilder::NextIndex((JsonBuilder *)v8, i);
  }
  return result;
}
