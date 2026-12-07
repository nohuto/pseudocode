/*
 * XREFs of DbgExecuteCmd
 * Callers:
 *     Debugger
 * Callees:
 *     _guard_dispatch_icall
 *     DbgParseOneArg
 *     PrintDebugMessage
 */

__int64 __fastcall DbgExecuteCmd(__int64 a1, const char *a2, char **a3)
{
  unsigned int v3; // r10d
  unsigned int v4; // ebx
  int i; // eax
  __int64 v8; // rdi
  const char *v9; // rdx
  char *v10; // rbp
  unsigned int v11; // esi
  char *v12; // rax
  char *v13; // rax
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+64h] [rbp+Ch]

  v16 = HIDWORD(a1);
  v3 = 0;
  v4 = 0;
  v15 = 0;
  for ( i = 0; ; ++i )
  {
    v8 = 4LL * i;
    v9 = (&DbgCmds)[v8];
    if ( !v9 )
    {
      break;
    }
    if ( !strcmp(a2, v9) )
    {
      if ( ((__int64)(&DbgCmds)[v8 + 1] & 1) != 0 )
      {
        v4 = -1;
        break;
      }
      v10 = (&DbgCmds)[v8 + 2];
      v11 = 0;
      if ( v10 )
      {
        do
        {
          v12 = strtok_s(0LL, " \t\n", a3);
          if ( !v12 )
          {
            break;
          }
          v4 = DbgParseOneArg((__int64)v10, v12, ++v11, &v15);
        }
        while ( !v4 );
        if ( v4 )
        {
          v4 = -3;
          break;
        }
        v3 = v15;
      }
      v13 = (&DbgCmds)[v8 + 3];
      if ( v13 )
      {
        v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v13)(0LL, 0LL, v11, v3);
      }
      break;
    }
  }
  if ( !(&DbgCmds)[v8] )
  {
    PrintDebugMessage(0xE6u, a2, 0LL, 0LL, 0LL);
    return (unsigned int)-2;
  }
  return v4;
}
