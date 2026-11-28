/*
 * XREFs of ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x18049D130
 * Callers:
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18049A04C (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x18049D130 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800BE384 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z @ 0x18049A194 (-FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x18049D130 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall UpdateNamespaceUriItem(PCWSTR *a1)
{
  int updated; // edi
  PWSTR v3; // rax
  char *v4; // r8
  unsigned __int64 v5; // rax
  unsigned __int16 *v6; // rcx
  struct XMLPROP_ITEM *i; // rbx
  char v9[528]; // [rsp+20h] [rbp-228h] BYREF

  updated = 0;
  v3 = StrChrW(a1[2], 0x3Au);
  if ( !v3 )
  {
    v6 = 0LL;
    goto LABEL_7;
  }
  v4 = (char *)a1[2];
  v5 = ((char *)v3 - v4) >> 1;
  if ( v5 >= 0x104 )
  {
    updated = -2147467259;
  }
  else
  {
    updated = StringCchCopyNW(v9, 260LL, v4, v5);
    if ( updated >= 0 )
    {
      v6 = (unsigned __int16 *)v9;
LABEL_7:
      a1[6] = (PCWSTR)FindNamespaceUriItem(v6, (const struct XMLPROP_ITEM *)a1);
    }
  }
  for ( i = (struct XMLPROP_ITEM *)a1[4]; updated >= 0 && i; i = *(struct XMLPROP_ITEM **)i )
  {
    if ( *((_DWORD *)i + 2) == 6 )
      updated = UpdateNamespaceUriItem(i);
  }
  return (unsigned int)updated;
}
