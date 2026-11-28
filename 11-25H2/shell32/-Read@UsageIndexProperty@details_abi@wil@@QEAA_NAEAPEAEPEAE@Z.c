/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18002F524
 * Callers:
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x180030168 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800309E0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1801230B8 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180233FC6 (_invalid_parameter_noinfo.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  unsigned __int16 *v4; // r9
  wil::details_abi::UsageIndexProperty *v7; // rbx
  unsigned __int16 *v8; // rdi
  unsigned __int16 v9; // ax
  __int16 v10; // ax
  unsigned __int16 *v11; // rdi
  unsigned __int8 *v12; // rcx
  bool result; // al
  unsigned __int16 *v14; // rsi

  v3 = *((_BYTE *)this + 2);
  v4 = (unsigned __int16 *)*a2;
  v7 = this;
  if ( v3 == 1 )
  {
    v8 = v4 + 1;
    if ( v4 + 1 > (unsigned __int16 *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v4;
    if ( v4 )
    {
      v9 = *v4;
    }
    else
    {
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      v9 = 0;
    }
    *((_DWORD *)v7 + 1) = v9;
    goto LABEL_6;
  }
  if ( v3 == 2 )
  {
    v8 = v4 + 2;
    if ( v4 + 2 > (unsigned __int16 *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v4;
    this = (wil::details_abi::UsageIndexProperty *)((char *)this + 4);
    if ( this )
    {
      if ( v4 )
      {
        *(_DWORD *)this = *(_DWORD *)v4;
        goto LABEL_6;
      }
      *(_DWORD *)this = 0;
    }
    *(_DWORD *)_o__errno(this) = 22;
    invalid_parameter_noinfo();
LABEL_6:
    v4 = v8;
  }
  v10 = *(_WORD *)v7;
  v11 = (unsigned __int16 *)((char *)v7 + 8);
  *((_WORD *)v7 + 4) = *(_WORD *)v7;
  if ( v10 )
    goto LABEL_8;
  v14 = v4 + 1;
  if ( v4 + 1 > (unsigned __int16 *)a3 )
    return 0;
  if ( v7 != (wil::details_abi::UsageIndexProperty *)-8LL )
  {
    if ( v4 )
    {
      *v11 = *v4;
      goto LABEL_24;
    }
    *v11 = 0;
  }
  *(_DWORD *)_o__errno(this) = 22;
  invalid_parameter_noinfo();
LABEL_24:
  v4 = v14;
LABEL_8:
  v12 = (unsigned __int8 *)v4 + *v11;
  if ( v12 <= a3 )
  {
    *((_QWORD *)v7 + 3) = v4;
    result = 1;
    *a2 = v12;
    return result;
  }
  return 0;
}
