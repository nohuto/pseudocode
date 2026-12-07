/*
 * XREFs of ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 * Callees:
 *     ?FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 *     __security_check_cookie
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
    {
      updated = UpdateNamespaceUriItem(i);
    }
  }
  return (unsigned int)updated;
}
