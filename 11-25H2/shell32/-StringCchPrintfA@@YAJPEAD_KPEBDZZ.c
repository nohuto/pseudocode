/*
 * XREFs of ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18026D11C
 * Callers:
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x1802FC748 (-serialize@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_ts.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1803B95B0 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x1805BBFD4 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _vsnprintf @ 0x18023431C (_vsnprintf.c)
 */

__int64 StringCchPrintfA(char *a1, __int64 a2, const char *a3, ...)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  int v6; // eax
  va_list ArgList; // [rsp+68h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = vsnprintf(a1, a2 - 1, a3, ArgList);
    if ( v6 < 0 || v6 > v5 )
    {
      a1[v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      a1[v5] = 0;
    }
  }
  else
  {
    v4 = -2147024809;
    if ( a2 )
      *a1 = 0;
  }
  return v4;
}
