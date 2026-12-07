/*
 * XREFs of ?ulIndexedGetNearestFromPalentry@@YAKPEAVPALETTE@@K@Z
 * Callers:
 *     ?ulDispatchGFPEFunction@XEPALOBJ@@QEAAKW4GFPE_FUNCTION_ID@@K@Z
 *     ?ulGetMatchFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 *     ?ulGetNearestFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@K@Z
 *     ulGetNearestIndexFromColorref
 * Callees:
 *     ?ulGetNearestFromPalentryNoExactMatchFirst@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 */

__int64 __fastcall ulIndexedGetNearestFromPalentry(struct PALETTE *a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v5; // rdx
  int v6; // eax
  __int64 i; // r8
  unsigned int v9; // ecx
  struct PALETTE *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( HIBYTE(a2) != 2 )
  {
    v5 = *((_QWORD *)a1 + 14);
    v6 = a2 & 0xFFFFFF;
    for ( i = v5; i != v5 + 4LL * *((unsigned int *)a1 + 7); i += 4LL )
    {
      if ( (*(_DWORD *)i & 0xFFFFFF) == v6 )
      {
        i = (i - v5) >> 2;
        goto LABEL_7;
      }
    }
    goto LABEL_8;
  }
  v9 = *((_DWORD *)a1 + 7);
  i = (unsigned __int8)a2;
  if ( (unsigned __int8)a2 >= v9 )
  {
    i = (unsigned __int8)a2 % v9;
  }
LABEL_7:
  if ( (_DWORD)i == -1 )
  {
LABEL_8:
    v10 = a1;
    LODWORD(i) = XEPALOBJ::ulGetNearestFromPalentryNoExactMatchFirst((XEPALOBJ *)&v10, (unsigned int)v2, i, v2);
  }
  return (unsigned int)i;
}
