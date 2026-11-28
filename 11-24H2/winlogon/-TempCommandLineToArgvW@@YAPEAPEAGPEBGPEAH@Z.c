/*
 * XREFs of ?TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z @ 0x14002FC1C
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140035184 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 * Callees:
 *     ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z @ 0x14002FD50 (-Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

unsigned __int16 **__fastcall TempCommandLineToArgvW(const unsigned __int16 *a1, int *a2)
{
  DWORD v4; // ecx
  const unsigned __int16 *v5; // rsi
  __int64 v6; // rcx
  unsigned __int16 **v7; // rax
  unsigned __int16 **v8; // rbx
  int v10[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-238h] BYREF

  v10[0] = 0;
  if ( !a2 )
  {
    v4 = 87;
LABEL_13:
    SetLastError(v4);
    return 0LL;
  }
  GetModuleFileNameW(0LL, Filename, 0x104u);
  v5 = (const unsigned __int16 *)Filename;
  if ( *a1 )
    v5 = a1;
  Parse_Cmdline(v5, 0LL, 0LL, a2, v10);
  v6 = *a2;
  if ( (unsigned int)(v6 - 1) > 0x63 || (unsigned int)(v10[0] - 2) > 0x27FE )
  {
    v4 = 534;
    goto LABEL_13;
  }
  v7 = (unsigned __int16 **)LocalAlloc(0x40u, v10[0] + 8 * v6);
  v8 = v7;
  if ( !v7 )
  {
    v4 = 8;
    goto LABEL_13;
  }
  if ( !(unsigned int)Parse_Cmdline(v5, v7, (unsigned __int16 *)&v7[*a2], a2, v10) )
  {
    LocalFree(v8);
    return 0LL;
  }
  return v8;
}
