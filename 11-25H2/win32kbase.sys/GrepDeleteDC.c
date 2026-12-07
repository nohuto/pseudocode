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

__int64 __fastcall GrepDeleteDC(HDC a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  DC *v13; // rdx
  int v14; // r14d
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rdx
  _ERESOURCE **v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r13
  DC *v29; // rsi
  struct _ENTRY *EntryFromObject; // r15
  struct _DC_ATTR *v31; // rax
  __int64 v32; // rbx
  struct HOBJ__ **v33; // rbx
  __int64 SessionState; // rax
  struct HOBJ__ **v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  struct HOBJ__ **v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rax
  struct _BASEOBJECT *v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  DC *v56; // rbx
  HDEV v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v70; // rax
  __int64 v71; // r8
  int v72; // eax
  int v73; // eax
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // r8
  int v77; // ebx
  DC *v78; // rcx
  _ERESOURCE **v79; // [rsp+30h] [rbp-39h] BYREF
  bool v80; // [rsp+38h] [rbp-31h]
  DC *v81; // [rsp+40h] [rbp-29h] BYREF
  int v82; // [rsp+48h] [rbp-21h]
  __int64 v83; // [rsp+50h] [rbp-19h]
  __int64 v84; // [rsp+58h] [rbp-11h]
  int v85; // [rsp+60h] [rbp-9h]
  _OWORD v86[5]; // [rsp+68h] [rbp-1h] BYREF
  HDEV v87; // [rsp+E0h] [rbp+77h] BYREF
  HDEV v88; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = a2;
  v6 = 0;
  v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v83 = v7;
  v84 = 0LL;
  v81 = 0LL;
  v82 = 0;
  v85 = 0;
  memset(v86, 0, 32);
  PushThreadGuardedObject(
    v86,
    (__int64)&v81,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJ>::OnUnexpectedThreadTerminationStatic);
  if ( *(_DWORD *)(v7 + 3032)
    || (CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v8)) == 0LL
    || !*CurrentProcessWin32Process )
  {
    XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v81, a1);
LABEL_5:
    v13 = v81;
    goto LABEL_6;
  }
  v70 = HmgLockEx2(v83, (unsigned int)a1, 1, v85);
  v81 = (DC *)v70;
  v13 = (DC *)v70;
  if ( !v70 )
  {
    if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
    {
      GrepAuditBehaviorRestrictionViolations(1);
    }
    goto LABEL_64;
  }
  if ( (v85 & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v70 + 48) + 40LL) & 0x8000) != 0 )
    {
      v77 = *(_DWORD *)(v70 + 2112);
      if ( v77 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        goto LABEL_64;
      }
      v13 = v81;
    }
    v78 = v13;
    goto LABEL_66;
  }
  if ( !*(_DWORD *)(v70 + 2112) )
  {
    goto LABEL_41;
  }
  *(_DWORD *)(v70 + 2112) = 0;
LABEL_64:
  v13 = v81;
LABEL_41:
  if ( !v13 )
  {
    goto LABEL_37;
  }
  if ( (*((_DWORD *)v13 + 11) & 2) == 0 )
  {
    if ( (unsigned int)XDCOBJ::SaveAttributesHelper((XDCOBJ *)&v81) )
    {
      *((_DWORD *)v81 + 11) |= 2u;
      v13 = v81;
      v82 = 1;
      goto LABEL_45;
    }
    v78 = v81;
LABEL_66:
    OBJECT::InterlockedDecrementExclusiveLockCount(v78, (__int64)v13, v71, v12);
    v81 = 0LL;
    goto LABEL_37;
  }
LABEL_45:
  v11 = *((unsigned int *)v13 + 130);
  if ( (v11 & 4) != 0 )
  {
    v11 = (unsigned int)v11 & 0xFFFFFFFB;
    *((_DWORD *)v13 + 130) = v11;
    v10 = *((_QWORD *)v13 + 122);
    v72 = *(_DWORD *)(v10 + 340);
    if ( (v11 & 1) != 0 )
    {
      v73 = v72 | 0x16090;
    }
    else
    {
      v73 = v72 | 0x6090;
    }
    *(_DWORD *)(v10 + 340) = v73;
    goto LABEL_5;
  }
LABEL_6:
  if ( !v13 )
  {
LABEL_37:
    EngSetLastError(0xAAu);
    XDCOBJ::vUnlockNoNullSet(&v81);
    PopThreadGuardedObject(v86);
    return 0LL;
  }
  v14 = 0;
  if ( (v4 & 0x2000000) != 0 )
  {
    v4 = *((_DWORD *)v13 + 9);
  }
  else
  {
    *((_DWORD *)v13 + 9) |= v4 & 0x3C00000;
    v13 = v81;
  }
  v15 = *((_DWORD *)v13 + 9);
  if ( (v15 & 8) != 0 )
  {
    if ( (v4 & 0x400000) != 0 )
    {
      *((_DWORD *)v13 + 9) = v15 & 0xFFFFFFF7;
      v13 = v81;
    }
    else
    {
      v14 = 1;
    }
  }
  if ( (v4 & 0x2000000) == 0 )
  {
    goto LABEL_13;
  }
  if ( !(unsigned int)HmgQueryRemoveAttempted(*(struct HOBJ__ **)v13) )
  {
    EngSetLastError(0x139Fu);
    goto LABEL_37;
  }
  v13 = v81;
LABEL_13:
  if ( v14 )
  {
    XDCOBJ::bCleanDC(&v81, HIBYTE(v4) & 1, v11, v12);
  }
  else
  {
    v16 = *(_DWORD *)(*((_QWORD *)v13 + 6) + 40LL);
    v80 = (v16 & 0x80) == 0;
    v18 = *(_ERESOURCE ***)(W32GetSessionState(v10, v13, v11, v12) + 88);
    v79 = v18;
    if ( (v16 & 0x80) == 0 )
    {
      GreAcquireSemaphoreShared<1,>(v18, v17, v19);
    }
    if ( HmgLockObjectForRemoval(*(struct HOBJ__ **)v81) )
    {
      XDCOBJ::bCleanDC(&v81, HIBYTE(v4) & 1, v20, v21);
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v79, v22, v23);
      if ( (v4 & 0x800000) == 0 )
      {
        v28 = v83;
        v29 = v81;
        EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v83 + 5672), v81);
        v31 = (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)EntryFromObject + 2));
        v32 = (__int64)v31;
        if ( v31 )
        {
          *((_QWORD *)EntryFromObject + 2) = 0LL;
          if ( (*((_DWORD *)v29 + 11) & 2) == 0 )
          {
            DC::SaveAttributes(v29, v31);
          }
          HmgFreeDcAttrFastOpt(v28, v32);
        }
      }
      v33 = (struct HOBJ__ **)*((_QWORD *)v81 + 17);
      SessionState = W32GetSessionState(v25, v24, v26, v27);
      DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v33);
      v35 = (struct HOBJ__ **)*((_QWORD *)v81 + 18);
      v40 = W32GetSessionState(v37, v36, v38, v39);
      DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(v40 + 88), v35);
      v41 = (struct HOBJ__ **)*((_QWORD *)v81 + 19);
      v46 = W32GetSessionState(v43, v42, v44, v45);
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT(*(GdiHandleManager ***)(v46 + 88), v41);
      v47 = (struct _BASEOBJECT *)*((_QWORD *)v81 + 12);
      v52 = W32GetSessionState(v49, v48, v50, v51);
      HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v52 + 88), v47, 0LL);
      v88 = (HDEV)*((_QWORD *)v81 + 6);
      DC::vReleaseVis(v81);
      DC::vReleaseRao(v81);
      v56 = v81;
      if ( *((_QWORD *)v81 + 143) )
      {
        v87 = (HDEV)*((_QWORD *)v81 + 143);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v87);
        *((_QWORD *)v81 + 143) = 0LL;
        v56 = v81;
      }
      if ( *((_QWORD *)v56 + 145) )
      {
        v87 = (HDEV)*((_QWORD *)v56 + 145);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v87);
        *((_QWORD *)v81 + 145) = 0LL;
        v56 = v81;
      }
      if ( *((_QWORD *)v56 + 144) )
      {
        v87 = (HDEV)*((_QWORD *)v56 + 144);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v87);
        *((_QWORD *)v81 + 144) = 0LL;
        v56 = v81;
      }
      if ( *((_QWORD *)v56 + 146) )
      {
        v87 = (HDEV)*((_QWORD *)v56 + 146);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v87);
        *((_QWORD *)v81 + 146) = 0LL;
        v56 = v81;
      }
      if ( *((_QWORD *)v56 + 147) )
      {
        v87 = (HDEV)*((_QWORD *)v56 + 147);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v87);
        *((_QWORD *)v81 + 147) = 0LL;
        v56 = v81;
      }
      if ( *((_QWORD *)v56 + 148) )
      {
        v87 = (HDEV)*((_QWORD *)v56 + 148);
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v87);
        *((_QWORD *)v81 + 148) = 0LL;
        v56 = v81;
      }
      v57 = (HDEV)*((_QWORD *)v56 + 7);
      v87 = v57;
      XDCOBJ::vDeleteCore((XDCOBJ *)&v81, v53, v54, v55);
      v62 = W32GetSessionState(v59, v58, v60, v61);
      PDEVOBJ::vUnreferencePdevFast(&v88, *(HDEV **)(v62 + 88));
      if ( v57 )
      {
        v74 = W32GetSessionState(v64, v63, v65, v66);
        PDEVOBJ::vUnreferencePdevFast(&v87, *(HDEV **)(v74 + 88));
      }
    }
    else
    {
      EngSetLastError(0xAAu);
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v79, v75, v76);
    }
  }
  XDCOBJ::vUnlockNoNullSet(&v81);
  PopThreadGuardedObject(v86);
  if ( !v14 )
  {
    return 1LL;
  }
  LOBYTE(v6) = (unsigned int)UserReleaseDC((__int64)a1, v67, v68) != 0;
  return v6;
}
