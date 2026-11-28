/*
 * XREFs of ??1?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ @ 0x1800BE01C
 * Callers:
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$1 @ 0x1803C37CA (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::~vector<unsigned short>(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = std::_Deallocate<16,0>(v2, 2 * ((a1[2] - v2) >> 1));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
