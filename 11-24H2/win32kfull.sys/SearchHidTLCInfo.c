/*
 * XREFs of SearchHidTLCInfo
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     <none>
 */

__int64 *__fastcall SearchHidTLCInfo(__int64 a1, __int16 a2)
{
  __int16 v3; // si
  __int64 v4; // rcx
  __int64 *i; // rbx

  v3 = a1;
  for ( i = *(__int64 **)(W32GetUserSessionState(a1) + 184);
        i != (__int64 *)(W32GetUserSessionState(v4) + 184);
        i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 8) == v3 && *((_WORD *)i + 9) == a2 )
    {
      return i;
    }
  }
  return 0LL;
}
