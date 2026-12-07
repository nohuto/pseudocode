/*
 * XREFs of ?evaluate@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ
 */

void __fastcall MaliciousTextScanning::details::_tip_ScannerTest::evaluate(
        MaliciousTextScanning::details::_tip_ScannerTest *this)
{
  const char *v2; // rdx
  __int64 v3; // r9
  _DWORD *v4; // rax
  const char *v5; // rdx
  const char *v6; // rax
  __int64 v7; // rcx
  __int16 v8; // r9
  const char *v9; // rax
  __int64 v10; // r9
  char v11; // r10
  char v12; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  v3 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v3 + 80) )
  {
    if ( *(_BYTE *)(v3 + 152) )
    {
      return;
    }
    *(_WORD *)(v3 + 154) = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v3 + 56) & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 64) && !*((_BYTE *)this + 50) )
    {
      v4 = (_DWORD *)std::optional<enum MaliciousTextScanning::details::_tip_ScannerTest::reason>::value((__int64)this + 60);
      if ( *v4 == 4 )
      {
        v6 = tip2::details::reason_string(
               (tip2::details *)"reason::clipboard_format_load_chromium",
               (const char *)(unsigned int)(*v4 - 4));
        v7 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v7 + 152) )
        {
          return;
        }
        *(_WORD *)(v7 + 154) = v8;
      }
      else
      {
        v5 = (const char *)(unsigned int)(*v4 - 5);
        if ( *v4 == 5 )
        {
          v6 = tip2::details::reason_string((tip2::details *)"reason::clipboard_format_load_firefox", v5);
          v7 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v7 + 152) )
          {
            return;
          }
          *(_WORD *)(v7 + 154) = 5;
        }
        else
        {
          if ( *v4 != 6 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xBA,
              (int)"shell\\shell32\\MaliciousTextScanning.h",
              (const char *)4);
          }
          v6 = tip2::details::reason_string((tip2::details *)"reason::clipboard_format_load_ie", v5);
          v7 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v7 + 152) )
          {
            return;
          }
          *(_WORD *)(v7 + 154) = 6;
        }
      }
      *(_BYTE *)(v7 + 152) = 3;
      *(_QWORD *)(v7 + 160) = v6;
      return;
    }
    if ( *((int *)this + 13) < 0x8000 )
    {
      v9 = tip2::details::reason_string((tip2::details *)"reason::no_malicious_content_detected", v2);
      if ( v12 )
      {
        if ( *(_BYTE *)(v10 + 152) )
        {
          return;
        }
        *(_BYTE *)(v10 + 152) = 2;
        *(_WORD *)(v10 + 154) = 10;
        goto LABEL_33;
      }
      if ( *(_BYTE *)(v10 + 152) )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 10;
    }
    else
    {
      v9 = tip2::details::reason_string((tip2::details *)"reason::malicious_content_detected", v2);
      if ( v11 )
      {
        if ( *(_BYTE *)(v10 + 152) )
        {
          return;
        }
        *(_BYTE *)(v10 + 152) = 2;
        *(_WORD *)(v10 + 154) = 9;
        goto LABEL_33;
      }
      if ( *(_BYTE *)(v10 + 152) )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 9;
    }
    *(_BYTE *)(v10 + 152) = 1;
LABEL_33:
    *(_QWORD *)(v10 + 160) = v9;
    return;
  }
  if ( !*(_BYTE *)(v3 + 152) )
  {
    *(_WORD *)(v3 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v3 + 152) = 3;
    *(_QWORD *)(v3 + 160) = 0LL;
  }
}
