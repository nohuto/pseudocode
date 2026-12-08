/*
 * XREFs of ?xxxSendPosMessage@@YAXPEAUtagWND@@IPEAUtagWINDOWPOS@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ?IsSingleThreadAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxSendTransformableMessage
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendPosMessage(struct tagWND *a1, __int64 a2, struct tagWINDOWPOS *a3)
{
  HWND hwnd; // r15
  unsigned int v5; // r14d
  struct tagTHREADINFO *v7; // rax
  struct tagTHREADINFO *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // [rsp+90h] [rbp+18h] BYREF

  hwnd = a3->hwnd;
  v5 = a2;
  v7 = PtiCurrent((__int64)a1, a2);
  v8 = v7;
  if ( (*((_DWORD *)v7 + 344) & 0x40000) == 0 || v7 == *((struct tagTHREADINFO **)a1 + 2) )
  {
    xxxSendTransformableMessage(a1, v5, 0LL, (__int64)a3, 0);
LABEL_3:
    a3->hwnd = hwnd;
    return;
  }
  if ( !tagQ::IsSingleThreadAttached(*((tagQ **)v7 + 59)) )
  {
    goto LABEL_11;
  }
  v9 = *((_QWORD *)v8 + 211);
  if ( !v9 )
  {
    goto LABEL_11;
  }
  if ( *(struct tagTHREADINFO **)(v9 + 16) == v8 )
  {
    LODWORD(v10) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 370);
  }
  if ( *(_QWORD *)(*((_QWORD *)v8 + 211) + 16LL) != *((_QWORD *)a1 + 2) )
  {
LABEL_11:
    v10 = 0LL;
    xxxSendTransformableMessageTimeout(
      (const struct tagTHREADINFO **)a1,
      v5,
      0LL,
      (ULONG_PTR *)a3,
      2u,
      0x64u,
      (unsigned __int64 *)&v10,
      1u,
      0);
    goto LABEL_3;
  }
}
