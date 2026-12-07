/*
 * XREFs of ?vDelete@XDCOBJ@@QEAAXK@Z
 * Callers:
 *     ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 *     ?RemoveHDEVFromList@@YAXPEAPEAUHDEV__@@PEAU1@@Z
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vReleaseVis@DC@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     bDeleteFont
 *     EngSetLastError
 *     HmgFreeDcAttrFastOpt
 *     vUnreferencePdevWorker
 */

void __fastcall XDCOBJ::vDelete(DC **this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rdx
  _ERESOURCE **v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r15
  DC *v20; // rbx
  struct _ENTRY *EntryFromObject; // r14
  struct _DC_ATTR *v22; // rax
  __int64 v23; // rdi
  struct HOBJ__ **v24; // rbx
  __int64 SessionState; // rax
  struct HOBJ__ **v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  struct _BASEOBJECT *v32; // r14
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rbx
  struct HOBJ__ *v43; // rdi
  struct _BASEOBJECT *v44; // rbx
  __int64 v45; // rax
  HDEV v46; // rdi
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  HDEV v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rsi
  __int64 v56; // rdx
  __int64 v57; // r8
  int v58; // r14d
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rdi
  __int64 v64; // rdx
  __int64 v65; // r8
  int v66; // esi
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  struct OBJECT *EntryObject; // rax
  char v71; // bl
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // r8
  _ERESOURCE **v76; // [rsp+30h] [rbp-20h] BYREF
  __int64 v77; // [rsp+38h] [rbp-18h]
  __int64 v78; // [rsp+40h] [rbp-10h]
  _ERESOURCE *v79; // [rsp+80h] [rbp+30h] BYREF

  v4 = a2;
  v6 = *((_QWORD *)*this + 6);
  v7 = *(_DWORD *)(v6 + 40);
  v9 = *(_ERESOURCE ***)(W32GetSessionState(this, a2, v6, a4) + 88);
  LOBYTE(v77) = (v7 & 0x80) == 0;
  v76 = v9;
  if ( (v7 & 0x80) == 0 )
  {
    GreAcquireSemaphoreShared<1,>(v9, v8, v10);
  }
  if ( HmgLockObjectForRemoval(*(struct HOBJ__ **)*this) )
  {
    XDCOBJ::bCleanDC(this, HIBYTE(v4) & 1, v11, v12);
    NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v76, v13, v14);
    if ( (v4 & 0x800000) == 0 )
    {
      v19 = (__int64)this[2];
      v20 = *this;
      EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v19 + 5672), *this);
      v22 = (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)EntryFromObject + 2));
      v23 = (__int64)v22;
      if ( v22 )
      {
        *((_QWORD *)EntryFromObject + 2) = 0LL;
        if ( (*((_DWORD *)v20 + 11) & 2) == 0 )
        {
          DC::SaveAttributes(v20, v22);
        }
        HmgFreeDcAttrFastOpt(v19, v23);
      }
    }
    v24 = (struct HOBJ__ **)*((_QWORD *)*this + 17);
    SessionState = W32GetSessionState(v16, v15, v17, v18);
    DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v24);
    v26 = (struct HOBJ__ **)*((_QWORD *)*this + 18);
    v31 = W32GetSessionState(v28, v27, v29, v30);
    DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(v31 + 88), v26);
    v32 = (struct _BASEOBJECT *)*((_QWORD *)*this + 19);
    v37 = W32GetSessionState(v34, v33, v35, v36);
    v42 = *(_QWORD *)(v37 + 88);
    if ( v32 )
    {
      v43 = *(struct HOBJ__ **)v32;
      if ( (unsigned __int16)HmgDecrementShareReferenceCountExFastOpt(
                               *(struct Gre::Base::SESSION_GLOBALS **)(v37 + 88),
                               v32,
                               0LL) == 1 )
      {
        v76 = 0LL;
        LODWORD(v77) = 0;
        WORD2(v77) = 0;
        v78 = v42;
        HANDLELOCK::bLockHobj((HANDLELOCK *)&v76, v43, 10);
        if ( (_DWORD)v77 )
        {
          EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v78 + 5672), *(_DWORD *)v76);
          v71 = *((_BYTE *)GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v42 + 5672), EntryObject) + 15);
          HANDLELOCK::vUnlock((HANDLELOCK *)&v76);
          if ( (v71 & 2) != 0 )
          {
            bDeleteFont((__int64)v43, 0LL, v72, v73);
          }
        }
        HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v76);
      }
    }
    v44 = (struct _BASEOBJECT *)*((_QWORD *)*this + 12);
    v45 = W32GetSessionState(v39, v38, v40, v41);
    HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v45 + 88), v44, 0LL);
    v46 = (HDEV)*((_QWORD *)*this + 6);
    DC::vReleaseVis(*this);
    DC::vReleaseRao(*this);
    if ( *((_QWORD *)*this + 143) )
    {
      v79 = (_ERESOURCE *)*((_QWORD *)*this + 143);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v79);
      *((_QWORD *)*this + 143) = 0LL;
    }
    if ( *((_QWORD *)*this + 145) )
    {
      v79 = (_ERESOURCE *)*((_QWORD *)*this + 145);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v79);
      *((_QWORD *)*this + 145) = 0LL;
    }
    if ( *((_QWORD *)*this + 144) )
    {
      v79 = (_ERESOURCE *)*((_QWORD *)*this + 144);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v79);
      *((_QWORD *)*this + 144) = 0LL;
    }
    if ( *((_QWORD *)*this + 146) )
    {
      v79 = (_ERESOURCE *)*((_QWORD *)*this + 146);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v79);
      *((_QWORD *)*this + 146) = 0LL;
    }
    if ( *((_QWORD *)*this + 147) )
    {
      v79 = (_ERESOURCE *)*((_QWORD *)*this + 147);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v79);
      *((_QWORD *)*this + 147) = 0LL;
    }
    if ( *((_QWORD *)*this + 148) )
    {
      v79 = (_ERESOURCE *)*((_QWORD *)*this + 148);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v79);
      *((_QWORD *)*this + 148) = 0LL;
    }
    v50 = (HDEV)*((_QWORD *)*this + 7);
    XDCOBJ::vDeleteCore((XDCOBJ *)this, v47, v48, v49);
    v55 = *(_QWORD *)(W32GetSessionState(v52, v51, v53, v54) + 88);
    v79 = *(_ERESOURCE **)v55;
    GreAcquireSemaphoreInternal(v79);
    GrepAcquireLockValidate<19>();
    TrackObjectReferenceDecrementFast(
      v55,
      1u,
      *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v46 + 442));
    v58 = --*((_DWORD *)v46 + 2);
    if ( !v58 )
    {
      RemoveHDEVFromList((HDEV *)(v55 + 3848), v46);
    }
    SEMOBJ<19>::vUnlock(&v79, v56, v57);
    if ( !v58 )
    {
      v77 = 1LL;
      v76 = (_ERESOURCE **)v46;
      vUnreferencePdevWorker((__int64)&v76, v59, v61, v62);
    }
    if ( v50 )
    {
      v63 = *(_QWORD *)(W32GetSessionState(v60, v59, v61, v62) + 88);
      v79 = *(_ERESOURCE **)v63;
      GreAcquireSemaphoreInternal(v79);
      GrepAcquireLockValidate<19>();
      TrackObjectReferenceDecrementFast(
        v63,
        1u,
        *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v50 + 442));
      v66 = --*((_DWORD *)v50 + 2);
      if ( !v66 )
      {
        RemoveHDEVFromList((HDEV *)(v63 + 3848), v50);
      }
      SEMOBJ<19>::vUnlock(&v79, v64, v65);
      if ( !v66 )
      {
        v77 = 1LL;
        v76 = (_ERESOURCE **)v50;
        vUnreferencePdevWorker((__int64)&v76, v67, v68, v69);
      }
    }
  }
  else
  {
    EngSetLastError(0xAAu);
    NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v76, v74, v75);
  }
}
