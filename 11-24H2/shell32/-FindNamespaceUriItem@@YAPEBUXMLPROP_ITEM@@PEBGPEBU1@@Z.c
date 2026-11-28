/*
 * XREFs of ?FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z @ 0x18048EA24
 * Callers:
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x1804919C0 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?IsNamespaceAttribute@@YAHPEBG0@Z @ 0x1804902A0 (-IsNamespaceAttribute@@YAHPEBG0@Z.c)
 */

const struct XMLPROP_ITEM *__fastcall FindNamespaceUriItem(PCWSTR a1, const struct XMLPROP_ITEM *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rdi

  v2 = (__int64 *)*((_QWORD *)a2 + 4);
  v4 = 0LL;
  while ( v2 )
  {
    if ( *((_DWORD *)v2 + 2) == 3 && (unsigned int)IsNamespaceAttribute((PCWSTR)v2[2], a1)
      || *((_DWORD *)v2 + 2) == 1 && (unsigned int)IsNamespaceAttribute((PCWSTR)v2[2], a1) )
    {
      return (const struct XMLPROP_ITEM *)v2;
    }
    v2 = (__int64 *)*v2;
  }
  return (const struct XMLPROP_ITEM *)v4;
}
