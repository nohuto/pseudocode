/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 * Callers:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z
 * Callees:
 *     _invalid_parameter_noinfo
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  unsigned __int16 *v4; // r9
  __int16 v8; // ax
  unsigned __int16 *v9; // rdi
  unsigned __int8 *v10; // rcx
  bool result; // al
  unsigned __int16 *v12; // rdi
  unsigned __int16 v13; // ax
  _DWORD *v14; // rcx
  unsigned __int16 *v15; // rsi

  v3 = *((_BYTE *)this + 2);
  v4 = (unsigned __int16 *)*a2;
  if ( v3 == 1 )
  {
    v12 = v4 + 1;
    if ( v4 + 1 > (unsigned __int16 *)a3 )
    {
      return 0;
    }
    *((_QWORD *)this + 2) = v4;
    if ( v4 )
    {
      v13 = *v4;
    }
    else
    {
      *(_DWORD *)_o__errno() = 22;
      invalid_parameter_noinfo();
      v13 = 0;
    }
    *((_DWORD *)this + 1) = v13;
    goto LABEL_19;
  }
  if ( v3 != 2 )
  {
    goto LABEL_3;
  }
  v12 = v4 + 2;
  if ( v4 + 2 > (unsigned __int16 *)a3 )
  {
    return 0;
  }
  *((_QWORD *)this + 2) = v4;
  v14 = (_DWORD *)((char *)this + 4);
  if ( !v14 )
  {
    goto LABEL_18;
  }
  if ( !v4 )
  {
    *v14 = 0;
LABEL_18:
    *(_DWORD *)_o__errno() = 22;
    invalid_parameter_noinfo();
    goto LABEL_19;
  }
  *v14 = *(_DWORD *)v4;
LABEL_19:
  v4 = v12;
LABEL_3:
  v8 = *(_WORD *)this;
  v9 = (unsigned __int16 *)((char *)this + 8);
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( v8 )
  {
    goto LABEL_4;
  }
  v15 = v4 + 1;
  if ( v4 + 1 > (unsigned __int16 *)a3 )
  {
    return 0;
  }
  if ( this == (wil::details_abi::UsageIndexProperty *)-8LL )
  {
    goto LABEL_24;
  }
  if ( !v4 )
  {
    *v9 = 0;
LABEL_24:
    *(_DWORD *)_o__errno() = 22;
    invalid_parameter_noinfo();
    goto LABEL_25;
  }
  *v9 = *v4;
LABEL_25:
  v4 = v15;
LABEL_4:
  v10 = (unsigned __int8 *)v4 + *v9;
  if ( v10 <= a3 )
  {
    *((_QWORD *)this + 3) = v4;
    result = 1;
    *a2 = v10;
    return result;
  }
  return 0;
}
