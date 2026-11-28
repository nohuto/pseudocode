/*
 * XREFs of ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802AF510
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A1894 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801C4530 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x1802AE0FC (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::ParseFromBinary(
        Microsoft::Diagnostics::SelfDiagProfileDef *a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 *v6; // rsi
  __int64 *v7; // r15
  unsigned int i; // edi
  __int64 result; // rax
  GUID v10; // xmm7
  char v11; // r13
  bool Unchecked; // r12
  __int64 *v13; // rcx
  unsigned int j; // r14d
  __int64 v15; // rbx
  __int128 v16; // xmm6
  char v17; // al
  __int64 v18; // r8
  __int64 v19; // r9
  wil::details::in1diag3 *v20; // r10
  char v21; // al
  wil::details::in1diag3 *v22; // r10
  char v23; // al
  int v24; // [rsp+28h] [rbp-B9h]
  char v25[8]; // [rsp+38h] [rbp-A9h] BYREF
  _QWORD v26[3]; // [rsp+40h] [rbp-A1h] BYREF
  JsonBuilder *v27; // [rsp+58h] [rbp-89h] BYREF
  unsigned int v28[2]; // [rsp+60h] [rbp-81h]
  __int128 v29; // [rsp+68h] [rbp-79h] BYREF
  __int64 *v30; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v31; // [rsp+80h] [rbp-61h]
  unsigned __int64 v32; // [rsp+88h] [rbp-59h] BYREF
  JsonBuilder *v33; // [rsp+90h] [rbp-51h] BYREF
  unsigned int v34; // [rsp+98h] [rbp-49h]
  __int128 v35; // [rsp+A8h] [rbp-39h] BYREF
  Microsoft::Diagnostics::SelfDiagProfileDef *v36; // [rsp+B8h] [rbp-29h]
  _BYTE v37[8]; // [rsp+C0h] [rbp-21h] BYREF
  int v38; // [rsp+C8h] [rbp-19h]
  _BYTE v39[8]; // [rsp+D0h] [rbp-11h] BYREF
  int v40; // [rsp+D8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v35 = *a3;
  v36 = a1;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary((__int64)a1, a2, &v35);
  v27 = (JsonBuilder *)L"sdl";
  *(_QWORD *)v28 = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v30, (__int64)a3, (__int64)&v27);
  if ( !v31 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDA,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v24);
  if ( !ConvertToJsonUInt_unsigned_long_(*v30 + 4LL * v31, (_DWORD *)a1 + 16) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDB,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v24);
  v27 = (JsonBuilder *)L"sdp";
  *(_QWORD *)v28 = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v30, (__int64)a3, (__int64)&v27);
  if ( !v31 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDF,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v24);
  v6 = v30;
  if ( *(_BYTE *)(*v30 + 4LL * v31 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE0,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v24);
  JsonBuilder::cbegin(v30, (__int64)&v33, (__int64)&v30);
  v7 = (__int64 *)v33;
  for ( i = v34; ; v34 = i )
  {
    result = JsonBuilder::cend(v6, (__int64)v37, (__int64)&v30);
    if ( i == v38 )
      break;
    if ( *(_BYTE *)(*v7 + 4LL * i + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE3,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
        (const char *)0x87C52502LL,
        v24);
    v10 = GUID_NULL;
    v11 = 0;
    v32 = 0LL;
    v25[0] = 0;
    Unchecked = 0;
    JsonBuilder::cbegin(v7, (__int64)&v27, (__int64)&v33);
    JsonBuilder::cend(v13, (__int64)v39, (__int64)&v33);
    for ( j = v28[0]; j != v40; v28[0] = j )
    {
      v29 = *(_OWORD *)&off_1803AB670;
      v15 = *(_QWORD *)v27 + 4LL * j;
      *(_QWORD *)&v35 = v15 + 12;
      *((_QWORD *)&v35 + 1) = *(_DWORD *)(v15 + 4) & 0xFFFFFF;
      v16 = v35;
      *(_OWORD *)&v26[1] = v35;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v26[1], (__int64 *)&v29) )
      {
        v29 = v16;
        *(_OWORD *)&v26[1] = *(_OWORD *)&off_1803AB690;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v29, &v26[1]) )
        {
          v29 = v16;
          *(_OWORD *)&v26[1] = *(_OWORD *)&off_1803AB6B0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v29, &v26[1]) )
          {
            v29 = v16;
            *(_OWORD *)&v26[1] = *(_OWORD *)&off_1803AB6A0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v29, &v26[1]) )
            {
              v29 = v16;
              *(_OWORD *)&v26[1] = *(_OWORD *)&off_1803AB6C0;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v29, &v26[1]) )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x105,
                  (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52500LL,
                  v24);
              if ( *(_BYTE *)(v15 + 7) == 0xF9 )
              {
                Unchecked = JsonImplementType<bool>::GetUnchecked(v15);
                v23 = 0;
              }
              else
              {
                Unchecked = 0;
                v23 = 1;
              }
              if ( v23 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x101,
                  (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52502LL,
                  v24);
            }
            else if ( !ConvertToJsonUInt_unsigned_char_(v15, v25) )
            {
              wil::details::in1diag3::Throw_Hr(
                v22,
                (void *)0xFD,
                (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL,
                v24);
            }
          }
          else
          {
            if ( *(_BYTE *)(v15 + 7) == 0xF9 )
            {
              v11 = JsonImplementType<bool>::GetUnchecked(v15);
              v21 = 0;
            }
            else
            {
              v11 = 0;
              v21 = 1;
            }
            if ( v21 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xF9,
                (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL,
                v24);
          }
        }
        else if ( !JsonImplementType<unsigned __int64>::ConvertTo(v15, &v32, v18, v19) )
        {
          wil::details::in1diag3::Throw_Hr(
            v20,
            (void *)0xF5,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL,
            v24);
        }
      }
      else
      {
        if ( *(_BYTE *)(v15 + 7) == 0xFB )
        {
          if ( *(_DWORD *)(v15 + 8) == 16 )
            v10 = *(GUID *)JsonValue::Data((JsonValue *)v15, 0LL);
          else
            v10 = 0LL;
          v17 = 0;
        }
        else
        {
          v10 = 0LL;
          v17 = 1;
        }
        if ( v17 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xF1,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL,
            v24);
      }
      j = JsonBuilder::NextIndex(v27, j);
    }
    *(GUID *)&v26[1] = v10;
    Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(v36, (struct _GUID *)&v26[1], v32, v11, v25[0], Unchecked);
    i = JsonBuilder::NextIndex((JsonBuilder *)v7, i);
  }
  return result;
}
