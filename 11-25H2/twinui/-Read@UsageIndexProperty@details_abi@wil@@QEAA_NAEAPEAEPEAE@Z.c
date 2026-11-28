/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180091374
 * Callers:
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x18001C4C8 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18001D2AC (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18009123C (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x180111B76 (_invalid_parameter_noinfo.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  unsigned __int8 *v4; // r9
  wil::details_abi::UsageIndexProperty *v7; // rbx
  __int16 v8; // ax
  _WORD *v9; // rdi
  unsigned __int8 *v10; // rcx
  bool result; // al
  unsigned __int8 *v12; // rdi
  unsigned __int16 v13; // ax
  unsigned __int8 *v14; // rsi

  v3 = *((_BYTE *)this + 2);
  v4 = *a2;
  v7 = this;
  if ( v3 == 1 )
  {
    v12 = v4 + 2;
    if ( v4 + 2 > a3 )
      return 0;
    *((_QWORD *)this + 2) = v4;
    if ( v4 )
    {
      v13 = *(_WORD *)v4;
    }
    else
    {
      *(_DWORD *)_o__errno(this, a2, a3, 0LL) = 22;
      invalid_parameter_noinfo();
      v13 = 0;
    }
    *((_DWORD *)v7 + 1) = v13;
    goto LABEL_19;
  }
  if ( v3 != 2 )
    goto LABEL_3;
  v12 = v4 + 4;
  if ( v4 + 4 > a3 )
    return 0;
  *((_QWORD *)this + 2) = v4;
  this = (wil::details_abi::UsageIndexProperty *)((char *)this + 4);
  if ( !this )
    goto LABEL_18;
  if ( !v4 )
  {
    *(_DWORD *)this = 0;
LABEL_18:
    *(_DWORD *)_o__errno(this, a2, a3, v4) = 22;
    invalid_parameter_noinfo();
    goto LABEL_19;
  }
  *(_DWORD *)this = *(_DWORD *)v4;
LABEL_19:
  v4 = v12;
LABEL_3:
  v8 = *(_WORD *)v7;
  v9 = (_WORD *)((char *)v7 + 8);
  *((_WORD *)v7 + 4) = *(_WORD *)v7;
  if ( v8 )
    goto LABEL_4;
  v14 = v4 + 2;
  if ( v4 + 2 > a3 )
    return 0;
  if ( v7 == (wil::details_abi::UsageIndexProperty *)-8LL )
    goto LABEL_24;
  if ( !v4 )
  {
    *v9 = 0;
LABEL_24:
    *(_DWORD *)_o__errno(this, a2, a3, v4) = 22;
    invalid_parameter_noinfo();
    goto LABEL_25;
  }
  *v9 = *(_WORD *)v4;
LABEL_25:
  v4 = v14;
LABEL_4:
  v10 = &v4[(unsigned __int16)*v9];
  if ( v10 <= a3 )
  {
    *((_QWORD *)v7 + 3) = v4;
    result = 1;
    *a2 = v10;
    return result;
  }
  return 0;
}
