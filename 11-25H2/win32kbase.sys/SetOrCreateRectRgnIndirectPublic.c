/*
 * XREFs of SetOrCreateRectRgnIndirectPublic
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RegionCore_set_to_rect@Win32kRS@@YAXPEAVREGION_CORE@@PEBU_RECTL@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreCreateRectRgnIndirect
 *     HmgDecProcessHandleCountFastOpt
 *     HmgIncProcessHandleCountEx
 *     PopThreadGuardedObject
 */

__int64 __fastcall SetOrCreateRectRgnIndirectPublic(__int64 *a1, struct REGION_CORE *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  __int64 v10; // r8
  __int64 v11; // r9
  OBJECT *v12; // rdx
  unsigned __int64 *v14; // r15
  char *v15; // r14
  unsigned __int64 v16; // rdi
  unsigned __int64 RectRgnIndirect; // rax
  __int64 v18; // rdi
  __int64 v19; // r9
  __int64 v20; // rbx
  struct OBJECT *EntryObject; // rdi
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // r8
  char *v27; // rbx
  struct REGION_CORE *v28; // rdx
  struct SCAN *pScan_mut; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 SessionState; // rax
  unsigned __int64 v35; // rax
  bool v36; // zf
  struct SCAN *v37; // rdx
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int64 v40; // rax
  struct SCAN *v41; // rax
  _DWORD *v42; // rdx
  __int64 v43; // [rsp+48h] [rbp-49h]
  __int64 v44; // [rsp+58h] [rbp-39h] BYREF
  int v45; // [rsp+60h] [rbp-31h]
  char v46; // [rsp+65h] [rbp-2Ch]
  __int64 v47; // [rsp+68h] [rbp-29h]
  _ERESOURCE *v48; // [rsp+70h] [rbp-21h] BYREF
  OBJECT *v49; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v50[5]; // [rsp+80h] [rbp-11h] BYREF
  int v51; // [rsp+A8h] [rbp+17h]
  __int128 v52; // [rsp+B0h] [rbp+1Fh] BYREF

  v4 = 0;
  if ( *a1 )
  {
    v6 = *((_DWORD *)a2 + 2);
    v7 = *(_DWORD *)a2;
    v8 = *((_DWORD *)a2 + 3);
    v9 = *((_DWORD *)a2 + 1);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v49, *a1, 0, 0);
    v12 = v49;
    if ( !v49 )
    {
      goto LABEL_8;
    }
    *(_QWORD *)&v52 = __PAIR64__(v9, v7);
    v10 = v7;
    *((_QWORD *)&v52 + 1) = __PAIR64__(v8, v6);
    v11 = v9;
    if ( (v7 & 0xF8000000) != 0 && (v7 & 0xF8000000) != -134217728
      || (v8 & 0xF8000000) != 0 && (v8 & 0xF8000000) != 0xF8000000 )
    {
      goto LABEL_8;
    }
    if ( (v6 & 0xF8000000) != 0 && (v6 & 0xF8000000) != 0xF8000000
      || (v9 & 0xF8000000) != 0 && (v9 & 0xF8000000) != 0xF8000000 )
    {
      goto LABEL_8;
    }
    if ( (int)v7 > (int)v6 )
    {
      v10 = v6;
      LODWORD(v52) = v6;
      v6 = v7;
      DWORD2(v52) = v7;
    }
    if ( (int)v9 > (int)v8 )
    {
      v11 = v8;
      DWORD1(v52) = v8;
      v8 = v9;
      HIDWORD(v52) = v9;
    }
    v14 = qword_1402AEA78;
    if ( qword_1402AEA78 )
    {
      v15 = (char *)v49 + 24;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v14 + 1, 2u);
      v16 = *v14;
      (*(void (__fastcall **)(char *, __int128 *))(*v14 + 176))(v15, &v52);
      if ( !(*(unsigned int (__fastcall **)(char *))(v16 + 216))(v15) )
      {
        LODWORD(v43) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v15, 0LL, 0LL, 0LL, 0LL, v43);
      }
      ExReleasePushLockSharedEx(v14 + 1, 2u);
      KeLeaveCriticalRegion();
    }
    else
    {
      v27 = (char *)v49 + 24;
      if ( (_DWORD)v10 != v6 && (_DWORD)v11 != v8 )
      {
        *(_OWORD *)((char *)v49 + 52) = v52;
        if ( (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)v27) == 56 )
        {
          if ( qword_1402AEA78 )
          {
            pScan_mut = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v27, v28);
          }
          else
          {
            pScan_mut = *(struct SCAN **)v27;
          }
          v4 = 1;
          *((_DWORD *)pScan_mut + 2) = DWORD1(v52);
          v42 = (_DWORD *)((char *)pScan_mut + (unsigned int)(4 * *(_DWORD *)pScan_mut + 16));
          v42[1] = DWORD1(v52);
          v42[2] = HIDWORD(v52);
          v42[3] = v52;
          v42[4] = DWORD2(v52);
          *(_DWORD *)((char *)v42 + (unsigned int)(4 * *v42 + 16) + 4) = HIDWORD(v52);
          v12 = v49;
        }
        else
        {
          if ( qword_1402AEA78 )
          {
            Win32kRS::RegionCore_set_sizeScan((Win32kRS *)v27, (struct REGION_CORE *)0x38);
          }
          else
          {
            v35 = *((_QWORD *)v27 + 1);
            *((_QWORD *)v27 + 2) = 56LL;
            if ( v35 < 0x38 )
            {
              *((_QWORD *)v27 + 2) = v35;
              RustOnZeroSizedScanCallback();
            }
          }
          v36 = qword_1402AEA78 == 0LL;
          *((_DWORD *)v27 + 6) = 3;
          if ( v36 )
          {
            v37 = *(struct SCAN **)v27;
          }
          else
          {
            v37 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v27, v28);
          }
          *(_DWORD *)v37 = 0;
          *((_DWORD *)v37 + 1) = 0x80000000;
          v38 = DWORD1(v52);
          *((_DWORD *)v37 + 3) = 0;
          *((_DWORD *)v37 + 2) = v38;
          *((_DWORD *)v37 + 4) = 2;
          *((_DWORD *)v37 + 5) = DWORD1(v52);
          *((_DWORD *)v37 + 6) = HIDWORD(v52);
          *((_DWORD *)v37 + 7) = v52;
          *((_DWORD *)v37 + 8) = DWORD2(v52);
          *((_DWORD *)v37 + 9) = 2;
          v39 = (unsigned int)(4 * *((_DWORD *)v37 + 4) + 16);
          *(_DWORD *)((char *)v37 + v39 + 16) = 0;
          v4 = 1;
          *(_DWORD *)((char *)v37 + v39 + 20) = HIDWORD(v52);
          *(_QWORD *)((char *)v37 + v39 + 24) = 0x7FFFFFFFLL;
          v12 = v49;
        }
        goto LABEL_8;
      }
      if ( qword_1402AEA78 )
      {
        Win32kRS::RegionCore_set_to_null_scan((Win32kRS *)v27, v49);
        v12 = v49;
        v4 = 1;
        goto LABEL_8;
      }
      v40 = *((_QWORD *)v49 + 4);
      *((_QWORD *)v49 + 5) = 16LL;
      if ( v40 < 0x10 )
      {
        *((_QWORD *)v27 + 2) = v40;
        RustOnZeroSizedScanCallback();
        v14 = qword_1402AEA78;
      }
      *((_DWORD *)v27 + 6) = 1;
      *(_OWORD *)(v27 + 28) = 0LL;
      if ( v14 )
      {
        v41 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v27, v12);
      }
      else
      {
        v41 = *(struct SCAN **)v27;
      }
      *(_DWORD *)v41 = 0;
      *((_DWORD *)v41 + 1) = 0x80000000;
      *((_QWORD *)v41 + 1) = 0x7FFFFFFFLL;
    }
    v12 = v49;
    v4 = 1;
LABEL_8:
    if ( !v51 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v49, (__int64)v12, v10, v11);
      v12 = v49;
    }
    if ( v12 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v12, (__int64)v12, v10, v11);
    }
    PopThreadGuardedObject(v50);
    return v4;
  }
  RectRgnIndirect = GreCreateRectRgnIndirect(a2, 0LL, a3, a4);
  *a1 = RectRgnIndirect;
  v18 = RectRgnIndirect;
  if ( !RectRgnIndirect )
  {
    return v4;
  }
  PsGetCurrentProcessId();
  SEMOBJ<20>::SEMOBJ<20>(&v48);
  HANDLELOCK::HANDLELOCK((__int64)&v44, v18, 1LL, v19);
  if ( v45 )
  {
    v20 = v44;
    if ( *(_BYTE *)(v44 + 14) == 4 && *(_WORD *)(v44 + 12) == WORD1(v18) )
    {
      EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v47 + 5672), *(_DWORD *)v44);
      GreGetCurrentThread();
      if ( !*((_WORD *)EntryObject + 6) )
      {
LABEL_28:
        v24 = *(_DWORD *)(v20 + 8) & 0xFFFFFFFE;
        if ( v24 && (unsigned int)HmgIncProcessHandleCountEx(0LL, 0LL, v22, v23) )
        {
          SessionState = W32GetSessionState(v31, v30, v32, v33);
          HmgDecProcessHandleCountFastOpt(*(_QWORD *)(SessionState + 88), v24);
          HANDLELOCK::Pid((HANDLELOCK *)&v44, 0);
        }
        goto LABEL_29;
      }
      if ( *((struct _KTHREAD **)EntryObject + 2) == KeGetCurrentThread() )
      {
        v20 = v44;
        goto LABEL_28;
      }
    }
    v46 = 1;
LABEL_29:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v44);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v44);
  SEMOBJ<20>::vUnlock(&v48, v25, v26);
  return 1LL;
}
