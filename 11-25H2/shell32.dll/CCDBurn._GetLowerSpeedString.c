/*
 * XREFs of ?_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     __security_check_cookie
 *     SHFormatMessageArg
 */

unsigned __int16 *__fastcall CCDBurn::_GetLowerSpeedString(CCDBurn *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v3; // rbx
  int v6; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF

  v3 = 0LL;
  pv = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              0x3134u,
              (__int64)a3,
              (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExCoAlloc,
              v6,
              (char *)&pv) >= 0 )
  {
    v8 = 0LL;
    if ( (int)SHFormatMessageArg(0x500u, pv, 0, 0, (WCHAR *)&v8, 0, a3) >= 0 )
    {
      v3 = v8;
    }
    CoTaskMemFree(pv);
  }
  return (unsigned __int16 *)v3;
}
