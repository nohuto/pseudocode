/*
 * XREFs of NtGdiStretchBlt
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 *     _DrawIconEx
 *     BitBltSysBmp
 *     NtUserBitBltSysBmp
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiStretchBlt(
        __int64 a1,
        LONG a2,
        unsigned int a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11,
        unsigned int a12)
{
  __int64 v15; // rcx
  unsigned int v16; // ebx
  _QWORD v18[9]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v19; // [rsp+C0h] [rbp-48h] BYREF
  char v20; // [rsp+E0h] [rbp-28h]
  _QWORD v21[9]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v22; // [rsp+130h] [rbp+28h] BYREF
  __int64 v23; // [rsp+150h] [rbp+48h]
  __int16 v24; // [rsp+158h] [rbp+50h]

  DCOBJ::DCOBJ((DCOBJ *)v18, a1);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v19);
  v20 = 1;
  if ( v18[0] )
  {
    if ( *(_WORD *)(v18[0] + 12LL) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v15);
      if ( *(_WORD *)(v18[0] + 12LL) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v18);
        v18[0] = 0LL;
      }
    }
  }
  DCOBJ::DCOBJ((DCOBJ *)v21, (struct Gre::Base::SESSION_GLOBALS *)v18[2]);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(&v22);
  v23 = a6;
  v24 = 1;
  if ( v18[0] && a6 == *(_QWORD *)v18[0] )
  {
    v24 = 256;
    v21[0] = v18[0];
  }
  v16 = GrepStretchBlt((struct XDCOBJ *)v18, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)v21, a7, a8, a9, a10, a11, a12, 0);
  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v21);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v18);
  return v16;
}
