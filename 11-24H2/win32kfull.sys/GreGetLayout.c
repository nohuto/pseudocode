/*
 * XREFs of GreGetLayout
 * Callers:
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     BitBltSysBmp
 *     CreateCompatiblePublicDC
 *     DrawFrameControl
 *     StopFade
 *     xxxDrawCaptionTemp
 *     xxxDrawState
 *     xxxMenuWindowProc
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreGetLayout(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-19h] BYREF
  int v9; // [rsp+28h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v10; // [rsp+30h] [rbp-9h]
  __int64 v11; // [rsp+38h] [rbp-1h]
  int v12; // [rsp+40h] [rbp+7h]
  _OWORD v13[2]; // [rsp+48h] [rbp+Fh] BYREF
  _OWORD v14[2]; // [rsp+68h] [rbp+2Fh] BYREF
  char v15; // [rsp+88h] [rbp+4Fh]

  v2 = Gre::Base::Globals(a1);
  v11 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v12 = 0;
  v10 = v2;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v13);
  XDCOBJ::vLock((XDCOBJ *)&v8, (__int64)a1, v3);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v14);
  v4 = v8;
  LOBYTE(v5) = 1;
  v15 = 1;
  if ( !v8 )
  {
    goto LABEL_8;
  }
  if ( *(_WORD *)(v8 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v5);
    v4 = v8;
    LOBYTE(v5) = v15;
    if ( *(_WORD *)(v8 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v8);
      LOBYTE(v5) = v15;
      v4 = 0LL;
      v8 = 0LL;
    }
  }
  if ( v4 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(v4 + 976) + 108LL);
    if ( (_BYTE)v5 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v8);
    }
    v8 = 0LL;
  }
  else
  {
LABEL_8:
    if ( (_BYTE)v5 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v8);
    }
    v8 = 0LL;
    v6 = -1;
  }
  PopThreadGuardedObject((__int64)v14);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v8);
  PopThreadGuardedObject((__int64)v13);
  return v6;
}
