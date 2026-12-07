/*
 * XREFs of GreOffsetRgn
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     _GetDCEx
 *     GetMonitorDC
 *     NtGdiOffsetRgn
 *     UserSetDCVisRgn
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreOffsetRgn(__int64 a1, int a2, int a3)
{
  __int64 v3; // r15
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  OBJECT *v7; // r9
  unsigned int v8; // esi
  _QWORD *v9; // rdi
  unsigned __int64 *v10; // rbx
  unsigned __int64 v11; // r14
  __int64 v12; // rdi
  int v13; // r15d
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rcx
  unsigned int *v23; // r8
  unsigned int *i; // rdx
  __int64 v25; // [rsp+40h] [rbp-29h]
  __int128 v26; // [rsp+50h] [rbp-19h]
  OBJECT *v27; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v28[5]; // [rsp+68h] [rbp-1h] BYREF
  int v29; // [rsp+90h] [rbp+27h]
  int v30; // [rsp+E8h] [rbp+7Fh] BYREF
  int v31; // [rsp+ECh] [rbp+83h]

  v3 = a2;
  v4 = a3;
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v27, a1, 0, 0);
  v7 = v27;
  v8 = 0;
  if ( v27 )
  {
    v9 = qword_1402AEA78;
    v30 = v3;
    v31 = v4;
    if ( qword_1402AEA78 )
    {
      v10 = qword_1402AEA78 + 1;
      v11 = ((unsigned __int64)v27 + 24) & -(__int64)(v27 != 0LL);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v9 + 1, 2u);
      v12 = *v9;
      v13 = (*(__int64 (__fastcall **)(unsigned __int64, int *))(v12 + 136))(v11, &v30);
      if ( !(*(unsigned int (__fastcall **)(unsigned __int64))(v12 + 216))(v11) )
      {
        LODWORD(v25) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v11, 0LL, 0LL, 0LL, 0LL, v25);
      }
      ExReleasePushLockSharedEx(v10, 2u);
      KeLeaveCriticalRegion();
      if ( !v13 )
      {
        goto LABEL_14;
      }
    }
    else if ( *((_DWORD *)v27 + 12) != 1 )
    {
      v17 = *((int *)v27 + 13);
      v18 = *((int *)v27 + 15);
      v19 = *((int *)v27 + 14);
      v20 = *((int *)v27 + 16);
      if ( (int)v17 < (int)v18 && (int)v19 < (int)v20 )
      {
        if ( (unsigned __int64)(v3 + v17 + 0x80000000LL) > 0xFFFFFFFF
          || (unsigned __int64)(v4 + v20 + 0x80000000LL) > 0xFFFFFFFF
          || (v14 = v3 + v18, (unsigned __int64)(v14 + 0x80000000LL) > 0xFFFFFFFF)
          || (v15 = v4 + v19, DWORD2(v26) = v14, (unsigned __int64)(v15 + 0x80000000LL) > 0xFFFFFFFF)
          || (DWORD1(v26) = v15,
              (((_DWORD)v3 + (_DWORD)v17) & 0xF8000000) != 0 && (((_DWORD)v3 + (_DWORD)v17) & 0xF8000000) != -134217728)
          || (((((_DWORD)v4 + (_DWORD)v20) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
          || (((v14 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
          || (((v15 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
        {
          EngSetLastError(0x216u);
LABEL_14:
          v7 = v27;
          goto LABEL_15;
        }
        LODWORD(v26) = v3 + v17;
        HIDWORD(v26) = v4 + v20;
        *(_OWORD *)((char *)v27 + 52) = v26;
        v21 = *((_DWORD *)v27 + 12);
        for ( i = (unsigned int *)*((_QWORD *)v27 + 3); v21; i += *i + 4 )
        {
          i[1] += v4;
          --v21;
          i[2] += v4;
          v22 = *i;
          if ( (_DWORD)v22 )
          {
            v23 = &i[v22 + 3];
            do
            {
              *--v23 += v3;
              LODWORD(v22) = v22 - 1;
            }
            while ( (_DWORD)v22 );
          }
        }
        i[-*(i - 1) - 2] = 0x7FFFFFFF;
        *(_DWORD *)(*((_QWORD *)v27 + 3) + 4LL) = 0x80000000;
      }
    }
    v8 = RGNOBJ::iComplexity((RGNOBJ *)&v27);
    goto LABEL_14;
  }
LABEL_15:
  if ( !v29 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v27, v5, v6, (__int64)v7);
    v7 = v27;
  }
  if ( v7 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v7, v5, v6, (__int64)v7);
  }
  PopThreadGuardedObject(v28);
  return v8;
}
