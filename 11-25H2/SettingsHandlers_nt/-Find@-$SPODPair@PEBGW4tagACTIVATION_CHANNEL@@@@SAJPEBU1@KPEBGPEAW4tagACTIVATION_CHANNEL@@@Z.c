/*
 * XREFs of ?Find@?$SPODPair@PEBGW4tagACTIVATION_CHANNEL@@@@SAJPEBU1@KPEBGPEAW4tagACTIVATION_CHANNEL@@@Z @ 0x1802A7DD8
 * Callers:
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802A9008 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SPODPair<unsigned short const *,enum tagACTIVATION_CHANNEL>::Find(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        _DWORD *a4)
{
  unsigned int v4; // ebx
  unsigned int i; // edi
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rcx

  v4 = 0;
  for ( i = 0; i != 2; ++i )
  {
    if ( *(const WCHAR **)(a1 + 16LL * i) == a3 )
      goto LABEL_10;
    v9 = a3;
    v10 = &LocaleName;
    if ( !a3 )
      v9 = &LocaleName;
    if ( *(_QWORD *)(a1 + 16LL * i) )
      v10 = *(const WCHAR **)(a1 + 16LL * i);
    if ( !(unsigned int)_o__wcsicmp(v10, v9) )
    {
LABEL_10:
      *a4 = *(_DWORD *)(a1 + 16LL * i + 8);
      goto LABEL_12;
    }
  }
  v4 = -2147023728;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147023728);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
