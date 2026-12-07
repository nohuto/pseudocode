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
  __int64 v16; // rdx
  int v17; // eax
  Gre::Base *v18; // rcx
  HWND v19; // r15
  int v20; // r14d
  Gre::Base *v21; // rcx
  int updated; // ebx
  _OWORD *v23; // rcx
  __int64 v25; // [rsp+A0h] [rbp-60h] BYREF
  int v26; // [rsp+A8h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+C0h] [rbp-40h]
  _OWORD v30[2]; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v31[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v32; // [rsp+108h] [rbp+8h]
  __int16 v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+120h] [rbp+20h] BYREF
  int v35; // [rsp+128h] [rbp+28h]
  struct Gre::Base::SESSION_GLOBALS *v36; // [rsp+130h] [rbp+30h]
  __int64 v37; // [rsp+138h] [rbp+38h]
  int v38; // [rsp+140h] [rbp+40h]
  _OWORD v39[2]; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v40[2]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v41; // [rsp+188h] [rbp+88h]
  __int16 v42; // [rsp+190h] [rbp+90h]
  __int64 v43; // [rsp+1A0h] [rbp+A0h] BYREF
  int v44; // [rsp+1A8h] [rbp+A8h]
  struct Gre::Base::SESSION_GLOBALS *v45; // [rsp+1B0h] [rbp+B0h]
  __int64 v46; // [rsp+1B8h] [rbp+B8h]
  int v47; // [rsp+1C0h] [rbp+C0h]
  _OWORD v48[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _OWORD v49[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v50; // [rsp+208h] [rbp+108h]
  __int16 v51; // [rsp+210h] [rbp+110h]
  _BYTE v52[144]; // [rsp+220h] [rbp+120h] BYREF

  memset_0(v52, 0, 0x88uLL);
  InitializeMiniWinInfo(a2, (struct tagMINIWINDOWINFO *)v52);
  v15 = 0;
  if ( (unsigned int)IsWindowContentProtected((__int64)a2, v16) )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 464LL) + 56LL);
  }
  v17 = IsWindowDesktopComposed((__int64)a2);
  v19 = *(HWND *)a2;
  v20 = v17;
  if ( a4 == a7 && a4 )
  {
    v27 = Gre::Base::Globals(v18);
    v28 = 0LL;
    v25 = 0LL;
    v26 = 0;
    v29 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v30);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v31);
    v32 = a4;
    v33 = 1;
    updated = GrepUpdateSprite(
                a1,
                v19,
                0LL,
                (struct OPTAPIDCOBJ *)&v25,
                a5,
                a6,
                (struct OPTAPIDCOBJ *)&v25,
                a8,
                a9,
                a10,
                a11,
                a12,
                (struct tagMINIWINDOWINFO *)v52,
                v20,
                0,
                v15);
    if ( (_BYTE)v33 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v25);
    }
    v25 = 0LL;
    PopThreadGuardedObject((__int64)v31);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v25);
    v23 = v30;
  }
  else
  {
    v45 = Gre::Base::Globals(v18);
    v46 = 0LL;
    v43 = 0LL;
    v44 = 0;
    v47 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v48);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v49);
    v50 = a4;
    v51 = 1;
    v37 = 0LL;
    v36 = Gre::Base::Globals(v21);
    v34 = 0LL;
    v35 = 0;
    v38 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v39);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v40);
    v41 = a7;
    v42 = 1;
    updated = GrepUpdateSprite(
                a1,
                v19,
                0LL,
                (struct OPTAPIDCOBJ *)&v43,
                a5,
                a6,
                (struct OPTAPIDCOBJ *)&v34,
                a8,
                a9,
                a10,
                a11,
                a12,
                (struct tagMINIWINDOWINFO *)v52,
                v20,
                0,
                v15);
    if ( (_BYTE)v42 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v34);
    }
    v34 = 0LL;
    PopThreadGuardedObject((__int64)v40);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v34);
    PopThreadGuardedObject((__int64)v39);
    if ( (_BYTE)v51 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v43);
    }
    v43 = 0LL;
    PopThreadGuardedObject((__int64)v49);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v43);
    v23 = v48;
  }
  PopThreadGuardedObject((__int64)v23);
  return updated == 0 ? 0x803F0001 : 0;
}
