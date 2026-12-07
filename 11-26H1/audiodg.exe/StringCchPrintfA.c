/*
 * XREFs of ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 * Callers:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBDU_GUID@@@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     _vsnprintf
 */

__int64 StringCchPrintfA(char *a1, unsigned __int64 a2, const char *a3, ...)
{
  unsigned __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( !a2 )
  {
    return 2147942487LL;
  }
  if ( a2 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
    *a1 = 0;
  }
  else
  {
    v4 = a2 - 1;
    v5 = vsnprintf(a1, a2 - 1, a3, va);
    if ( v5 < 0 || (v6 = v5, v5 > v4) )
    {
      a1[v4] = 0;
      return 2147942522LL;
    }
    else
    {
      result = 0LL;
      if ( v6 == v4 )
      {
        a1[v4] = 0;
      }
    }
  }
  return result;
}
