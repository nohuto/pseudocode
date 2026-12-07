/*
 * XREFs of ?GetDestListFileName@@YAJPEBGPEAGI@Z
 * Callers:
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z
 * Callees:
 *     ?GetDestinationsPath@@YAJW4DESTLISTKIND@@PEAGI@Z
 *     ?HashAppID@@YAJPEBGPEAGI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetDestListFileName(char *a1, char *a2)
{
  __int64 result; // rax
  int v5; // ebx
  __int64 v6; // rdx
  WCHAR pszMore[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  *(_WORD *)a2 = 0;
  result = GetDestinationsPath((__int64)a1, a2);
  if ( (int)result >= 0 )
  {
    v5 = HashAppID(a1, pszMore);
    if ( v5 < 0 )
    {
      v6 = 78LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\destlistutils.h",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v5 = PathCchAppend((PWSTR)a2, 0x104uLL, pszMore);
    if ( v5 < 0 )
    {
      v6 = 80LL;
      goto LABEL_4;
    }
    v5 = StringCchCatW((unsigned __int16 *)a2, 260LL, (char *)L".automaticDestinations-ms");
    if ( v5 < 0 )
    {
      v6 = 81LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return result;
}
