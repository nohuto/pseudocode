/*
 * XREFs of GrepDeleteDC
 * Callers:
 *     ?DestroyDC@@YAXPEAPEAUHDC__@@@Z
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     DestroyCacheDC
 *     GreDeleteDC
 *     GreGetBounds
 *     GreIsRendering
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetDCOrg
 *     hdcOpenDCW
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?GrepAuditBehaviorRestrictionViolations@@YA_NW4GreBehaviorRestriction@@@Z
 *     ?GrepGetCurrentProcessBehaviorRestriction@@YA?AW4GreBehaviorRestriction@@XZ
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?HmgLockEx2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 *     ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 *     ?SaveAttributesHelper@XDCOBJ@@AEAAHXZ
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vReleaseVis@DC@@QEAAXXZ
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     EngSetLastError
 *     HmgFreeDcAttrFastOpt
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     UserReleaseDC
 */

__int64 __fastcall GrepDeleteDC(HDC a1, unsigned int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  DC *v10; // rdx
  int v11; // r14d
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  _ERESOURCE **v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r13
  DC *v22; // rsi
  struct _ENTRY *EntryFromObject; // r15
  struct _DC_ATTR *v24; // rax
  __int64 v25; // rbx
  struct HOBJ__ **v26; // rbx
  __int64 SessionState; // rax
  struct HOBJ__ **v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rax
  struct HOBJ__ **v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rax
  struct _BASEOBJECT *v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rax
  DC *v37; // rbx
  HDEV v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v45; // rax
  int v46; // eax
  int v47; // eax
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  int v51; // ebx
  DC *v52; // rcx
  _ERESOURCE **v53; // [rsp+30h] [rbp-39h] BYREF
  bool v54; // [rsp+38h] [rbp-31h]
  DC *v55; // [rsp+40h] [rbp-29h] BYREF
  int v56; // [rsp+48h] [rbp-21h]
  __int64 v57; // [rsp+50h] [rbp-19h]
  __int64 v58; // [rsp+58h] [rbp-11h]
  int v59; // [rsp+60h] [rbp-9h]
  _OWORD v60[5]; // [rsp+68h] [rbp-1h] BYREF
  HDEV v61; // [rsp+E0h] [rbp+77h] BYREF
  HDEV v62; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v57 = v5;
  v58 = 0LL;
  v55 = 0LL;
  v56 = 0;
  v59 = 0;
  memset(v60, 0, 32);
  PushThreadGuardedObject(
    v60,
    (__int64)&v55,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJ>::OnUnexpectedThreadTerminationStatic);
  if ( *(_DWORD *)(v5 + 3032)
    || (CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v6)) == 0LL
    || !*CurrentProcessWin32Process )
  {
    XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v55, a1);
LABEL_5:
    v10 = v55;
    goto LABEL_6;
  }
  v45 = HmgLockEx2(v57, (unsigned int)a1, 1, v59);
  v55 = (DC *)v45;
  v10 = (DC *)v45;
  if ( !v45 )
  {
    if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
    {
      GrepAuditBehaviorRestrictionViolations(1);
    }
    goto LABEL_64;
  }
  if ( (v59 & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v45 + 48) + 40LL) & 0x8000) != 0 )
    {
      v51 = *(_DWORD *)(v45 + 2112);
      if ( v51 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        goto LABEL_64;
      }
      v10 = v55;
    }
    v52 = v10;
    goto LABEL_66;
  }
  if ( !*(_DWORD *)(v45 + 2112) )
  {
    goto LABEL_41;
  }
  *(_DWORD *)(v45 + 2112) = 0;
LABEL_64:
  v10 = v55;
LABEL_41:
  if ( !v10 )
  {
    goto LABEL_37;
  }
  if ( (*((_DWORD *)v10 + 11) & 2) == 0 )
  {
    if ( (unsigned int)XDCOBJ::SaveAttributesHelper((XDCOBJ *)&v55) )
    {
      *((_DWORD *)v55 + 11) |= 2u;
      v10 = v55;
      v56 = 1;
      goto LABEL_45;
    }
    v52 = v55;
LABEL_66:
    OBJECT::InterlockedDecrementExclusiveLockCount(v52);
    v55 = 0LL;
    goto LABEL_37;
  }
LABEL_45:
  v9 = *((unsigned int *)v10 + 130);
  if ( (v9 & 4) != 0 )
  {
    v9 = (unsigned int)v9 & 0xFFFFFFFB;
    *((_DWORD *)v10 + 130) = v9;
    v8 = *((_QWORD *)v10 + 122);
    v46 = *(_DWORD *)(v8 + 340);
    if ( (v9 & 1) != 0 )
    {
      v47 = v46 | 0x16090;
    }
    else
    {
      v47 = v46 | 0x6090;
    }
    *(_DWORD *)(v8 + 340) = v47;
    goto LABEL_5;
  }
LABEL_6:
  if ( !v10 )
  {
LABEL_37:
    EngSetLastError(0xAAu);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v55);
    PopThreadGuardedObject(v60);
    return 0LL;
  }
  v11 = 0;
  if ( (a2 & 0x2000000) != 0 )
  {
    a2 = *((_DWORD *)v10 + 9);
  }
  else
  {
    *((_DWORD *)v10 + 9) |= a2 & 0x3C00000;
    v10 = v55;
  }
  v12 = *((_DWORD *)v10 + 9);
  if ( (v12 & 8) != 0 )
  {
    if ( (a2 & 0x400000) != 0 )
    {
      *((_DWORD *)v10 + 9) = v12 & 0xFFFFFFF7;
      v10 = v55;
    }
    else
    {
      v11 = 1;
    }
  }
  if ( (a2 & 0x2000000) == 0 )
  {
    goto LABEL_13;
  }
  if ( !(unsigned int)HmgQueryRemoveAttempted(*(struct HOBJ__ **)v10) )
  {
    EngSetLastError(0x139Fu);
    goto LABEL_37;
  }
  v10 = v55;
LABEL_13:
  if ( v11 )
  {
    XDCOBJ::bCleanDC(&v55, HIBYTE(a2) & 1, v9);
  }
  else
  {
    v13 = *(_DWORD *)(*((_QWORD *)v10 + 6) + 40LL);
    v54 = (v13 & 0x80) == 0;
    v15 = *(_ERESOURCE ***)(W32GetSessionState(v8) + 88);
    v53 = v15;
    if ( (v13 & 0x80) == 0 )
    {
      GreAcquireSemaphoreShared<1,>(v15, v14, v16);
    }
    if ( HmgLockObjectForRemoval(*(struct HOBJ__ **)v55) )
    {
      XDCOBJ::bCleanDC(&v55, HIBYTE(a2) & 1, v17);
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v53, v18, v19);
      if ( (a2 & 0x800000) == 0 )
      {
        v21 = v57;
        v22 = v55;
        EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v57 + 5672), v55);
        v24 = (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)EntryFromObject + 2));
        v25 = (__int64)v24;
        if ( v24 )
        {
          *((_QWORD *)EntryFromObject + 2) = 0LL;
          if ( (*((_DWORD *)v22 + 11) & 2) == 0 )
          {
            DC::SaveAttributes(v22, v24);
          }
          HmgFreeDcAttrFastOpt(v21, v25);
        }
      }
      v26 = (struct HOBJ__ **)*((_QWORD *)v55 + 17);
      SessionState = W32GetSessionState(v20);
      DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v26);
      v28 = (struct HOBJ__ **)*((_QWORD *)v55 + 18);
      v30 = W32GetSessionState(v29);
      DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(v30 + 88), v28);
      v31 = (struct HOBJ__ **)*((_QWORD *)v55 + 19);
      v33 = W32GetSessionState(v32);
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT(*(GdiHandleManager ***)(v33 + 88), v31);
      v34 = (struct _BASEOBJECT *)*((_QWORD *)v55 + 12);
      v36 = W32GetSessionState(v35);
      HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v36 + 88), v34, 0LL);
      v62 = (HDEV)*((_QWORD *)v55 + 6);
      DC::vReleaseVis(v55);
      DC::vReleaseRao(v55);
      v37 = v55;
      if ( *((_QWORD *)v55 + 143) )
      {
        v61 = (HDEV)*((_QWORD *)v55 + 143);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v61);
        *((_QWORD *)v55 + 143) = 0LL;
        v37 = v55;
      }
      if ( *((_QWORD *)v37 + 145) )
      {
        v61 = (HDEV)*((_QWORD *)v37 + 145);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v61);
        *((_QWORD *)v55 + 145) = 0LL;
        v37 = v55;
      }
      if ( *((_QWORD *)v37 + 144) )
      {
        v61 = (HDEV)*((_QWORD *)v37 + 144);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v61);
        *((_QWORD *)v55 + 144) = 0LL;
        v37 = v55;
      }
      if ( *((_QWORD *)v37 + 146) )
      {
        v61 = (HDEV)*((_QWORD *)v37 + 146);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v61);
        *((_QWORD *)v55 + 146) = 0LL;
        v37 = v55;
      }
      if ( *((_QWORD *)v37 + 147) )
      {
        v61 = (HDEV)*((_QWORD *)v37 + 147);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v61);
        *((_QWORD *)v55 + 147) = 0LL;
        v37 = v55;
      }
      if ( *((_QWORD *)v37 + 148) )
      {
        v61 = (HDEV)*((_QWORD *)v37 + 148);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v61);
        *((_QWORD *)v55 + 148) = 0LL;
        v37 = v55;
      }
      v38 = (HDEV)*((_QWORD *)v37 + 7);
      v61 = v38;
      XDCOBJ::vDeleteCore((XDCOBJ *)&v55);
      v40 = W32GetSessionState(v39);
      PDEVOBJ::vUnreferencePdevFast(&v62, *(HDEV **)(v40 + 88));
      if ( v38 )
      {
        v48 = W32GetSessionState(v41);
        PDEVOBJ::vUnreferencePdevFast(&v61, *(HDEV **)(v48 + 88));
      }
    }
    else
    {
      EngSetLastError(0xAAu);
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v53, v49, v50);
    }
  }
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v55);
  PopThreadGuardedObject(v60);
  if ( !v11 )
  {
    return 1LL;
  }
  LOBYTE(v4) = (unsigned int)UserReleaseDC((__int64)a1, v42, v43) != 0;
  return v4;
}
