/*
 * XREFs of GrepIsWindowGdiScaled
 * Callers:
 *     ?vUpdateDpiScaling@DWMSPRITE@@QEAAXPEBG@Z
 * Callees:
 *     ?Lookup@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

__int64 __fastcall GrepIsWindowGdiScaled(unsigned __int64 a1, _WORD *a2)
{
  __int64 SessionState; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 result; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(a1, (_DWORD)a2);
  v8 = 0LL;
  v5 = a1 >> 1;
  v6 = *(_QWORD *)(SessionState + 96);
  LOBYTE(result) = RtlTestBit((PRTL_BITMAP)(v6 + 4848), v5 & 0x3FFF);
  if ( (_BYTE)result )
  {
    LOBYTE(result) = NSInstrumentation::CPointerHashTable::Lookup(
                       *(NSInstrumentation::CPointerHashTable **)(v6 + 4840),
                       v5 & 0x3FFF,
                       &v8);
    if ( (_BYTE)result )
    {
      *a2 = (_WORD)v8;
    }
  }
  return (unsigned __int8)result;
}
