/*
 * XREFs of ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     xxxProcessEventMessage
 *     xxxSetModernAppWindow
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?IsPartOfCompositeApplication@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxDeliverRestoreFocusMessage(struct tagWND *a1)
{
  struct tagWND *v1; // rbx
  struct tagQ **v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx

  v1 = a1;
  if ( *(char *)(*((_QWORD *)a1 + 5) + 232LL) < 0 )
  {
    v1 = *(struct tagWND **)(*((_QWORD *)a1 + 2) + 1688LL);
  }
  if ( v1 )
  {
    v2 = (struct tagQ **)*((_QWORD *)v1 + 2);
    if ( v2[59] == *(struct tagQ **)(W32GetUserSessionState(a1) + 20064) )
    {
      if ( (unsigned int)CoreWindowProp::IsPartOfCompositeApplication(v1) )
      {
        if ( v2 == (struct tagQ **)PtiCurrent(v4, v3) )
        {
          xxxSendTransformableMessageTimeout(v1, 0x2FBu, 0, 0, 0LL, 1, 1);
        }
        else
        {
          PostEventMessageEx((struct tagTHREADINFO *)v2, v2[59], 0x1Du, v1, 0, 0LL, 0LL, 0LL);
        }
      }
    }
  }
}
