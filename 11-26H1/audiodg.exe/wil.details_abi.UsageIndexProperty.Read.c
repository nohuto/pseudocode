/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 * Callers:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z
 * Callees:
 *     memcpy_s_0
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char *v5; // r8
  char *v7; // rbx
  __int16 v8; // ax
  unsigned __int8 *v9; // rcx
  bool result; // al
  unsigned __int16 v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = (char *)*a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
    {
      return 0;
    }
    *((_QWORD *)this + 2) = v5;
    v11 = 0;
    memcpy_s_0(&v11, 2uLL, v5, 2uLL);
    *((_DWORD *)this + 1) = v11;
  }
  else if ( *((_BYTE *)this + 2) == 2 )
  {
    v7 = v5 + 4;
    if ( v5 + 4 > (char *)a3 )
    {
      return 0;
    }
    *((_QWORD *)this + 2) = v5;
    memcpy_s_0((char *)this + 4, 4uLL, v5, 4uLL);
  }
  else
  {
    v7 = (char *)*a2;
  }
  v8 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( v8 )
  {
    goto LABEL_11;
  }
  if ( v7 + 2 > (char *)a3 )
  {
    return 0;
  }
  memcpy_s_0((char *)this + 8, 2uLL, v7, 2uLL);
  v7 += 2;
LABEL_11:
  v9 = (unsigned __int8 *)&v7[*((unsigned __int16 *)this + 4)];
  if ( v9 > a3 )
  {
    return 0;
  }
  *((_QWORD *)this + 3) = v7;
  result = 1;
  *a2 = v9;
  return result;
}
