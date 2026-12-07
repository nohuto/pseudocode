/*
 * XREFs of UrlEncode
 * Callers:
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z
 *     ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 *     WideStrToUrlEncode
 */

HRESULT __fastcall UrlEncode(const WCHAR *a1, LPWSTR *a2)
{
  HRESULT result; // eax
  CHAR psz[2096]; // [rsp+20h] [rbp-848h] BYREF

  *a2 = 0LL;
  result = WideStrToUrlEncode(a1, psz);
  if ( result >= 0 )
  {
    return SHStrDupA(psz, a2);
  }
  return result;
}
