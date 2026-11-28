/*
 * XREFs of InitExeName @ 0x18006373C
 * Callers:
 *     ConsoleInitialize @ 0x1800631B0 (ConsoleInitialize.c)
 * Callees:
 *     __report_rangecheckfailure @ 0x1801305B0 (__report_rangecheckfailure.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 InitExeName()
{
  _LIST_ENTRY *Flink; // rdx
  unsigned __int16 v1; // bx
  size_t Blink_low; // r8
  _LIST_ENTRY *v3; // rdx
  unsigned __int64 v4; // rcx
  __int64 result; // rax

  if ( !ExeNameInitialized )
  {
    Flink = NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink;
    if ( LOWORD(Flink[5].Blink) >= 0x200u )
      v1 = 255;
    else
      v1 = LOWORD(Flink[5].Blink) >> 1;
    Blink_low = LOWORD(Flink[5].Blink);
    v3 = Flink[6].Flink;
    ExeNameLength = v1;
    memcpy_0(&gExeNameBuffer, v3, Blink_low);
    v4 = 2LL * v1;
    if ( v4 >= 0x200 )
      _report_rangecheckfailure();
    result = 0LL;
    ExeNameInitialized = 1;
    *(_WORD *)((char *)&gExeNameBuffer + v4) = 0;
  }
  return result;
}
