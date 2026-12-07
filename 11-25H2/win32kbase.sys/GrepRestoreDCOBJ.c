/*
 * XREFs of ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     GreRestoreDC
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?bMakeInfoDC@DC@@QEAAHH@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepLockVisRgnFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GrepUnlockVisRgnFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?HmgLockEx2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vCalcFillOrigin@DC@@QEAAXXZ
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vUpdate_VisRectFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@AEBVRustAutoHotpatchLockSH@@PEAVREGION@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     EtwTraceGreLockReleaseSemaphore
 *     GreDCSelectBrush
 *     GreDCSelectPen
 *     PopThreadGuardedObject
 *     RIMLockShared
 *     vRestoreRegion
 */

__int64 __fastcall GrepRestoreDCOBJ(struct XDCOBJ *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v6; // rcx
  unsigned int v8; // r13d
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // rdi
  int v12; // r12d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int (*v17)(void); // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  SURFACE *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  DC *v25; // rcx
  _ERESOURCE *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r8
  _ERESOURCE *v32; // rbx
  struct _GRETHREAD *v33; // rax
  DC *v35; // rcx
  struct OBJECT *v36; // rdx
  struct _ENTRY *EntryFromObject; // rax
  _QWORD *v38; // rbx
  __int64 v39; // rsi
  __int64 v40; // r8
  int v41; // edx
  __int64 v42; // r9
  int v43; // ecx
  unsigned int v44; // ecx
  __int64 v45; // rdx
  __int64 v46; // r8
  int v48; // ebx
  void (__fastcall *v49)(struct XDCOBJ *, _QWORD); // rax
  int v50; // eax
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  _BYTE v55[16]; // [rsp+20h] [rbp-49h] BYREF
  DC *v56; // [rsp+30h] [rbp-39h] BYREF
  int v57; // [rsp+38h] [rbp-31h]
  __int64 v58; // [rsp+40h] [rbp-29h]
  __int64 v59; // [rsp+48h] [rbp-21h]
  int v60; // [rsp+50h] [rbp-19h]
  _QWORD v61[13]; // [rsp+58h] [rbp-11h] BYREF
  struct _BASEOBJECT *v62; // [rsp+D0h] [rbp+67h] BYREF
  int v63; // [rsp+D8h] [rbp+6Fh]
  HSEMAPHORE v64; // [rsp+E0h] [rbp+77h] BYREF
  char v65; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = *((_QWORD *)a1 + 2);
  v6 = *(_QWORD *)a1;
  v8 = 1;
  v9 = *(_QWORD *)(v6 + 976);
  v10 = *(_DWORD *)(v9 + 152);
  if ( (v10 & 0x1000) != 0 )
  {
    GreDCSelectBrush(v6, *(struct HOBJ__ **)(v9 + 160), a3, a4);
  }
  if ( (v10 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(DC **)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 168LL), a3, a4);
  }
  if ( a2 < 0 )
  {
    a2 += *(_DWORD *)(*(_QWORD *)a1 + 104LL);
  }
  if ( a2 < 1 || a2 >= *(_DWORD *)(*(_QWORD *)a1 + 104LL) )
  {
    EngSetLastError(0x57u);
    return 0;
  }
  else
  {
    v11 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( (*(_DWORD *)(v11 + 40) & 1) != 0 )
    {
      GrepLockVisRgnFast((_ERESOURCE **)v4, v9, a3);
    }
    v12 = *(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x800;
    if ( v12 )
    {
      DC::bMakeInfoDC(*(DC **)a1, 0);
    }
    v63 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 104LL);
    while ( 1 )
    {
      v59 = 0LL;
      v56 = 0LL;
      v57 = 0;
      v60 = 0;
      v58 = v4;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((unsigned __int64)v61);
      v56 = (DC *)HmgLockEx2(v58, *(_QWORD *)(*(_QWORD *)a1 + 112LL), 1, 9);
      if ( !v56 )
      {
        break;
      }
      DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(
        (struct Gre::Base::SESSION_GLOBALS *)v4,
        *(struct HOBJ__ ***)(*(_QWORD *)a1 + 136LL));
      DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(
        (struct Gre::Base::SESSION_GLOBALS *)v4,
        *(struct HOBJ__ ***)(*(_QWORD *)a1 + 144LL));
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT((GdiHandleManager **)v4, *(struct HOBJ__ ***)(*(_QWORD *)a1 + 152LL));
      HmgDecrementShareReferenceCountExFastOpt(
        (struct Gre::Base::SESSION_GLOBALS *)v4,
        *(struct _BASEOBJECT **)(*(_QWORD *)a1 + 96LL),
        0LL);
      vRestoreRegion((__int64 *)a1, (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 104LL) - 1));
      v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 24) + 816LL);
      if ( v17 )
      {
        if ( v17() >= 0 )
        {
          v48 = *(_DWORD *)(*(_QWORD *)a1 + 104LL);
          v49 = *(void (__fastcall **)(struct XDCOBJ *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                               v21,
                                                                               v18,
                                                                               v19,
                                                                               v20)
                                                                           + 24)
                                                               + 824LL);
          if ( v49 )
          {
            v49(a1, (unsigned int)(v48 - 1));
          }
        }
      }
      v22 = *(SURFACE **)(*(_QWORD *)a1 + 496LL);
      if ( v22 )
      {
        if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 1 )
        {
          GrepSelectBitmap((__int64)v55, a1, *(_QWORD *)(*(_QWORD *)(v4 + 3008) + 168LL), 5);
        }
        else
        {
          v51 = *((_DWORD *)v22 + 28);
          if ( (v51 & 0x800) != 0 )
          {
            HmgDecrementShareReferenceCountExFastOpt(
              (struct Gre::Base::SESSION_GLOBALS *)v4,
              *(struct _BASEOBJECT **)(*(_QWORD *)a1 + 496LL),
              0LL);
          }
          else if ( v51 >= 0 )
          {
            SURFACE::vDec_cRef(v22, v18, v19, v20);
          }
        }
      }
      SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v64, (_ERESOURCE **)v4);
      v25 = v56;
      v26 = (_ERESOURCE *)*((_QWORD *)v56 + 10);
      if ( *(_ERESOURCE **)(*(_QWORD *)a1 + 80LL) != v26 )
      {
        GrepSelectPalette(a1, v26, 1LL, v24);
        v25 = v56;
      }
      if ( *(_QWORD *)(*(_QWORD *)a1 + 88LL) != *((_QWORD *)v25 + 11) )
      {
        EPALOBJ::EPALOBJ((EPALOBJ *)&v62, *(_QWORD *)(*(_QWORD *)a1 + 80LL), v23, v24);
        *((_QWORD *)v56 + 11) = v62;
        EPALOBJ::~EPALOBJ(&v62, v52, v53, v54);
        v25 = v56;
      }
      v27 = *((_QWORD *)v25 + 11);
      if ( v27 != *(_QWORD *)(v4 + 3768) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v27 + 56));
        v25 = v56;
      }
      DC::vCopyTo(v25, a1, v23, v24);
      XDCOBJ::vDeleteCore((XDCOBJ *)&v56, v28, v29, v30);
      v32 = (_ERESOURCE *)v64;
      if ( v64 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v64, v31);
        v33 = GreGetCurrentThreadCrossSessionCheck();
        if ( v33 )
        {
          if ( (*((_BYTE *)v33 + 21))-- == 1 )
          {
            *(_QWORD *)v33 &= ~0x2000uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v32);
        v64 = 0LL;
      }
      XDCOBJ::vUnlockNoNullSet(&v56);
      PopThreadGuardedObject(v61);
      if ( a2 >= *(_DWORD *)(*(_QWORD *)a1 + 104LL) )
      {
        goto LABEL_32;
      }
    }
    EngSetLastError(6u);
    v8 = 0;
    XDCOBJ::vUnlockNoNullSet(&v56);
    PopThreadGuardedObject(v61);
LABEL_32:
    v35 = *(DC **)a1;
    if ( v63 != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 104LL) )
    {
      *((_DWORD *)v35 + 63) |= 1u;
      v35 = *(DC **)a1;
    }
    if ( v12 )
    {
      DC::bMakeInfoDC(v35, 1);
    }
    v36 = *(struct OBJECT **)a1;
    *((_DWORD *)v36 + 9) |= 0x10u;
    EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v4 + 5672), v36);
    v38 = qword_1402AEA78;
    *((_BYTE *)EntryFromObject + 15) |= 4u;
    W32AcquirePushLockSharedEx(v38 + 1, 2u);
    v39 = *(_QWORD *)a1;
    RIMLockShared((PULONG_PTR)(*(_QWORD *)a1 + 1112LL));
    DC::vUpdate_VisRectFastOpt(
      *(DC **)a1,
      (GdiHandleManager **)v4,
      (const struct RustAutoHotpatchLockSH *)&v65,
      *(struct REGION **)(*(_QWORD *)a1 + 1136LL));
    CPushLock::ReleaseLock((PULONG_PTR)(v39 + 1112));
    ExReleasePushLockSharedEx(v38 + 1, 2u);
    KeLeaveCriticalRegion();
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0x12001Fu;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 1 )
    {
      DC::bSetDefaultRegion(*(DC **)a1);
    }
    v40 = *(_QWORD *)a1;
    v41 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
    v42 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
    if ( (v41 & 1) != 0
      || *(_DWORD *)(v40 + 32) == 1
      && v42
      && ((v50 = *(_DWORD *)(v42 + 112), (v50 & 0x4000) != 0) || (*(_BYTE *)(v11 + 40) & 1) != 0
                                                              && (v50 & 0x800000) != 0) )
    {
      *(_DWORD *)(v40 + 36) = v41 | 0x200;
      v43 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
      if ( (*(_DWORD *)(v42 + 112) & 0x200) != 0 )
      {
        v44 = v43 | 0x8000;
      }
      else
      {
        v44 = v43 & 0xFFFF7FFF;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 36LL) = v44;
    }
    else
    {
      *(_DWORD *)(v40 + 36) = v41 & 0xFFFFFDFF;
    }
    DC::vCalcFillOrigin(*(DC **)a1);
    if ( (*(_DWORD *)(v11 + 40) & 1) != 0 )
    {
      GrepUnlockVisRgnFast((_ERESOURCE **)v4, v45, v46);
    }
  }
  return v8;
}
