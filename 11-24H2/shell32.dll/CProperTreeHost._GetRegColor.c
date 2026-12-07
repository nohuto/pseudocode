/*
 * XREFs of ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z
 * Callers:
 *     ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CProperTreeHost::_GetRegColor(CProperTreeHost *this, unsigned int a2, const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF

  v4 = SKGetValueW(1LL, 0LL, (__int64)a3, 0LL, (__int64)&v7, (__int64)&v8, 0x400000000LL);
  v5 = v7;
  if ( v4 < 0 )
  {
    return a2;
  }
  return v5;
}
