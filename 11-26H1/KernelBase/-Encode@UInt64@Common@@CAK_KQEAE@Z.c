/*
 * XREFs of ?Encode@UInt64@Common@@CAK_KQEAE@Z @ 0x18015B5BC
 * Callers:
 *     ?Encode@UInt64@Common@@SAJ_KPEAGKPEAK@Z @ 0x18015B658 (-Encode@UInt64@Common@@SAJ_KPEAGKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::UInt64::Encode(unsigned __int64 a1, unsigned __int8 *const a2)
{
  unsigned __int8 *v2; // r9
  unsigned __int64 i; // r8
  unsigned __int8 *v4; // r9

  v2 = a2 + 20;
  a2[20] = 0;
  for ( i = a1; i > 0xFFFFFFFF; i /= 0xAuLL )
    *--v2 = i % 0xA + 48;
  for ( ; (unsigned int)i >= 0xA; LODWORD(i) = (unsigned int)i / 0xA )
    *--v2 = (unsigned int)i % 0xA + 48;
  v4 = v2 - 1;
  *v4 = i + 48;
  return (unsigned int)((_DWORD)a2 - (_DWORD)v4 + 21);
}
