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
  OBJECT *v5; // r9
  unsigned int v6; // esi
  _QWORD *v7; // rdi
  unsigned __int64 *v8; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // rdi
  int v11; // r15d
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rcx
  unsigned int *v21; // r8
  unsigned int *i; // rdx
  __int64 v23; // [rsp+40h] [rbp-29h]
  __int128 v24; // [rsp+50h] [rbp-19h]
  OBJECT *v25; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v26[5]; // [rsp+68h] [rbp-1h] BYREF
  int v27; // [rsp+90h] [rbp+27h]
  int v28; // [rsp+E8h] [rbp+7Fh] BYREF
  int v29; // [rsp+ECh] [rbp+83h]

  v3 = a2;
  v4 = a3;
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v25, a1, 0, 0);
  v5 = v25;
  v6 = 0;
  if ( v25 )
  {
    v7 = qword_1402ADA58;
    v28 = v3;
    v29 = v4;
    if ( qword_1402ADA58 )
    {
      v8 = qword_1402ADA58 + 1;
      v9 = ((unsigned __int64)v25 + 24) & -(__int64)(v25 != 0LL);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v7 + 1, 2u);
      v10 = *v7;
      v11 = (*(__int64 (__fastcall **)(unsigned __int64, int *))(v10 + 136))(v9, &v28);
      if ( !(*(unsigned int (__fastcall **)(unsigned __int64))(v10 + 216))(v9) )
      {
        LODWORD(v23) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v9, 0LL, 0LL, 0LL, 0LL, v23);
      }
      ExReleasePushLockSharedEx(v8, 2u);
      KeLeaveCriticalRegion();
      if ( !v11 )
      {
        goto LABEL_14;
      }
    }
    else if ( *((_DWORD *)v25 + 12) != 1 )
    {
      v15 = *((int *)v25 + 13);
      v16 = *((int *)v25 + 15);
      v17 = *((int *)v25 + 14);
      v18 = *((int *)v25 + 16);
      if ( (int)v15 < (int)v16 && (int)v17 < (int)v18 )
      {
        if ( (unsigned __int64)(v3 + v15 + 0x80000000LL) > 0xFFFFFFFF
          || (unsigned __int64)(v4 + v18 + 0x80000000LL) > 0xFFFFFFFF
          || (v12 = v3 + v16, (unsigned __int64)(v12 + 0x80000000LL) > 0xFFFFFFFF)
          || (v13 = v4 + v17, DWORD2(v24) = v12, (unsigned __int64)(v13 + 0x80000000LL) > 0xFFFFFFFF)
          || (DWORD1(v24) = v13,
              (((_DWORD)v3 + (_DWORD)v15) & 0xF8000000) != 0 && (((_DWORD)v3 + (_DWORD)v15) & 0xF8000000) != -134217728)
          || (((((_DWORD)v4 + (_DWORD)v18) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
          || (((v12 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
          || (((v13 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
        {
          EngSetLastError(0x216u);
LABEL_14:
          v5 = v25;
          goto LABEL_15;
        }
        LODWORD(v24) = v3 + v15;
        HIDWORD(v24) = v4 + v18;
        *(_OWORD *)((char *)v25 + 52) = v24;
        v19 = *((_DWORD *)v25 + 12);
        for ( i = (unsigned int *)*((_QWORD *)v25 + 3); v19; i += *i + 4 )
        {
          i[1] += v4;
          --v19;
          i[2] += v4;
          v20 = *i;
          if ( (_DWORD)v20 )
          {
            v21 = &i[v20 + 3];
            do
            {
              *--v21 += v3;
              LODWORD(v20) = v20 - 1;
            }
            while ( (_DWORD)v20 );
          }
        }
        i[-*(i - 1) - 2] = 0x7FFFFFFF;
        *(_DWORD *)(*((_QWORD *)v25 + 3) + 4LL) = 0x80000000;
      }
    }
    v6 = RGNOBJ::iComplexity((RGNOBJ *)&v25);
    goto LABEL_14;
  }
LABEL_15:
  if ( !v27 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v25);
    v5 = v25;
  }
  if ( v5 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v5);
  }
  PopThreadGuardedObject(v26);
  return v6;
}
