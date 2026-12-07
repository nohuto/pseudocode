/*
 * XREFs of ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bDisposeTrgDcoWorker@DEVLOCKOBJ@@QEAAHXZ
 *     ?vFlushSpriteUpdates@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?vFlushSpriteUpdates@DEVLOCKOBJ@@QEAAXH@Z
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 *     ?GrepUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GrepUpdateSpriteDevLockEnd(struct tagPOINT **a1, int a2)
{
  unsigned int v2; // r15d
  unsigned int updated; // r12d
  __int64 HDEV; // rax
  struct tagPOINT *v7; // rbx
  HDEV v8; // r13
  Gre::Base *v9; // rcx
  struct tagPOINT v10; // rsi
  struct _KTHREAD *CurrentThread; // r14
  __int64 v12; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  _QWORD *v16; // rdx
  struct tagPOINT *v19; // rcx
  __int64 v20; // rdx
  Gre::Base *v21; // rcx
  struct Gre::Base::SESSION_GLOBALS *v22; // rax
  struct tagPOINT *v23; // rdx
  struct tagRECT v24; // xmm0
  int v25; // r14d
  int v26; // r14d
  LONG *v27; // rdi
  Gre::Base *v28; // rcx
  struct tagPOINT *v29; // rax
  struct tagPOINT *v30; // rdx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  struct tagPOINT *v33; // [rsp+28h] [rbp-E0h]
  struct tagSIZE *v34; // [rsp+30h] [rbp-D8h]
  struct OPTAPIDCOBJ *v35; // [rsp+38h] [rbp-D0h]
  int v36; // [rsp+88h] [rbp-80h]
  struct tagSIZE v37; // [rsp+90h] [rbp-78h] BYREF
  struct tagPOINT v38; // [rsp+98h] [rbp-70h] BYREF
  struct tagPOINT *v39; // [rsp+A0h] [rbp-68h]
  int v40; // [rsp+A8h] [rbp-60h]
  __int64 v41; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v42[2]; // [rsp+B8h] [rbp-50h] BYREF
  struct tagPOINT *v43; // [rsp+C8h] [rbp-40h] BYREF
  int v44; // [rsp+D0h] [rbp-38h]
  struct tagPOINT *v45; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  int v47; // [rsp+E8h] [rbp-20h]
  _OWORD v48[2]; // [rsp+F0h] [rbp-18h] BYREF
  _OWORD v49[2]; // [rsp+110h] [rbp+8h] BYREF
  struct tagPOINT v50; // [rsp+130h] [rbp+28h]
  __int16 v51; // [rsp+138h] [rbp+30h]
  __int64 v52; // [rsp+148h] [rbp+40h] BYREF
  int v53; // [rsp+150h] [rbp+48h]
  struct Gre::Base::SESSION_GLOBALS *v54; // [rsp+158h] [rbp+50h]
  __int64 v55; // [rsp+160h] [rbp+58h]
  int v56; // [rsp+168h] [rbp+60h]
  _OWORD v57[2]; // [rsp+170h] [rbp+68h] BYREF
  _OWORD v58[2]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v59; // [rsp+1B0h] [rbp+A8h]
  __int16 v60; // [rsp+1B8h] [rbp+B0h]
  struct tagRECT v61; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v62[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  struct tagRECT v63; // [rsp+1DCh] [rbp+D4h]
  char v64; // [rsp+1ECh] [rbp+E4h]
  __int64 v65; // [rsp+210h] [rbp+108h]
  __int64 v66; // [rsp+228h] [rbp+120h]
  int v67; // [rsp+230h] [rbp+128h]
  int v68; // [rsp+258h] [rbp+150h]
  __int64 v69; // [rsp+268h] [rbp+160h]
  unsigned int v70; // [rsp+278h] [rbp+170h] BYREF
  _OWORD v71[20]; // [rsp+27Ch] [rbp+174h] BYREF

  v2 = 0;
  v40 = a2;
  updated = 0;
  HDEV = UserGetHDEV();
  v7 = a1[2];
  v8 = (HDEV)HDEV;
  v42[0] = HDEV;
  v39 = v7;
  if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)v42) )
  {
    GreAcquireSemaphoreShared<6,>(v7);
  }
  if ( !*((_QWORD *)Gre::Base::Globals(v9) + 17) )
  {
    GdiUpdateSpriteDevLockEnd((__int64 **)a1);
    goto LABEL_5;
  }
  if ( (unsigned int)GreGetBounds((__int64)**a1, (__int64)&v61, 4LL) )
  {
    v19 = *a1;
    v20 = (__int64)(*a1)[64];
    v37 = (struct tagSIZE)v20;
    v41 = (__int64)v19[148];
    if ( !v41 )
    {
      LODWORD(v35) = v61.bottom;
      LODWORD(v34) = v61.right;
      LODWORD(v33) = v61.top;
      EtwDevLockEndUpdate(
        *(_QWORD *)&v19[59],
        v20,
        (unsigned int)v37.cy,
        (unsigned int)v61.left,
        (__int64)v33,
        (__int64)v34,
        (__int64)v35);
      v38 = 0LL;
      v22 = Gre::Base::Globals(v21);
      v55 = 0LL;
      v54 = v22;
      v52 = 0LL;
      v53 = 0;
      v56 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v57);
      UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v58);
      v45 = a1[2];
      v59 = 0LL;
      v60 = 1;
      v46 = 0LL;
      v43 = 0LL;
      v44 = 0;
      v47 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v48);
      UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v49);
      v23 = *a1;
      if ( *a1 )
      {
        v50 = *v23;
      }
      else
      {
        v50 = 0LL;
      }
      v51 = 256;
      v43 = v23;
      updated = GrepUpdateSprite(
                  v8,
                  *(HWND *)&v23[59],
                  0LL,
                  (struct OPTAPIDCOBJ *)&v52,
                  0LL,
                  &v37,
                  (struct OPTAPIDCOBJ *)&v43,
                  &v38,
                  0,
                  0LL,
                  0x40200000u,
                  &v61,
                  0LL,
                  1,
                  a2,
                  0);
      if ( (_BYTE)v51 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v43);
      }
      v43 = 0LL;
      PopThreadGuardedObject((__int64)v49);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v43);
      PopThreadGuardedObject((__int64)v48);
      if ( (_BYTE)v60 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v52);
      }
      v52 = 0LL;
      PopThreadGuardedObject((__int64)v58);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v52);
      PopThreadGuardedObject((__int64)v57);
      goto LABEL_26;
    }
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v41) != 1 )
    {
      RGNOBJ::bOffset((__int64)&v41, (__int64)&(*a1)[((*a1)[5].x & 1LL) + 127]);
      v66 = 0LL;
      v67 = 0;
      v68 = 1;
      v69 = 0LL;
      v65 = 0LL;
      XCLIPOBJ::vSetup((__int64)v62, v41, (__int64)&v61, 1LL);
      memset_0(&v70, 0, 0x144uLL);
      switch ( v64 )
      {
        case 0:
          v24 = v61;
          goto LABEL_31;
        case 1:
          v24 = v63;
LABEL_31:
          v25 = 0;
          v70 = 1;
          v71[0] = v24;
          v36 = 0;
LABEL_32:
          updated = 1;
          if ( !v25 )
          {
            goto LABEL_34;
          }
          do
          {
            v25 = XCLIPOBJ::bEnum((XCLIPOBJ *)v62, 0x144u, (char *)&v70, 0LL);
            v36 = v25;
LABEL_34:
            if ( v70 )
            {
              v26 = v40;
              do
              {
                v27 = (LONG *)&v71[v2];
                if ( *v27 < v61.left )
                {
                  *v27 = v61.left;
                }
                if ( v27[1] < v61.top )
                {
                  v27[1] = v61.top;
                }
                if ( v27[2] > v61.right )
                {
                  v27[2] = v61.right;
                }
                if ( v27[3] > v61.bottom )
                {
                  v27[3] = v61.bottom;
                }
                EtwDevLockEndTightUpdate(*(_QWORD *)&(*a1)[59], (unsigned int)v37.cx, (unsigned int)v37.cy);
                v38 = 0LL;
                v54 = Gre::Base::Globals(v28);
                v55 = 0LL;
                v52 = 0LL;
                v53 = 0;
                v56 = 0;
                UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v57);
                UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v58);
                v29 = a1[2];
                v59 = 0LL;
                v46 = 0LL;
                v43 = 0LL;
                v44 = 0;
                v47 = 0;
                v60 = 1;
                v45 = v29;
                UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v48);
                UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v49);
                v30 = *a1;
                if ( *a1 )
                {
                  v50 = *v30;
                }
                else
                {
                  v50 = 0LL;
                }
                v51 = 256;
                v43 = v30;
                updated &= -((unsigned int)GrepUpdateSprite(
                                             v8,
                                             *(HWND *)&v30[59],
                                             0LL,
                                             (struct OPTAPIDCOBJ *)&v52,
                                             0LL,
                                             &v37,
                                             (struct OPTAPIDCOBJ *)&v43,
                                             &v38,
                                             0,
                                             0LL,
                                             0x40200000u,
                                             (struct tagRECT *)&v71[v2],
                                             0LL,
                                             1,
                                             v26,
                                             0) != 0);
                if ( (_BYTE)v51 )
                {
                  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v43);
                }
                v43 = 0LL;
                PopThreadGuardedObject((__int64)v49);
                XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v43);
                PopThreadGuardedObject((__int64)v48);
                if ( (_BYTE)v60 )
                {
                  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v52);
                }
                v52 = 0LL;
                PopThreadGuardedObject((__int64)v58);
                XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v52);
                PopThreadGuardedObject((__int64)v57);
                ++v2;
              }
              while ( v2 < v70 );
              v25 = v36;
            }
            v2 = 0;
          }
          while ( v25 );
          break;
        case 3:
          v36 = 1;
          v25 = 1;
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)v62, 0, 0, 4u, 0x14u);
          goto LABEL_32;
      }
    }
LABEL_26:
    v7 = v39;
  }
  v38 = (*a1)[148];
  RGNOBJ::vDeleteRGNOBJ((__int64)&v38);
  (*a1)[148] = 0LL;
LABEL_5:
  if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)v42) )
  {
    v10 = *v7;
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", *(_QWORD *)v7 + 1040LL);
    CurrentThread = KeGetCurrentThread();
    v12 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v12 = *ThreadWin32Thread;
      }
    }
    v14 = v12 + 8;
    v15 = -v12;
    v16 = (_QWORD *)(v14 & -(__int64)(v15 != 0));
    if ( v16 )
    {
      if ( (*(_BYTE *)((v14 & -(__int64)(v15 != 0)) + 0xE))-- == 1 )
      {
        *v16 &= ~0x40uLL;
      }
      if ( !*v16 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreSharedInternal(*(_QWORD *)&v10 + 1040LL);
  }
  return updated;
}
