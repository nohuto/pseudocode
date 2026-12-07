/*
 * XREFs of GreCreateRectRgnIndirect
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _GetDCEx
 *     CreateEmptyRgn
 *     CreateEmptyRgnPublic
 *     CreateMonitorRegionForDpi
 *     GetMonitorDC
 *     NtUserGetDC
 *     SetOrCreateRectRgnIndirectPublic
 *     UserValidateCopyRgn
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RegionCore_set_to_rect@Win32kRS@@YAXPEAVREGION_CORE@@PEBU_RECTL@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     HmgInsertObjectInternal
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

unsigned __int64 __fastcall GreCreateRectRgnIndirect(struct REGION_CORE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct OBJECT *v6; // rdi
  unsigned int v7; // eax
  int v8; // r9d
  unsigned __int64 v9; // rdx
  int v10; // eax
  int v11; // r10d
  int v12; // r8d
  _QWORD *v13; // rsi
  unsigned __int64 v14; // rcx
  unsigned __int64 *v15; // rbx
  __int64 v16; // r15
  __int64 v17; // rsi
  unsigned __int64 inserted; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  OBJECT *v22; // rcx
  unsigned __int64 v23; // rbx
  __int64 v24; // rbx
  struct REGION_CORE *v25; // rdx
  struct SCAN *v26; // rdx
  unsigned __int64 v27; // rax
  bool v28; // zf
  struct SCAN *v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  struct SCAN *pScan_mut; // rax
  _DWORD *v33; // rdx
  __int64 v34; // [rsp+40h] [rbp-58h]
  _OWORD v35[2]; // [rsp+50h] [rbp-48h] BYREF
  OBJECT *v36; // [rsp+70h] [rbp-28h]
  struct REGION *Region; // [rsp+A0h] [rbp+8h] BYREF

  if ( (*(_DWORD *)a1 & 0xF8000000) != 0 && (*(_DWORD *)a1 & 0xF8000000) != -134217728
    || (((*((_DWORD *)a1 + 3) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
    || (((*((_DWORD *)a1 + 2) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
    || (*((_DWORD *)a1 + 1) & 0xF8000000) != -134217728 && (*((_DWORD *)a1 + 1) & 0xF8000000) != 0 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  else
  {
    Region = RGNMEMOBJ::AllocateRegion(0x70uLL, 0x8000000LL, 4160749567LL, a4);
    v6 = Region;
    if ( Region )
    {
      RGNMEMOBJ::vInit((RGNMEMOBJ *)&Region);
      v7 = *(_DWORD *)a1;
      v8 = *(_DWORD *)a1;
      v9 = *((unsigned int *)a1 + 2);
      if ( *(_DWORD *)a1 > (int)v9 )
      {
        *(_DWORD *)a1 = v9;
        v8 = v9;
        v9 = v7;
        *((_DWORD *)a1 + 2) = v7;
      }
      v10 = *((_DWORD *)a1 + 1);
      v11 = v10;
      v12 = *((_DWORD *)a1 + 3);
      if ( v10 > v12 )
      {
        *((_DWORD *)a1 + 1) = v12;
        v11 = v12;
        v12 = v10;
        *((_DWORD *)a1 + 3) = v10;
      }
      v13 = qword_1402AEA78;
      v14 = (unsigned __int64)v6 + 24;
      if ( qword_1402AEA78 )
      {
        v15 = qword_1402AEA78 + 1;
        v16 = v14 & -(__int64)(v6 != 0LL);
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v13 + 1, 2u);
        v17 = *v13;
        (*(void (__fastcall **)(__int64, struct REGION_CORE *))(v17 + 176))(v16, a1);
        if ( !(*(unsigned int (__fastcall **)(__int64))(v17 + 216))(v16) )
        {
          LODWORD(v34) = 0;
          DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v16, 0LL, 0LL, 0LL, 0LL, v34);
        }
        ExReleasePushLockSharedEx(v15, 2u);
        KeLeaveCriticalRegion();
      }
      else
      {
        v24 = v14 & -(__int64)(v6 != 0LL);
        if ( v8 == (_DWORD)v9 || v11 == v12 )
        {
          if ( qword_1402AEA78 )
          {
            Win32kRS::RegionCore_set_to_null_scan((Win32kRS *)(v14 & -(__int64)(v6 != 0LL)), (struct REGION_CORE *)v9);
          }
          else
          {
            v31 = *(_QWORD *)((v14 & -(__int64)(v6 != 0LL)) + 8);
            *(_QWORD *)((v14 & -(__int64)(v6 != 0LL)) + 0x10) = 16LL;
            if ( v31 < 0x10 )
            {
              *(_QWORD *)((v14 & -(__int64)(v6 != 0LL)) + 0x10) = v31;
              RustOnZeroSizedScanCallback();
              v13 = qword_1402AEA78;
            }
            *(_DWORD *)(v24 + 24) = 1;
            *(_OWORD *)(v24 + 28) = 0LL;
            if ( v13 )
            {
              pScan_mut = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v24, (struct REGION_CORE *)v9);
            }
            else
            {
              pScan_mut = *(struct SCAN **)v24;
            }
            *(_DWORD *)pScan_mut = 0;
            *((_DWORD *)pScan_mut + 1) = 0x80000000;
            *((_QWORD *)pScan_mut + 1) = 0x7FFFFFFFLL;
          }
        }
        else
        {
          *(_OWORD *)((v14 & -(__int64)(v6 != 0LL)) + 0x1C) = *(_OWORD *)a1;
          if ( (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(v14 & -(__int64)(v6 != 0LL))) == 56 )
          {
            if ( qword_1402AEA78 )
            {
              v26 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v24, v25);
            }
            else
            {
              v26 = *(struct SCAN **)v24;
            }
            *((_DWORD *)v26 + 2) = *((_DWORD *)a1 + 1);
            v33 = (_DWORD *)((char *)v26 + (unsigned int)(4 * *(_DWORD *)v26 + 16));
            v33[1] = *((_DWORD *)a1 + 1);
            v33[2] = *((_DWORD *)a1 + 3);
            v33[3] = *(_DWORD *)a1;
            v33[4] = *((_DWORD *)a1 + 2);
            *(_DWORD *)((char *)v33 + (unsigned int)(4 * *v33 + 16) + 4) = *((_DWORD *)a1 + 3);
          }
          else
          {
            if ( qword_1402AEA78 )
            {
              Win32kRS::RegionCore_set_sizeScan((Win32kRS *)v24, (struct REGION_CORE *)0x38);
            }
            else
            {
              v27 = *(_QWORD *)(v24 + 8);
              *(_QWORD *)(v24 + 16) = 56LL;
              if ( v27 < 0x38 )
              {
                *(_QWORD *)(v24 + 16) = v27;
                RustOnZeroSizedScanCallback();
              }
            }
            v28 = qword_1402AEA78 == 0LL;
            *(_DWORD *)(v24 + 24) = 3;
            if ( v28 )
            {
              v29 = *(struct SCAN **)v24;
            }
            else
            {
              v29 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v24, v25);
            }
            *(_DWORD *)v29 = 0;
            *((_DWORD *)v29 + 1) = 0x80000000;
            *((_DWORD *)v29 + 2) = *((_DWORD *)a1 + 1);
            *((_DWORD *)v29 + 3) = 0;
            *((_DWORD *)v29 + 4) = 2;
            *((_DWORD *)v29 + 5) = *((_DWORD *)a1 + 1);
            *((_DWORD *)v29 + 6) = *((_DWORD *)a1 + 3);
            *((_DWORD *)v29 + 7) = *(_DWORD *)a1;
            *((_DWORD *)v29 + 8) = *((_DWORD *)a1 + 2);
            *((_DWORD *)v29 + 9) = 2;
            v30 = (unsigned int)(4 * *((_DWORD *)v29 + 4) + 16);
            *(_DWORD *)((char *)v29 + v30 + 16) = 0;
            *(_DWORD *)((char *)v29 + v30 + 20) = *((_DWORD *)a1 + 3);
            *(_QWORD *)((char *)v29 + v30 + 24) = 0x7FFFFFFFLL;
          }
        }
      }
      memset(v35, 0, sizeof(v35));
      PushThreadGuardedObject(
        v35,
        (__int64)v35,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v36 = 0LL;
      inserted = HmgInsertObjectInternal(v6, 1, 4u);
      v22 = v36;
      v23 = inserted;
      if ( inserted )
      {
        v22 = v6;
      }
      v36 = v22;
      if ( v22 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v22, v19, v20, v21);
      }
      PopThreadGuardedObject(v35);
      if ( !v23 )
      {
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&Region);
      }
    }
    else
    {
      EngSetLastError(8u);
      return 0LL;
    }
    return v23;
  }
}
