/*
 * XREFs of ?SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z @ 0x180100FA0
 * Callers:
 *     ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x1800C6014 (-_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180100FD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetAppId(InputGlobalToolHandler *this, const unsigned __int16 *a2)
{
  __int64 v2; // r8
  char *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v3 = (char *)this + 144;
  try
  {
    std::wstring::assign(v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3A4,
                           (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v4);
  }
  return result;
}
