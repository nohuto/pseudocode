/*
 * XREFs of ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z @ 0x1801C1FE0
 * Callers:
 *     ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z @ 0x180162F00 (-ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::_GetRegColor(CProperTreeHost *this, unsigned int a2, const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF

  v7 = 0;
  v8 = 4;
  v4 = SKGetValueW(1LL, 0LL, a3, 0LL, &v7, &v8);
  v5 = v7;
  if ( v4 < 0 )
    return a2;
  return v5;
}
