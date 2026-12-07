/*
 * XREFs of DwmAsyncDesktopFree
 * Callers:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     xxxCreateDesktopEx
 *     xxxDwmStopRedirection
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall DwmAsyncDesktopFree(PVOID Object, __int64 a2)
{
  unsigned int v3; // ebx
  _OWORD v5[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-28h]

  v3 = -1073741823;
  if ( Object )
  {
    v6[0] = 0LL;
    *(_QWORD *)((char *)&v6[1] + 4) = a2;
    memset(v5, 0, sizeof(v5));
    LODWORD(v5[0]) = 3407884;
    WORD2(v5[0]) = 0x8000;
    LODWORD(v6[1]) = 1073741840;
    v3 = LpcRequestPort((__int64)Object, (__int64)v5);
    ObfDereferenceObject(Object);
  }
  return v3;
}
