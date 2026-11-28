/*
 * XREFs of WriteConsoleInternal @ 0x1800DE5C8
 * Callers:
 *     WriteConsoleA @ 0x1800DE550 (WriteConsoleA.c)
 *     WriteConsoleW @ 0x1800DE590 (WriteConsoleW.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x1800DE6B0 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall WriteConsoleInternal(void *a1, __int64 a2, int a3, unsigned int *a4, char a5)
{
  __int64 result; // rax
  unsigned int v7; // ecx
  __int64 v8; // [rsp+50h] [rbp-38h] BYREF
  __int64 v9; // [rsp+58h] [rbp-30h]
  __int128 v10; // [rsp+60h] [rbp-28h]
  __int128 v11; // [rsp+70h] [rbp-18h]

  v10 = 0LL;
  HIDWORD(v8) = 0;
  v11 = 0LL;
  if ( !NtCurrentPeb()->ProcessParameters->ConsoleHandle )
    return 3221225480LL;
  BYTE12(v10) = a5;
  if ( a5 )
    LODWORD(v8) = 2 * a3;
  else
    LODWORD(v8) = a3;
  v9 = a2;
  result = ConsoleCallServerGeneric(a1, 8, (__int64)&v8, 1, 0LL, 0);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -1073741811 )
      return 3221225480LL;
  }
  else if ( a4 )
  {
    v7 = DWORD2(v10);
    *a4 = DWORD2(v10);
    if ( a5 )
      *a4 = v7 >> 1;
  }
  return result;
}
