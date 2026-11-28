/*
 * XREFs of ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1804CDA64
 * Callers:
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804CD688 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Net_ConnectDrive@@YAHPEBGPEAG@Z @ 0x1804CD228 (-Net_ConnectDrive@@YAHPEBGPEAG@Z.c)
 *     ?Path_ChangeUNCToDrive@@YAJPEAGKG@Z @ 0x1804CD308 (-Path_ChangeUNCToDrive@@YAJPEAGKG@Z.c)
 *     ?PrivatePathStripToRoot@@YAHPEAG@Z @ 0x1804CD3C4 (-PrivatePathStripToRoot@@YAHPEAG@Z.c)
 */

__int64 __fastcall _DDE_RemapShare(struct _DDECONV *a1, char *a2, unsigned int a3)
{
  unsigned __int16 v6; // r8
  int v7; // ebx
  unsigned __int16 v9[8]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR String1[264]; // [rsp+30h] [rbp-248h] BYREF

  StringCchCopyW((char *)String1, 260LL, a2);
  PrivatePathStripToRoot(String1);
  if ( !lstrcmpiW(String1, (LPCWSTR)a1 + 284) )
  {
    v6 = *((_WORD *)a1 + 544);
    return (unsigned int)Path_ChangeUNCToDrive(a2, a3, v6);
  }
  v9[0] = 0;
  v7 = -2147467259;
  if ( (unsigned int)Net_ConnectDrive(String1, v9) )
  {
    v7 = StringCchCopyW((char *)a1 + 568, 260LL, (char *)String1);
    if ( v7 >= 0 )
    {
      v6 = v9[0];
      *(_DWORD *)a1 |= 2u;
      *((_WORD *)a1 + 544) = v6;
      return (unsigned int)Path_ChangeUNCToDrive(a2, a3, v6);
    }
  }
  return (unsigned int)v7;
}
