/*
 * XREFs of IsPointerInputMessageWithState
 * Callers:
 *     ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 *     ?IsPointerWindowFrameMessage@CTouchProcessor@@QEAAH_KPEAUHWND__@@I_JH@Z
 *     ?MarkPointerMessageGenerated@CTouchProcessor@@QEAAXI_JHPEAX@Z
 *     ?SetPointerInfoNodeMessagePosted@CTouchProcessor@@IEAAH_KIH@Z
 * Callees:
 *     IsPointerInputMessage
 */

__int64 __fastcall IsPointerInputMessageWithState(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  BOOL v4; // eax
  int v5; // ecx
  unsigned int v6; // edx

  v4 = IsPointerInputMessage(a1, a2, a3, a4);
  v6 = 0;
  if ( v4 )
  {
    return v5 != 595;
  }
  return v6;
}
