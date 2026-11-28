/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x140038680
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1400077D0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s_0 @ 0x14006BC78 (memcpy_s_0.c)
 */

char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char v3; // al
  char *v5; // rdi
  unsigned __int16 *v8; // rbp
  rsize_t v9; // r9
  char *v11; // rbp
  char *v12; // r8
  rsize_t v13; // r9
  rsize_t v14; // rdx
  __int16 v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_BYTE *)this + 2);
  v5 = *a2;
  if ( v3 == 1 )
  {
    v11 = v5 + 2;
    if ( v5 + 2 > a3 )
      return 0;
    v12 = (char *)&v15;
    v13 = 2LL;
    v15 = *((_WORD *)this + 2);
    v14 = 2LL;
    goto LABEL_11;
  }
  if ( v3 == 2 )
  {
    v11 = v5 + 4;
    if ( v5 + 4 > a3 )
      return 0;
    v14 = 4LL;
    v12 = (char *)this + 4;
    v13 = 4LL;
LABEL_11:
    memcpy_s_0(v5, v14, v12, v13);
    v5 = v11;
  }
  if ( *(_WORD *)this )
  {
    v8 = (unsigned __int16 *)((char *)this + 8);
  }
  else
  {
    if ( v5 + 2 > a3 )
      return 0;
    v8 = (unsigned __int16 *)((char *)this + 8);
    memcpy_s_0(v5, a3 - v5, (char *)this + 8, 2uLL);
    v5 += 2;
  }
  v9 = *v8;
  if ( &v5[v9] <= a3 )
  {
    memcpy_s_0(v5, a3 - v5, *((const void *const *)this + 3), v9);
    *a2 = &v5[*v8];
    return 1;
  }
  return 0;
}
