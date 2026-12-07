/*
 * XREFs of GreUpdateSprite
 * Callers:
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ?GrepUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreUpdateSprite(
        Gre::Base *a1,
        HWND a2,
        _QWORD *a3,
        __int64 a4,
        struct tagPOINT *a5,
        struct tagSIZE *a6,
        __int64 a7,
        struct tagPOINT *a8,
        unsigned int a9,
        struct _BLENDFUNCTION *a10,
        unsigned int a11,
        struct tagRECT *a12,
        struct tagMINIWINDOWINFO *a13,
        int a14,
        int a15,
        unsigned int a16)
{
  Gre::Base *v20; // rcx
  unsigned int updated; // ebx
  _OWORD *v22; // rcx
  __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  int v25; // [rsp+88h] [rbp-78h]
  struct Gre::Base::SESSION_GLOBALS *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+A0h] [rbp-60h]
  _OWORD v29[2]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v30[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int16 v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+100h] [rbp+0h] BYREF
  int v34; // [rsp+108h] [rbp+8h]
  struct Gre::Base::SESSION_GLOBALS *v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  int v37; // [rsp+120h] [rbp+20h]
  _OWORD v38[2]; // [rsp+128h] [rbp+28h] BYREF
  _OWORD v39[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v40; // [rsp+168h] [rbp+68h]
  __int16 v41; // [rsp+170h] [rbp+70h]

  if ( a4 == a7 && a4 )
  {
    v27 = 0LL;
    v26 = Gre::Base::Globals(a1);
    v24 = 0LL;
    v25 = 0;
    v28 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v29);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v30);
    v31 = a4;
    v32 = 1;
    updated = GrepUpdateSprite(
                (HDEV)a1,
                a2,
                a3,
                (struct OPTAPIDCOBJ *)&v24,
                a5,
                a6,
                (struct OPTAPIDCOBJ *)&v24,
                a8,
                a9,
                a10,
                a11,
                a12,
                a13,
                a14,
                0,
                a16);
    if ( (_BYTE)v32 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v24);
    }
    v24 = 0LL;
    PopThreadGuardedObject((__int64)v30);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v24);
    v22 = v29;
  }
  else
  {
    v36 = 0LL;
    v35 = Gre::Base::Globals(a1);
    v33 = 0LL;
    v34 = 0;
    v37 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v38);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v39);
    v40 = a4;
    v41 = 1;
    v27 = 0LL;
    v26 = Gre::Base::Globals(v20);
    v24 = 0LL;
    v25 = 0;
    v28 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v29);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v30);
    v31 = a7;
    v32 = 1;
    updated = GrepUpdateSprite(
                (HDEV)a1,
                a2,
                a3,
                (struct OPTAPIDCOBJ *)&v33,
                a5,
                a6,
                (struct OPTAPIDCOBJ *)&v24,
                a8,
                a9,
                a10,
                a11,
                a12,
                a13,
                a14,
                0,
                a16);
    if ( (_BYTE)v32 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v24);
    }
    v24 = 0LL;
    PopThreadGuardedObject((__int64)v30);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v24);
    PopThreadGuardedObject((__int64)v29);
    if ( (_BYTE)v41 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v33);
    }
    v33 = 0LL;
    PopThreadGuardedObject((__int64)v39);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v33);
    v22 = v38;
  }
  PopThreadGuardedObject((__int64)v22);
  return updated;
}
