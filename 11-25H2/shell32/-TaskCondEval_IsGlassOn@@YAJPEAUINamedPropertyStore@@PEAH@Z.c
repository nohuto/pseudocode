/*
 * XREFs of ?TaskCondEval_IsGlassOn@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803D5030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall TaskCondEval_IsGlassOn(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // eax
  int v4; // ecx
  __int128 pvParam; // [rsp+20h] [rbp-28h] BYREF

  pvParam = 0LL;
  LODWORD(pvParam) = 16;
  v3 = SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0);
  v4 = 0;
  if ( !v3 || (BYTE4(pvParam) & 1) == 0 )
    v4 = 1;
  *a2 = v4;
  return 0LL;
}
