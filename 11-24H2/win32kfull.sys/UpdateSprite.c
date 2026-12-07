/*
 * XREFs of UpdateSprite
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     _SetLayeredWindowAttributes
 *     OffsetWindow
 *     UnsetLayeredWindow
 *     UpdateSpriteArea
 *     xxxCompositedPaint
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ?GrepUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?InitializeMiniWinInfo@@YAXQEBUtagWND@@PEAUtagMINIWINDOWINFO@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     IsWindowContentProtected
 *     memset_0
 */

__int64 __fastcall UpdateSprite(
        HDEV a1,
        struct tagWND *a2,
        __int64 a3,
        __int64 a4,
        struct tagPOINT *a5,
        struct tagSIZE *a6,
        __int64 a7,
        struct tagPOINT *a8,
        unsigned int a9,
        struct _BLENDFUNCTION *a10,
        unsigned int a11,
        struct tagRECT *a12)
{
  unsigned int v15; // esi
  int v16; // eax
  Gre::Base *v17; // rcx
  HWND v18; // r15
  int v19; // r14d
  Gre::Base *v20; // rcx
  int updated; // ebx
  _OWORD *v22; // rcx
  __int64 v24; // [rsp+A0h] [rbp-60h] BYREF
  int v25; // [rsp+A8h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  int v28; // [rsp+C0h] [rbp-40h]
  _OWORD v29[2]; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v30[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v31; // [rsp+108h] [rbp+8h]
  __int16 v32; // [rsp+110h] [rbp+10h]
  __int64 v33; // [rsp+120h] [rbp+20h] BYREF
  int v34; // [rsp+128h] [rbp+28h]
  struct Gre::Base::SESSION_GLOBALS *v35; // [rsp+130h] [rbp+30h]
  __int64 v36; // [rsp+138h] [rbp+38h]
  int v37; // [rsp+140h] [rbp+40h]
  _OWORD v38[2]; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v39[2]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v40; // [rsp+188h] [rbp+88h]
  __int16 v41; // [rsp+190h] [rbp+90h]
  __int64 v42; // [rsp+1A0h] [rbp+A0h] BYREF
  int v43; // [rsp+1A8h] [rbp+A8h]
  struct Gre::Base::SESSION_GLOBALS *v44; // [rsp+1B0h] [rbp+B0h]
  __int64 v45; // [rsp+1B8h] [rbp+B8h]
  int v46; // [rsp+1C0h] [rbp+C0h]
  _OWORD v47[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _OWORD v48[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v49; // [rsp+208h] [rbp+108h]
  __int16 v50; // [rsp+210h] [rbp+110h]
  _BYTE v51[144]; // [rsp+220h] [rbp+120h] BYREF

  memset_0(v51, 0, 0x88uLL);
  InitializeMiniWinInfo(a2, (struct tagMINIWINDOWINFO *)v51);
  v15 = 0;
  if ( (unsigned int)IsWindowContentProtected((__int64)a2) )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 464LL) + 56LL);
  }
  v16 = IsWindowDesktopComposed((__int64)a2);
  v18 = *(HWND *)a2;
  v19 = v16;
  if ( a4 == a7 && a4 )
  {
    v26 = Gre::Base::Globals(v17);
    v27 = 0LL;
    v24 = 0LL;
    v25 = 0;
    v28 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v29);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v30);
    v31 = a4;
    v32 = 1;
    updated = GrepUpdateSprite(
                a1,
                v18,
                0LL,
                (struct OPTAPIDCOBJ *)&v24,
                a5,
                a6,
                (struct OPTAPIDCOBJ *)&v24,
                a8,
                a9,
                a10,
                a11,
                a12,
                (struct tagMINIWINDOWINFO *)v51,
                v19,
                0,
                v15);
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
    v44 = Gre::Base::Globals(v17);
    v45 = 0LL;
    v42 = 0LL;
    v43 = 0;
    v46 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v47);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v48);
    v49 = a4;
    v50 = 1;
    v36 = 0LL;
    v35 = Gre::Base::Globals(v20);
    v33 = 0LL;
    v34 = 0;
    v37 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v38);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v39);
    v40 = a7;
    v41 = 1;
    updated = GrepUpdateSprite(
                a1,
                v18,
                0LL,
                (struct OPTAPIDCOBJ *)&v42,
                a5,
                a6,
                (struct OPTAPIDCOBJ *)&v33,
                a8,
                a9,
                a10,
                a11,
                a12,
                (struct tagMINIWINDOWINFO *)v51,
                v19,
                0,
                v15);
    if ( (_BYTE)v41 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v33);
    }
    v33 = 0LL;
    PopThreadGuardedObject((__int64)v39);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v33);
    PopThreadGuardedObject((__int64)v38);
    if ( (_BYTE)v50 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v42);
    }
    v42 = 0LL;
    PopThreadGuardedObject((__int64)v48);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v42);
    v22 = v47;
  }
  PopThreadGuardedObject((__int64)v22);
  return updated == 0 ? 0x803F0001 : 0;
}
