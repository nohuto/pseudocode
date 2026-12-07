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

__int64 __fastcall GrepRestoreDCOBJ(struct XDCOBJ *a1, int a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v5; // rcx
  unsigned int v7; // r13d
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rdi
  int v11; // r12d
  int (*v12)(void); // rax
  SURFACE *v13; // rcx
  __int64 v14; // r8
  DC *v15; // rcx
  _ERESOURCE *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r8
  _ERESOURCE *v19; // rbx
  struct _GRETHREAD *v20; // rax
  DC *v22; // rcx
  struct OBJECT *v23; // rdx
  struct _ENTRY *EntryFromObject; // rax
  _QWORD *v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // r8
  int v28; // edx
  __int64 v29; // r9
  int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // r8
  int v35; // ebx
  void (__fastcall *v36)(struct XDCOBJ *, _QWORD); // rax
  int v37; // eax
  int v38; // eax
  _BYTE v39[16]; // [rsp+20h] [rbp-49h] BYREF
  DC *v40; // [rsp+30h] [rbp-39h] BYREF
  int v41; // [rsp+38h] [rbp-31h]
  __int64 v42; // [rsp+40h] [rbp-29h]
  __int64 v43; // [rsp+48h] [rbp-21h]
  int v44; // [rsp+50h] [rbp-19h]
  _QWORD v45[13]; // [rsp+58h] [rbp-11h] BYREF
  struct _BASEOBJECT *v46; // [rsp+D0h] [rbp+67h] BYREF
  int v47; // [rsp+D8h] [rbp+6Fh]
  HSEMAPHORE v48; // [rsp+E0h] [rbp+77h] BYREF
  char v49; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = *((_QWORD *)a1 + 2);
  v5 = *(_QWORD *)a1;
  v7 = 1;
  v8 = *(_QWORD *)(v5 + 976);
  v9 = *(_DWORD *)(v8 + 152);
  if ( (v9 & 0x1000) != 0 )
  {
    GreDCSelectBrush(v5, *(struct HOBJ__ **)(v8 + 160));
  }
  if ( (v9 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(DC **)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 168LL));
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
    v10 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( (*(_DWORD *)(v10 + 40) & 1) != 0 )
    {
      GrepLockVisRgnFast((_ERESOURCE **)v3, v8, a3);
    }
    v11 = *(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x800;
    if ( v11 )
    {
      DC::bMakeInfoDC(*(DC **)a1, 0);
    }
    v47 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 104LL);
    while ( 1 )
    {
      v43 = 0LL;
      v40 = 0LL;
      v41 = 0;
      v44 = 0;
      v42 = v3;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((unsigned __int64)v45);
      v40 = (DC *)HmgLockEx2(v42, *(_QWORD *)(*(_QWORD *)a1 + 112LL), 1, 9);
      if ( !v40 )
      {
        break;
      }
      DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(
        (struct Gre::Base::SESSION_GLOBALS *)v3,
        *(struct HOBJ__ ***)(*(_QWORD *)a1 + 136LL));
      DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(
        (struct Gre::Base::SESSION_GLOBALS *)v3,
        *(struct HOBJ__ ***)(*(_QWORD *)a1 + 144LL));
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT((GdiHandleManager **)v3, *(struct HOBJ__ ***)(*(_QWORD *)a1 + 152LL));
      HmgDecrementShareReferenceCountExFastOpt(
        (struct Gre::Base::SESSION_GLOBALS *)v3,
        *(struct _BASEOBJECT **)(*(_QWORD *)a1 + 96LL),
        0LL);
      vRestoreRegion((__int64 *)a1, (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 104LL) - 1));
      v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 816LL);
      if ( v12 )
      {
        if ( v12() >= 0 )
        {
          v35 = *(_DWORD *)(*(_QWORD *)a1 + 104LL);
          v36 = *(void (__fastcall **)(struct XDCOBJ *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 824LL);
          if ( v36 )
          {
            v36(a1, (unsigned int)(v35 - 1));
          }
        }
      }
      v13 = *(SURFACE **)(*(_QWORD *)a1 + 496LL);
      if ( v13 )
      {
        if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 1 )
        {
          GrepSelectBitmap((__int64)v39, a1, *(_QWORD *)(*(_QWORD *)(v3 + 3008) + 168LL), 5);
        }
        else
        {
          v38 = *((_DWORD *)v13 + 28);
          if ( (v38 & 0x800) != 0 )
          {
            HmgDecrementShareReferenceCountExFastOpt(
              (struct Gre::Base::SESSION_GLOBALS *)v3,
              *(struct _BASEOBJECT **)(*(_QWORD *)a1 + 496LL),
              0LL);
          }
          else if ( v38 >= 0 )
          {
            SURFACE::vDec_cRef(v13);
          }
        }
      }
      SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v48, (_ERESOURCE **)v3);
      v15 = v40;
      v16 = (_ERESOURCE *)*((_QWORD *)v40 + 10);
      if ( *(_ERESOURCE **)(*(_QWORD *)a1 + 80LL) != v16 )
      {
        GrepSelectPalette(a1, v16, 1);
        v15 = v40;
      }
      if ( *(_QWORD *)(*(_QWORD *)a1 + 88LL) != *((_QWORD *)v15 + 11) )
      {
        EPALOBJ::EPALOBJ((EPALOBJ *)&v46, *(_QWORD *)(*(_QWORD *)a1 + 80LL));
        *((_QWORD *)v40 + 11) = v46;
        EPALOBJ::~EPALOBJ(&v46);
        v15 = v40;
      }
      v17 = *((_QWORD *)v15 + 11);
      if ( v17 != *(_QWORD *)(v3 + 3768) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 56));
        v15 = v40;
      }
      DC::vCopyTo(v15, a1, v14);
      XDCOBJ::vDeleteCore((XDCOBJ *)&v40);
      v19 = (_ERESOURCE *)v48;
      if ( v48 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v48, v18);
        v20 = GreGetCurrentThreadCrossSessionCheck();
        if ( v20 )
        {
          if ( (*((_BYTE *)v20 + 21))-- == 1 )
          {
            *(_QWORD *)v20 &= ~0x2000uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v19);
        v48 = 0LL;
      }
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v40);
      PopThreadGuardedObject(v45);
      if ( a2 >= *(_DWORD *)(*(_QWORD *)a1 + 104LL) )
      {
        goto LABEL_32;
      }
    }
    EngSetLastError(6u);
    v7 = 0;
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v40);
    PopThreadGuardedObject(v45);
LABEL_32:
    v22 = *(DC **)a1;
    if ( v47 != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 104LL) )
    {
      *((_DWORD *)v22 + 63) |= 1u;
      v22 = *(DC **)a1;
    }
    if ( v11 )
    {
      DC::bMakeInfoDC(v22, 1);
    }
    v23 = *(struct OBJECT **)a1;
    *((_DWORD *)v23 + 9) |= 0x10u;
    EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v3 + 5672), v23);
    v25 = qword_1402ADA58;
    *((_BYTE *)EntryFromObject + 15) |= 4u;
    W32AcquirePushLockSharedEx(v25 + 1, 2u);
    v26 = *(_QWORD *)a1;
    RIMLockShared((PULONG_PTR)(*(_QWORD *)a1 + 1112LL));
    DC::vUpdate_VisRectFastOpt(
      *(DC **)a1,
      (GdiHandleManager **)v3,
      (const struct RustAutoHotpatchLockSH *)&v49,
      *(struct REGION **)(*(_QWORD *)a1 + 1136LL));
    CPushLock::ReleaseLock((PULONG_PTR)(v26 + 1112));
    ExReleasePushLockSharedEx(v25 + 1, 2u);
    KeLeaveCriticalRegion();
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0x12001Fu;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 1 )
    {
      DC::bSetDefaultRegion(*(DC **)a1);
    }
    v27 = *(_QWORD *)a1;
    v28 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
    v29 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
    if ( (v28 & 1) != 0
      || *(_DWORD *)(v27 + 32) == 1
      && v29
      && ((v37 = *(_DWORD *)(v29 + 112), (v37 & 0x4000) != 0) || (*(_BYTE *)(v10 + 40) & 1) != 0
                                                              && (v37 & 0x800000) != 0) )
    {
      *(_DWORD *)(v27 + 36) = v28 | 0x200;
      v30 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
      if ( (*(_DWORD *)(v29 + 112) & 0x200) != 0 )
      {
        v31 = v30 | 0x8000;
      }
      else
      {
        v31 = v30 & 0xFFFF7FFF;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 36LL) = v31;
    }
    else
    {
      *(_DWORD *)(v27 + 36) = v28 & 0xFFFFFDFF;
    }
    DC::vCalcFillOrigin(*(DC **)a1);
    if ( (*(_DWORD *)(v10 + 40) & 1) != 0 )
    {
      GrepUnlockVisRgnFast((_ERESOURCE **)v3, v32, v33);
    }
  }
  return v7;
}
