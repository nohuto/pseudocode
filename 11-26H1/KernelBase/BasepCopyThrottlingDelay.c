/*
 * XREFs of BasepCopyThrottlingDelay @ 0x1800738A8
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     SleepEx @ 0x180073B20 (SleepEx.c)
 */

int __fastcall BasepCopyThrottlingDelay(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // r9
  DWORD v10; // r8d
  unsigned __int64 v11; // r11

  LODWORD(v6) = a5;
  if ( a5 )
  {
    v7 = (unsigned __int64)a5 << 10;
    v8 = ((((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
       - a4;
    v9 = ((((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
       - a3;
    v10 = 0;
    v11 = 1000 * a1 / v7;
    v6 = 800 * a2 / v7;
    if ( v11 > v9 )
      v10 = v11 - v9;
    if ( v8 < v6 )
    {
      LODWORD(v6) = v6 - v8;
      if ( v10 <= (unsigned int)v6 )
        v10 = v6;
    }
    if ( v10 )
      LODWORD(v6) = SleepEx(v10, 0);
  }
  return v6;
}
