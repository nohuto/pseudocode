/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     memcpy_s_0
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char *v5; // rcx
  char *v7; // rbx
  char *p_Source; // r8
  rsize_t v9; // r9
  rsize_t v10; // rdx
  rsize_t v11; // r9
  bool result; // al
  __int16 Source; // [rsp+40h] [rbp+8h] BYREF

  v5 = *a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v5 + 2;
    if ( v5 + 2 > a3 )
    {
      return 0;
    }
    p_Source = (char *)&Source;
    v9 = 2LL;
    Source = *((_WORD *)this + 2);
    v10 = 2LL;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 2) == 2 )
  {
    v7 = v5 + 4;
    if ( v5 + 4 > a3 )
    {
      return 0;
    }
    v10 = 4LL;
    p_Source = (char *)this + 4;
    v9 = 4LL;
LABEL_4:
    memcpy_s_0(v5, v10, p_Source, v9);
    goto LABEL_9;
  }
  v7 = *a2;
LABEL_9:
  if ( *(_WORD *)this )
  {
    goto LABEL_12;
  }
  if ( v7 + 2 > a3 )
  {
    return 0;
  }
  memcpy_s_0(v7, a3 - v7, (char *)this + 8, 2uLL);
  v7 += 2;
LABEL_12:
  v11 = *((unsigned __int16 *)this + 4);
  if ( &v7[v11] > a3 )
  {
    return 0;
  }
  memcpy_s_0(v7, a3 - v7, *((const void *const *)this + 3), v11);
  result = 1;
  *a2 = &v7[*((unsigned __int16 *)this + 4)];
  return result;
}
