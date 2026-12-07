/*
 * XREFs of GrePolyPatBlt
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawDiagonalLine@@YAKPEAUHDC__@@PEAUtagRECT@@HHI@Z
 *     ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawOutline@@YAXPEAUHDC__@@HHHHHPEAUHBRUSH__@@@Z
 *     ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     _DrawIconEx
 *     ClientFrame
 *     DrawEdge
 *     DrawFrame
 *     DrawFrameControl
 *     DrawSize
 *     FillRect
 *     xxxDrawCaptionBar
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxMenuBarDraw
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GrePolyPatBlt(Gre::Base *a1, int a2, struct _POLYPATBLT *a3, int a4)
{
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+58h] [rbp-21h] BYREF
  int v15; // [rsp+60h] [rbp-19h]
  struct Gre::Base::SESSION_GLOBALS *v16; // [rsp+68h] [rbp-11h]
  __int64 v17; // [rsp+70h] [rbp-9h]
  int v18; // [rsp+78h] [rbp-1h]
  _OWORD v19[2]; // [rsp+80h] [rbp+7h] BYREF
  _OWORD v20[2]; // [rsp+A0h] [rbp+27h] BYREF
  char v21; // [rsp+C0h] [rbp+47h]

  v8 = Gre::Base::Globals(a1);
  v17 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v18 = 0;
  v16 = v8;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v19);
  XDCOBJ::vLock((XDCOBJ *)&v14, (__int64)a1, v9);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v20);
  v11 = v14;
  v21 = 1;
  if ( v14 )
  {
    if ( *(_WORD *)(v14 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v10);
      v11 = v14;
      if ( *(_WORD *)(v14 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v14);
        v11 = 0LL;
        v14 = 0LL;
      }
    }
  }
  v12 = 0;
  if ( v11 )
  {
    v12 = GrepPolyPatBlt(
            (struct XDCOBJ *)&v14,
            a2,
            a3,
            a4,
            0,
            *(_DWORD *)(*(_QWORD *)(v11 + 976) + 184LL),
            *(_DWORD *)(*(_QWORD *)(v11 + 976) + 176LL),
            *(_DWORD *)(*(_QWORD *)(v11 + 976) + 188LL),
            *(_DWORD *)(*(_QWORD *)(v11 + 976) + 180LL));
  }
  else
  {
    EngSetLastError(6u);
  }
  if ( v21 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v14);
  }
  v14 = 0LL;
  PopThreadGuardedObject((__int64)v20);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v14);
  PopThreadGuardedObject((__int64)v19);
  return v12;
}
