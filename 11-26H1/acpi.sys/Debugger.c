/*
 * XREFs of Debugger
 * Callers:
 *     AMLIDebugger
 *     RunContext
 * Callees:
 *     __security_check_cookie
 *     _stricmp_0
 *     ConPrompt
 *     DbgExecuteCmd
 *     memset
 *     RtlStringCchCatA
 *     RtlStringCchCopyA
 */

__int64 __fastcall Debugger(__int64 a1)
{
  char *v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax
  char *Context; // [rsp+20h] [rbp-E0h] BYREF
  CHAR Name[8]; // [rsp+28h] [rbp-D8h] BYREF
  CHAR Command[272]; // [rsp+30h] [rbp-D0h] BYREF
  char pszSrc[256]; // [rsp+140h] [rbp+40h] BYREF
  char pszDest[256]; // [rsp+240h] [rbp+140h] BYREF

  Context = 0LL;
  do
  {
    do
    {
LABEL_2:
      ConPrompt(a1, pszSrc);
      RtlStringCchCopyA(pszDest, 0x100uLL, pszSrc);
      v1 = strtok_s(pszSrc, " \t\n", &Context);
    }
    while ( !v1 );
    for ( i = 0LL; (unsigned int)i < 0x11; i = (unsigned int)(i + 1) )
    {
      if ( !stricmp_0(off_1400730A0[i], v1) )
      {
        memset(Command, 0, 0x109uLL);
        strcpy(Name, "ACPI");
        RtlStringCchCopyA(Command, 0x109uLL, "!AMLI ");
        RtlStringCchCatA(Command, 0x109uLL, pszDest);
        RtlStringCchCatA(Command, 0x109uLL, " ; g");
        DbgCommandString(Name, Command);
        goto LABEL_2;
      }
    }
    result = DbgExecuteCmd(a1, v1, &Context);
  }
  while ( (_DWORD)result != -1 );
  return result;
}
