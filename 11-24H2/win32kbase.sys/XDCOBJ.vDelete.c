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

void __fastcall XDCOBJ::vDelete(DC **this, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  _ERESOURCE **v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r15
  DC *v13; // rbx
  struct _ENTRY *EntryFromObject; // r14
  struct _DC_ATTR *v15; // rax
  __int64 v16; // rdi
  struct HOBJ__ **v17; // rbx
  __int64 SessionState; // rax
  struct HOBJ__ **v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  struct _BASEOBJECT *v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rbx
  struct HOBJ__ *v27; // rdi
  struct _BASEOBJECT *v28; // rbx
  __int64 v29; // rax
  HDEV v30; // rdi
  HDEV v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // r8
  int v36; // r14d
  __int64 v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // r8
  int v41; // esi
  struct OBJECT *EntryObject; // rax
  char v43; // bl
  __int64 v44; // rdx
  __int64 v45; // r8
  _ERESOURCE **v46; // [rsp+30h] [rbp-20h] BYREF
  __int64 v47; // [rsp+38h] [rbp-18h]
  __int64 v48; // [rsp+40h] [rbp-10h]
  _ERESOURCE *v49; // [rsp+80h] [rbp+30h] BYREF

  v4 = *(_DWORD *)(*((_QWORD *)*this + 6) + 40LL);
  v6 = *(_ERESOURCE ***)(W32GetSessionState(this) + 88);
  LOBYTE(v47) = (v4 & 0x80) == 0;
  v46 = v6;
  if ( (v4 & 0x80) == 0 )
  {
    GreAcquireSemaphoreShared<1,>(v6, v5, v7);
  }
  if ( HmgLockObjectForRemoval(*(struct HOBJ__ **)*this) )
  {
    XDCOBJ::bCleanDC(this, HIBYTE(a2) & 1, v8);
    NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v46, v9, v10);
    if ( (a2 & 0x800000) == 0 )
    {
      v12 = (__int64)this[2];
      v13 = *this;
      EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v12 + 5672), *this);
      v15 = (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)EntryFromObject + 2));
      v16 = (__int64)v15;
      if ( v15 )
      {
        *((_QWORD *)EntryFromObject + 2) = 0LL;
        if ( (*((_DWORD *)v13 + 11) & 2) == 0 )
        {
          DC::SaveAttributes(v13, v15);
        }
        HmgFreeDcAttrFastOpt(v12, v16);
      }
    }
    v17 = (struct HOBJ__ **)*((_QWORD *)*this + 17);
    SessionState = W32GetSessionState(v11);
    DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v17);
    v19 = (struct HOBJ__ **)*((_QWORD *)*this + 18);
    v21 = W32GetSessionState(v20);
    DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(v21 + 88), v19);
    v22 = (struct _BASEOBJECT *)*((_QWORD *)*this + 19);
    v24 = W32GetSessionState(v23);
    v26 = *(_QWORD *)(v24 + 88);
    if ( v22 )
    {
      v27 = *(struct HOBJ__ **)v22;
      if ( (unsigned __int16)HmgDecrementShareReferenceCountExFastOpt(
                               *(struct Gre::Base::SESSION_GLOBALS **)(v24 + 88),
                               v22,
                               0LL) == 1 )
      {
        v46 = 0LL;
        LODWORD(v47) = 0;
        WORD2(v47) = 0;
        v48 = v26;
        HANDLELOCK::bLockHobj((HANDLELOCK *)&v46, v27, 10);
        if ( (_DWORD)v47 )
        {
          EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v48 + 5672), *(_DWORD *)v46);
          v43 = *((_BYTE *)GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v26 + 5672), EntryObject) + 15);
          HANDLELOCK::vUnlock((HANDLELOCK *)&v46);
          if ( (v43 & 2) != 0 )
          {
            bDeleteFont((__int64)v27, 0);
          }
        }
        HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v46);
      }
    }
    v28 = (struct _BASEOBJECT *)*((_QWORD *)*this + 12);
    v29 = W32GetSessionState(v25);
    HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v29 + 88), v28, 0LL);
    v30 = (HDEV)*((_QWORD *)*this + 6);
    DC::vReleaseVis(*this);
    DC::vReleaseRao(*this);
    if ( *((_QWORD *)*this + 143) )
    {
      v49 = (_ERESOURCE *)*((_QWORD *)*this + 143);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v49);
      *((_QWORD *)*this + 143) = 0LL;
    }
    if ( *((_QWORD *)*this + 145) )
    {
      v49 = (_ERESOURCE *)*((_QWORD *)*this + 145);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v49);
      *((_QWORD *)*this + 145) = 0LL;
    }
    if ( *((_QWORD *)*this + 144) )
    {
      v49 = (_ERESOURCE *)*((_QWORD *)*this + 144);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v49);
      *((_QWORD *)*this + 144) = 0LL;
    }
    if ( *((_QWORD *)*this + 146) )
    {
      v49 = (_ERESOURCE *)*((_QWORD *)*this + 146);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v49);
      *((_QWORD *)*this + 146) = 0LL;
    }
    if ( *((_QWORD *)*this + 147) )
    {
      v49 = (_ERESOURCE *)*((_QWORD *)*this + 147);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v49);
      *((_QWORD *)*this + 147) = 0LL;
    }
    if ( *((_QWORD *)*this + 148) )
    {
      v49 = (_ERESOURCE *)*((_QWORD *)*this + 148);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v49);
      *((_QWORD *)*this + 148) = 0LL;
    }
    v31 = (HDEV)*((_QWORD *)*this + 7);
    XDCOBJ::vDeleteCore((XDCOBJ *)this);
    v33 = *(_QWORD *)(W32GetSessionState(v32) + 88);
    v49 = *(_ERESOURCE **)v33;
    GreAcquireSemaphoreInternal(v49);
    GrepAcquireLockValidate<19>();
    TrackObjectReferenceDecrementFast(
      v33,
      1u,
      *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v30 + 442));
    v36 = --*((_DWORD *)v30 + 2);
    if ( !v36 )
    {
      RemoveHDEVFromList((HDEV *)(v33 + 3848), v30);
    }
    SEMOBJ<19>::vUnlock(&v49, v34, v35);
    if ( !v36 )
    {
      v47 = 1LL;
      v46 = (_ERESOURCE **)v30;
      vUnreferencePdevWorker((__int64)&v46);
    }
    if ( v31 )
    {
      v38 = *(_QWORD *)(W32GetSessionState(v37) + 88);
      v49 = *(_ERESOURCE **)v38;
      GreAcquireSemaphoreInternal(v49);
      GrepAcquireLockValidate<19>();
      TrackObjectReferenceDecrementFast(
        v38,
        1u,
        *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v31 + 442));
      v41 = --*((_DWORD *)v31 + 2);
      if ( !v41 )
      {
        RemoveHDEVFromList((HDEV *)(v38 + 3848), v31);
      }
      SEMOBJ<19>::vUnlock(&v49, v39, v40);
      if ( !v41 )
      {
        v47 = 1LL;
        v46 = (_ERESOURCE **)v31;
        vUnreferencePdevWorker((__int64)&v46);
      }
    }
  }
  else
  {
    EngSetLastError(0xAAu);
    NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v46, v44, v45);
  }
}
