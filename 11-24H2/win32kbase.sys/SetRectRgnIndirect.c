/*
 * XREFs of SetRectRgnIndirect
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_get_sizeScan@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RegionCore_set_to_rect@Win32kRS@@YAXPEAVREGION_CORE@@PEBU_RECTL@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     PopThreadGuardedObject
 */

__int64 __fastcall SetRectRgnIndirect(__int64 a1, signed int *a2)
{
  signed int v2; // r14d
  signed int v3; // esi
  signed int v4; // ebx
  signed int v5; // r15d
  OBJECT *v6; // rdx
  unsigned int v7; // edi
  int v8; // r8d
  int v9; // r9d
  unsigned __int64 *v11; // r15
  char *v12; // r14
  unsigned __int64 v13; // rsi
  char *v14; // rbx
  _DWORD *v15; // rdx
  unsigned __int64 v16; // rax
  struct SCAN *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  struct SCAN *pScan_mut; // rax
  _DWORD *v22; // rdx
  __int64 v23; // [rsp+40h] [rbp-29h]
  OBJECT *v24; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v25[5]; // [rsp+58h] [rbp-11h] BYREF
  int v26; // [rsp+80h] [rbp+17h]
  __int128 v27; // [rsp+88h] [rbp+1Fh] BYREF

  v2 = a2[3];
  v3 = a2[2];
  v4 = a2[1];
  v5 = *a2;
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v24, a1, 0, 0);
  v6 = v24;
  v7 = 0;
  if ( !v24 )
  {
    goto LABEL_7;
  }
  *(_QWORD *)&v27 = __PAIR64__(v4, v5);
  v8 = v5;
  *((_QWORD *)&v27 + 1) = __PAIR64__(v2, v3);
  v9 = v4;
  if ( (v5 & 0xF8000000) != 0 && (v5 & 0xF8000000) != -134217728
    || (v2 & 0xF8000000) != 0 && (v2 & 0xF8000000) != 0xF8000000 )
  {
    goto LABEL_7;
  }
  if ( (v3 & 0xF8000000) != 0 && (v3 & 0xF8000000) != 0xF8000000
    || (v4 & 0xF8000000) != 0 && (v4 & 0xF8000000) != 0xF8000000 )
  {
    goto LABEL_7;
  }
  if ( v5 > v3 )
  {
    v8 = v3;
    LODWORD(v27) = v3;
    v3 = v5;
    DWORD2(v27) = v5;
  }
  if ( v4 > v2 )
  {
    v9 = v2;
    DWORD1(v27) = v2;
    v2 = v4;
    HIDWORD(v27) = v4;
  }
  v11 = qword_1402ADA58;
  if ( qword_1402ADA58 )
  {
    v12 = (char *)v24 + 24;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v11 + 1, 2u);
    v13 = *v11;
    (*(void (__fastcall **)(char *, __int128 *))(*v11 + 176))(v12, &v27);
    if ( !(*(unsigned int (__fastcall **)(char *))(v13 + 216))(v12) )
    {
      LODWORD(v23) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v12, 0LL, 0LL, 0LL, 0LL, v23);
    }
    ExReleasePushLockSharedEx(v11 + 1, 2u);
    KeLeaveCriticalRegion();
    goto LABEL_20;
  }
  v14 = (char *)v24 + 24;
  if ( v8 == v3 || v9 == v2 )
  {
    if ( qword_1402ADA58 )
    {
      Win32kRS::RegionCore_set_to_null_scan((Win32kRS *)v14, v24);
      v6 = v24;
      v7 = 1;
      goto LABEL_7;
    }
    v20 = *((_QWORD *)v24 + 4);
    *((_QWORD *)v24 + 5) = 16LL;
    if ( v20 < 0x10 )
    {
      *((_QWORD *)v14 + 2) = v20;
      RustOnZeroSizedScanCallback();
      v11 = qword_1402ADA58;
    }
    *((_DWORD *)v14 + 6) = 1;
    *(_OWORD *)(v14 + 28) = 0LL;
    if ( v11 )
    {
      pScan_mut = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v14, v6);
    }
    else
    {
      pScan_mut = *(struct SCAN **)v14;
    }
    *(_DWORD *)pScan_mut = 0;
    *((_DWORD *)pScan_mut + 1) = 0x80000000;
    *((_QWORD *)pScan_mut + 1) = 0x7FFFFFFFLL;
LABEL_20:
    v6 = v24;
    v7 = 1;
    goto LABEL_7;
  }
  *(_OWORD *)((char *)v24 + 52) = v27;
  if ( *((_DWORD *)v14 + 4) == 56 )
  {
    v22 = *(_DWORD **)v14;
    v7 = 1;
    v22[2] = DWORD1(v27);
    v15 = (_DWORD *)((char *)v22 + (unsigned int)(4 * *v22 + 16));
    v15[1] = DWORD1(v27);
    v15[2] = HIDWORD(v27);
    v15[3] = v27;
    v15[4] = DWORD2(v27);
    *(_DWORD *)((char *)v15 + (unsigned int)(4 * *v15 + 16) + 4) = HIDWORD(v27);
    v6 = v24;
  }
  else
  {
    v16 = *((_QWORD *)v14 + 1);
    *((_QWORD *)v14 + 2) = 56LL;
    if ( v16 < 0x38 )
    {
      *((_QWORD *)v14 + 2) = v16;
      RustOnZeroSizedScanCallback();
      v11 = qword_1402ADA58;
    }
    *((_DWORD *)v14 + 6) = 3;
    if ( v11 )
    {
      v17 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v14, v6);
    }
    else
    {
      v17 = *(struct SCAN **)v14;
    }
    *(_DWORD *)v17 = 0;
    *((_DWORD *)v17 + 1) = 0x80000000;
    v18 = DWORD1(v27);
    *((_DWORD *)v17 + 3) = 0;
    *((_DWORD *)v17 + 2) = v18;
    *((_DWORD *)v17 + 4) = 2;
    *((_DWORD *)v17 + 5) = DWORD1(v27);
    *((_DWORD *)v17 + 6) = HIDWORD(v27);
    *((_DWORD *)v17 + 7) = v27;
    *((_DWORD *)v17 + 8) = DWORD2(v27);
    *((_DWORD *)v17 + 9) = 2;
    v19 = (unsigned int)(4 * *((_DWORD *)v17 + 4) + 16);
    *(_DWORD *)((char *)v17 + v19 + 16) = 0;
    v7 = 1;
    *(_DWORD *)((char *)v17 + v19 + 20) = HIDWORD(v27);
    *(_QWORD *)((char *)v17 + v19 + 24) = 0x7FFFFFFFLL;
    v6 = v24;
  }
LABEL_7:
  if ( !v26 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v24);
    v6 = v24;
  }
  if ( v6 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v6);
  }
  PopThreadGuardedObject(v25);
  return v7;
}
