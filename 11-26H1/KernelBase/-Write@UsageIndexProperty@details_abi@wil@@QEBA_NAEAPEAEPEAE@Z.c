/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800775EC
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180077138 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char *v5; // rcx
  char *v7; // rbx
  rsize_t v8; // r9
  bool result; // al
  char *p_Source; // r8
  rsize_t v11; // r9
  rsize_t v12; // rdx
  __int16 Source; // [rsp+20h] [rbp-38h] BYREF

  v5 = *a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v5 + 2;
    if ( v5 + 2 > a3 )
      return 0;
    p_Source = (char *)&Source;
    v11 = 2LL;
    Source = *((_WORD *)this + 2);
    v12 = 2LL;
    goto LABEL_9;
  }
  if ( *((_BYTE *)this + 2) == 2 )
  {
    v7 = v5 + 4;
    if ( v5 + 4 > a3 )
      return 0;
    v12 = 4LL;
    p_Source = (char *)this + 4;
    v11 = 4LL;
LABEL_9:
    memcpy_s(v5, v12, p_Source, v11);
    goto LABEL_4;
  }
  v7 = *a2;
LABEL_4:
  if ( !*(_WORD *)this )
  {
    if ( v7 + 2 > a3 )
      return 0;
    memcpy_s(v7, a3 - v7, (char *)this + 8, 2uLL);
    v7 += 2;
  }
  v8 = *((unsigned __int16 *)this + 4);
  if ( &v7[v8] <= a3 )
  {
    memcpy_s(v7, a3 - v7, *((const void *const *)this + 3), v8);
    result = 1;
    *a2 = &v7[*((unsigned __int16 *)this + 4)];
    return result;
  }
  return 0;
}
