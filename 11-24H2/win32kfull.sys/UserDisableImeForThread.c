/*
 * XREFs of ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 * Callers:
 *     ?UserDisableImeForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 *     NtUserDisableThreadIme
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     xxxDestroyWindow
 */

void __fastcall UserDisableImeForThread(struct tagTHREADINFO *a1, __int64 a2)
{
  unsigned __int64 *v2; // rax

  _InterlockedOr((volatile signed __int32 *)a1 + 134, 0x2000000u);
  v2 = (unsigned __int64 *)*((_QWORD *)a1 + 104);
  if ( v2 )
  {
    if ( (_BYTE)a2 )
    {
      xxxDestroyWindow(*((struct tagTHREADINFO ***)a1 + 104), a2);
    }
    else
    {
      PostEventMessageEx(a1, *((struct tagQ **)a1 + 59), 8u, 0LL, 0, *v2, 0LL, 0LL);
    }
  }
}
