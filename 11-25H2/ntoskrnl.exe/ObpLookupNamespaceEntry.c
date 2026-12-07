/*
 * XREFs of ObpLookupNamespaceEntry
 * Callers:
 *     NtOpenPrivateNamespace
 *     ObpRegisterPrivateNamespace
 * Callees:
 *     ObpCompareNamespaceEntry
 */

_QWORD *__fastcall ObpLookupNamespaceEntry(__int64 a1, __int64 a2)
{
  _QWORD **v3; // rdi
  _QWORD *i; // rbx

  v3 = (_QWORD **)(a1 + 16LL * *(unsigned __int8 *)(a2 + 40));
  for ( i = *v3; ; i = (_QWORD *)*i )
  {
    if ( i == v3 )
    {
      return 0LL;
    }
    if ( i[3] == *(_QWORD *)(a2 + 24) && (unsigned int)ObpCompareNamespaceEntry((__int64)i, a2) )
    {
      break;
    }
  }
  return i;
}
