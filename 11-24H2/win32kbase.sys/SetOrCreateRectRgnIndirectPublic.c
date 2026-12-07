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

__int64 __fastcall SetOrCreateRectRgnIndirectPublic(__int64 *a1, struct REGION_CORE *a2)
{
  unsigned int v2; // esi
  signed int v4; // edi
  signed int v5; // ebx
  signed int v6; // r14d
  signed int v7; // r15d
  OBJECT *v8; // rdx
  int v9; // r8d
  int v10; // r9d
  unsigned __int64 *v12; // r15
  char *v13; // r14
  unsigned __int64 v14; // rdi
  unsigned __int64 RectRgnIndirect; // rax
  unsigned int v16; // edi
  __int64 v17; // rbx
  struct OBJECT *EntryObject; // rdi
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // r8
  char *v22; // rbx
  struct REGION_CORE *v23; // rdx
  struct SCAN *pScan_mut; // rdx
  __int64 v25; // rcx
  __int64 SessionState; // rax
  unsigned __int64 v27; // rax
  bool v28; // zf
  struct SCAN *v29; // rdx
  int v30; // eax
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  struct SCAN *v33; // rax
  _DWORD *v34; // rdx
  __int64 v35; // [rsp+48h] [rbp-49h]
  __int64 v36; // [rsp+58h] [rbp-39h] BYREF
  int v37; // [rsp+60h] [rbp-31h]
  char v38; // [rsp+65h] [rbp-2Ch]
  __int64 v39; // [rsp+68h] [rbp-29h]
  _ERESOURCE *v40; // [rsp+70h] [rbp-21h] BYREF
  OBJECT *v41; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v42[5]; // [rsp+80h] [rbp-11h] BYREF
  int v43; // [rsp+A8h] [rbp+17h]
  __int128 v44; // [rsp+B0h] [rbp+1Fh] BYREF

  v2 = 0;
  if ( *a1 )
  {
    v4 = *((_DWORD *)a2 + 2);
    v5 = *(_DWORD *)a2;
    v6 = *((_DWORD *)a2 + 3);
    v7 = *((_DWORD *)a2 + 1);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v41, *a1, 0, 0);
    v8 = v41;
    if ( !v41 )
    {
      goto LABEL_8;
    }
    *(_QWORD *)&v44 = __PAIR64__(v7, v5);
    v9 = v5;
    *((_QWORD *)&v44 + 1) = __PAIR64__(v6, v4);
    v10 = v7;
    if ( (v5 & 0xF8000000) != 0 && (v5 & 0xF8000000) != -134217728
      || (v6 & 0xF8000000) != 0 && (v6 & 0xF8000000) != 0xF8000000 )
    {
      goto LABEL_8;
    }
    if ( (v4 & 0xF8000000) != 0 && (v4 & 0xF8000000) != 0xF8000000
      || (v7 & 0xF8000000) != 0 && (v7 & 0xF8000000) != 0xF8000000 )
    {
      goto LABEL_8;
    }
    if ( v5 > v4 )
    {
      v9 = v4;
      LODWORD(v44) = v4;
      v4 = v5;
      DWORD2(v44) = v5;
    }
    if ( v7 > v6 )
    {
      v10 = v6;
      DWORD1(v44) = v6;
      v6 = v7;
      HIDWORD(v44) = v7;
    }
    v12 = qword_1402ADA58;
    if ( qword_1402ADA58 )
    {
      v13 = (char *)v41 + 24;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v12 + 1, 2u);
      v14 = *v12;
      (*(void (__fastcall **)(char *, __int128 *))(*v12 + 176))(v13, &v44);
      if ( !(*(unsigned int (__fastcall **)(char *))(v14 + 216))(v13) )
      {
        LODWORD(v35) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v13, 0LL, 0LL, 0LL, 0LL, v35);
      }
      ExReleasePushLockSharedEx(v12 + 1, 2u);
      KeLeaveCriticalRegion();
    }
    else
    {
      v22 = (char *)v41 + 24;
      if ( v9 != v4 && v10 != v6 )
      {
        *(_OWORD *)((char *)v41 + 52) = v44;
        if ( (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)v22) == 56 )
        {
          if ( qword_1402ADA58 )
          {
            pScan_mut = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v22, v23);
          }
          else
          {
            pScan_mut = *(struct SCAN **)v22;
          }
          v2 = 1;
          *((_DWORD *)pScan_mut + 2) = DWORD1(v44);
          v34 = (_DWORD *)((char *)pScan_mut + (unsigned int)(4 * *(_DWORD *)pScan_mut + 16));
          v34[1] = DWORD1(v44);
          v34[2] = HIDWORD(v44);
          v34[3] = v44;
          v34[4] = DWORD2(v44);
          *(_DWORD *)((char *)v34 + (unsigned int)(4 * *v34 + 16) + 4) = HIDWORD(v44);
          v8 = v41;
        }
        else
        {
          if ( qword_1402ADA58 )
          {
            Win32kRS::RegionCore_set_sizeScan((Win32kRS *)v22, (struct REGION_CORE *)0x38);
          }
          else
          {
            v27 = *((_QWORD *)v22 + 1);
            *((_QWORD *)v22 + 2) = 56LL;
            if ( v27 < 0x38 )
            {
              *((_QWORD *)v22 + 2) = v27;
              RustOnZeroSizedScanCallback();
            }
          }
          v28 = qword_1402ADA58 == 0LL;
          *((_DWORD *)v22 + 6) = 3;
          if ( v28 )
          {
            v29 = *(struct SCAN **)v22;
          }
          else
          {
            v29 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v22, v23);
          }
          *(_DWORD *)v29 = 0;
          *((_DWORD *)v29 + 1) = 0x80000000;
          v30 = DWORD1(v44);
          *((_DWORD *)v29 + 3) = 0;
          *((_DWORD *)v29 + 2) = v30;
          *((_DWORD *)v29 + 4) = 2;
          *((_DWORD *)v29 + 5) = DWORD1(v44);
          *((_DWORD *)v29 + 6) = HIDWORD(v44);
          *((_DWORD *)v29 + 7) = v44;
          *((_DWORD *)v29 + 8) = DWORD2(v44);
          *((_DWORD *)v29 + 9) = 2;
          v31 = (unsigned int)(4 * *((_DWORD *)v29 + 4) + 16);
          *(_DWORD *)((char *)v29 + v31 + 16) = 0;
          v2 = 1;
          *(_DWORD *)((char *)v29 + v31 + 20) = HIDWORD(v44);
          *(_QWORD *)((char *)v29 + v31 + 24) = 0x7FFFFFFFLL;
          v8 = v41;
        }
        goto LABEL_8;
      }
      if ( qword_1402ADA58 )
      {
        Win32kRS::RegionCore_set_to_null_scan((Win32kRS *)v22, v41);
        v8 = v41;
        v2 = 1;
        goto LABEL_8;
      }
      v32 = *((_QWORD *)v41 + 4);
      *((_QWORD *)v41 + 5) = 16LL;
      if ( v32 < 0x10 )
      {
        *((_QWORD *)v22 + 2) = v32;
        RustOnZeroSizedScanCallback();
        v12 = qword_1402ADA58;
      }
      *((_DWORD *)v22 + 6) = 1;
      *(_OWORD *)(v22 + 28) = 0LL;
      if ( v12 )
      {
        v33 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v22, v8);
      }
      else
      {
        v33 = *(struct SCAN **)v22;
      }
      *(_DWORD *)v33 = 0;
      *((_DWORD *)v33 + 1) = 0x80000000;
      *((_QWORD *)v33 + 1) = 0x7FFFFFFFLL;
    }
    v8 = v41;
    v2 = 1;
LABEL_8:
    if ( !v43 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v41);
      v8 = v41;
    }
    if ( v8 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v8);
    }
    PopThreadGuardedObject(v42);
    return v2;
  }
  RectRgnIndirect = GreCreateRectRgnIndirect(a2);
  *a1 = RectRgnIndirect;
  v16 = RectRgnIndirect;
  if ( !RectRgnIndirect )
  {
    return v2;
  }
  PsGetCurrentProcessId();
  SEMOBJ<20>::SEMOBJ<20>(&v40);
  HANDLELOCK::HANDLELOCK((__int64)&v36, v16, 1);
  if ( v37 )
  {
    v17 = v36;
    if ( *(_BYTE *)(v36 + 14) == 4 && *(_WORD *)(v36 + 12) == HIWORD(v16) )
    {
      EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v39 + 5672), *(_DWORD *)v36);
      GreGetCurrentThread();
      if ( !*((_WORD *)EntryObject + 6) )
      {
LABEL_28:
        v19 = *(_DWORD *)(v17 + 8) & 0xFFFFFFFE;
        if ( v19 && (unsigned int)HmgIncProcessHandleCountEx(0LL, 0) )
        {
          SessionState = W32GetSessionState(v25);
          HmgDecProcessHandleCountFastOpt(*(_QWORD *)(SessionState + 88), v19);
          HANDLELOCK::Pid((HANDLELOCK *)&v36, 0);
        }
        goto LABEL_29;
      }
      if ( *((struct _KTHREAD **)EntryObject + 2) == KeGetCurrentThread() )
      {
        v17 = v36;
        goto LABEL_28;
      }
    }
    v38 = 1;
LABEL_29:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v36);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v36);
  SEMOBJ<20>::vUnlock(&v40, v20, v21);
  return 1LL;
}
