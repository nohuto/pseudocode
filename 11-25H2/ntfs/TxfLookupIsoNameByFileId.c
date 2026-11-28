/*
 * XREFs of TxfLookupIsoNameByFileId @ 0x14028944C
 * Callers:
 *     TxfBuildIsolatedNormalizedName @ 0x140102F58 (TxfBuildIsolatedNormalizedName.c)
 *     NtfsBuildRelativeName @ 0x1401693A0 (NtfsBuildRelativeName.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall TxfLookupIsoNameByFileId(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _RTL_AVL_TABLE *v4; // rdi
  BOOLEAN i; // dl
  _WORD *v7; // rax
  _WORD *v8; // r9
  __int16 v9; // ax
  _WORD *v10; // rcx

  v4 = (_RTL_AVL_TABLE *)(a1 + 120);
  for ( i = 1; ; i = 0 )
  {
    v7 = RtlEnumerateGenericTableAvl(v4, i);
    v8 = v7;
    if ( !v7 )
      break;
    v9 = *v7 & 3;
    if ( v9 == 2 )
    {
      v10 = v8;
    }
    else if ( v9 == 1 )
    {
      v10 = (_WORD *)*((_QWORD *)v8 + 1);
    }
    else
    {
      v10 = 0LL;
    }
    if ( *(char *)v10 < 0 && *a2 == *(_QWORD *)(v10 + 18) )
    {
      *a3 = v10;
      return v8;
    }
  }
  *a3 = 0LL;
  return 0LL;
}
