/*
 * XREFs of GreSetRectRgn
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     _GetDCEx
 *     GetMonitorDC
 *     NtGdiSetRectRgn
 *     SetEmptyRgn
 *     UserSetDCVisRgn
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RegionCore_set_to_rect@Win32kRS@@YAXPEAVREGION_CORE@@PEBU_RECTL@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreSetRectRgn(__int64 a1, signed int a2, unsigned int a3, signed int a4, struct _RECTL *a5)
{
  __int64 v8; // r8
  __int64 v9; // r9
  OBJECT *v10; // rdx
  unsigned int v11; // r14d
  int v12; // r10d
  _QWORD *v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 *v16; // rbx
  __int64 v17; // r15
  __int64 v18; // rdi
  struct REGION_CORE *v19; // rdx
  __int64 v20; // rbx
  struct REGION_CORE *v21; // rdx
  struct SCAN *v22; // rdx
  unsigned __int64 v23; // rax
  bool v24; // zf
  struct SCAN *v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  struct SCAN *pScan_mut; // rax
  _DWORD *v29; // rdx
  __int64 v30; // [rsp+40h] [rbp-31h]
  OBJECT *v31; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v32[5]; // [rsp+58h] [rbp-19h] BYREF
  int v33; // [rsp+80h] [rbp+Fh]
  __int128 v34; // [rsp+88h] [rbp+17h] BYREF

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v31, a1, 0, 0);
  v10 = v31;
  v11 = 0;
  if ( v31 )
  {
    v8 = (unsigned int)a5;
    *(_QWORD *)&v34 = __PAIR64__(a3, a2);
    v12 = a2;
    *((_QWORD *)&v34 + 1) = __PAIR64__((unsigned int)a5, a4);
    v9 = a3;
    if ( ((a2 & 0xF8000000) == 0 || (a2 & 0xF8000000) == -134217728)
      && (((unsigned int)a5 & 0xF8000000) == 0 || ((unsigned int)a5 & 0xF8000000) == 0xF8000000)
      && ((a4 & 0xF8000000) == 0 || (a4 & 0xF8000000) == 0xF8000000)
      && ((a3 & 0xF8000000) == 0 || (a3 & 0xF8000000) == 0xF8000000) )
    {
      if ( a2 > a4 )
      {
        v12 = a4;
        LODWORD(v34) = a4;
        a4 = a2;
        DWORD2(v34) = a2;
      }
      if ( (int)a3 > (int)a5 )
      {
        v9 = (unsigned int)a5;
        DWORD1(v34) = (_DWORD)a5;
        v8 = a3;
        HIDWORD(v34) = a3;
      }
      v14 = qword_1402AEA78;
      v15 = (unsigned __int64)v31 + 24;
      v11 = 1;
      if ( qword_1402AEA78 )
      {
        v16 = qword_1402AEA78 + 1;
        v17 = v15 & -(__int64)(v31 != 0LL);
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v14 + 1, 2u);
        v18 = *v14;
        (*(void (__fastcall **)(__int64, __int128 *))(v18 + 176))(v17, &v34);
        if ( !(*(unsigned int (__fastcall **)(__int64))(v18 + 216))(v17) )
        {
          LODWORD(v30) = 0;
          DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v17, 0LL, 0LL, 0LL, 0LL, v30);
        }
        ExReleasePushLockSharedEx(v16, 2u);
        KeLeaveCriticalRegion();
      }
      else
      {
        v19 = (struct REGION_CORE *)-(__int64)v31;
        v20 = v15 & -(__int64)(v31 != 0LL);
        if ( v12 == a4 || (_DWORD)v9 == (_DWORD)v8 )
        {
          if ( qword_1402AEA78 )
          {
            Win32kRS::RegionCore_set_to_null_scan(
              (Win32kRS *)(v15 & -(__int64)(v31 != 0LL)),
              (struct REGION_CORE *)-(__int64)v31);
          }
          else
          {
            v27 = *(_QWORD *)((v15 & -(__int64)(v31 != 0LL)) + 8);
            *(_QWORD *)(v20 + 16) = 16LL;
            if ( v27 < 0x10 )
            {
              *(_QWORD *)(v20 + 16) = v27;
              RustOnZeroSizedScanCallback();
              v14 = qword_1402AEA78;
            }
            *(_DWORD *)(v20 + 24) = 1;
            *(_OWORD *)(v20 + 28) = 0LL;
            if ( v14 )
            {
              pScan_mut = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v20, v19);
            }
            else
            {
              pScan_mut = *(struct SCAN **)v20;
            }
            *(_DWORD *)pScan_mut = 0;
            *((_DWORD *)pScan_mut + 1) = 0x80000000;
            *((_QWORD *)pScan_mut + 1) = 0x7FFFFFFFLL;
          }
        }
        else
        {
          *(_OWORD *)((v15 & -(__int64)(v31 != 0LL)) + 0x1C) = v34;
          if ( (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(v15 & -(__int64)(v19 != 0LL))) == 56 )
          {
            if ( qword_1402AEA78 )
            {
              v22 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v20, v21);
            }
            else
            {
              v22 = *(struct SCAN **)v20;
            }
            *((_DWORD *)v22 + 2) = DWORD1(v34);
            v29 = (_DWORD *)((char *)v22 + (unsigned int)(4 * *(_DWORD *)v22 + 16));
            v29[1] = DWORD1(v34);
            v29[2] = HIDWORD(v34);
            v29[3] = v34;
            v29[4] = DWORD2(v34);
            *(_DWORD *)((char *)v29 + (unsigned int)(4 * *v29 + 16) + 4) = HIDWORD(v34);
          }
          else
          {
            if ( qword_1402AEA78 )
            {
              Win32kRS::RegionCore_set_sizeScan((Win32kRS *)v20, (struct REGION_CORE *)0x38);
            }
            else
            {
              v23 = *(_QWORD *)(v20 + 8);
              *(_QWORD *)(v20 + 16) = 56LL;
              if ( v23 < 0x38 )
              {
                *(_QWORD *)(v20 + 16) = v23;
                RustOnZeroSizedScanCallback();
              }
            }
            v24 = qword_1402AEA78 == 0LL;
            *(_DWORD *)(v20 + 24) = 3;
            if ( v24 )
            {
              v25 = *(struct SCAN **)v20;
            }
            else
            {
              v25 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v20, v21);
            }
            *(_DWORD *)v25 = 0;
            *((_DWORD *)v25 + 1) = 0x80000000;
            *((_DWORD *)v25 + 2) = DWORD1(v34);
            *((_DWORD *)v25 + 3) = 0;
            *((_DWORD *)v25 + 4) = 2;
            *((_DWORD *)v25 + 5) = DWORD1(v34);
            *((_DWORD *)v25 + 6) = HIDWORD(v34);
            *((_DWORD *)v25 + 7) = v34;
            *((_DWORD *)v25 + 8) = DWORD2(v34);
            *((_DWORD *)v25 + 9) = 2;
            v26 = (unsigned int)(4 * *((_DWORD *)v25 + 4) + 16);
            *(_DWORD *)((char *)v25 + v26 + 16) = 0;
            *(_DWORD *)((char *)v25 + v26 + 20) = HIDWORD(v34);
            *(_QWORD *)((char *)v25 + v26 + 24) = 0x7FFFFFFFLL;
          }
        }
      }
      v10 = v31;
    }
  }
  if ( !v33 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v31, (__int64)v10, v8, v9);
    v10 = v31;
  }
  if ( v10 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v10, (__int64)v10, v8, v9);
  }
  PopThreadGuardedObject(v32);
  return v11;
}
