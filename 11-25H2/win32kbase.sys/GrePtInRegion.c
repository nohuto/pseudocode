/*
 * XREFs of GrePtInRegion
 * Callers:
 *     NtGdiPtInRegion
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

_BOOL8 __fastcall GrePtInRegion(__int64 a1, int a2, int a3)
{
  struct REGION_CORE *v5; // rdx
  __int64 v6; // r8
  OBJECT *v7; // r9
  unsigned __int64 *v8; // r15
  unsigned __int64 v9; // rdi
  int v10; // esi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  struct SCAN *pScan_mut; // rax
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  OBJECT *v19; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v20[5]; // [rsp+28h] [rbp-38h] BYREF
  int v21; // [rsp+50h] [rbp-10h]
  int v22; // [rsp+98h] [rbp+38h] BYREF
  int v23; // [rsp+9Ch] [rbp+3Ch]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v19, a1, 1, 0);
  v7 = v19;
  if ( v19 )
  {
    v8 = qword_1402AEA78;
    v22 = a2;
    v23 = a3;
    v9 = ((unsigned __int64)v19 + 24) & -(__int64)(v19 != 0LL);
    if ( qword_1402AEA78 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v8 + 1, 2u);
      v10 = (*(__int64 (__fastcall **)(unsigned __int64, int *))(*v8 + 112))(v9, &v22);
      ExReleasePushLockSharedEx(v8 + 1, 2u);
      KeLeaveCriticalRegion();
      v7 = v19;
    }
    else if ( a2 < *(_DWORD *)((((unsigned __int64)v19 + 24) & -(__int64)(v19 != 0LL)) + 0x1C)
           || a3 >= *(_DWORD *)((((unsigned __int64)v19 + 24) & -(__int64)(v19 != 0LL)) + 0x28)
           || a2 >= *(_DWORD *)((((unsigned __int64)v19 + 24) & -(__int64)(v19 != 0LL)) + 0x24)
           || a3 < *(_DWORD *)((((unsigned __int64)v19 + 24) & -(__int64)(v19 != 0LL)) + 0x20) )
    {
      v10 = 1;
    }
    else
    {
      v10 = 1;
      if ( qword_1402AEA78 )
      {
        pScan_mut = Win32kRS::RegionCore_get_pScan_mut(
                      (Win32kRS *)(((unsigned __int64)v19 + 24) & -(__int64)(v19 != 0LL)),
                      v5);
        v7 = v19;
        v5 = pScan_mut;
        a3 = v23;
        a2 = v22;
      }
      else
      {
        v5 = *(struct REGION_CORE **)v9;
      }
      LODWORD(v6) = *(_DWORD *)(v9 + 24);
      while ( 1 )
      {
        v16 = v6;
        v6 = (unsigned int)(v6 - 1);
        if ( !v16 || *((_DWORD *)v5 + 1) > a3 )
        {
          break;
        }
        if ( *((_DWORD *)v5 + 2) > a3 )
        {
          v17 = 0;
          while ( v17 != *(_DWORD *)v5 )
          {
            v18 = v17++;
            if ( *((_DWORD *)v5 + v18 + 3) > a2 )
            {
              goto LABEL_4;
            }
            v10 ^= 3u;
          }
        }
        v5 = (struct REGION_CORE *)((char *)v5 + (unsigned int)(4 * *(_DWORD *)v5 + 16));
      }
    }
LABEL_4:
    if ( !v21 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v19, (__int64)v5, v6, (__int64)v7);
      v7 = v19;
    }
    if ( v7 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v7, (__int64)v5, v6, (__int64)v7);
    }
    PopThreadGuardedObject(v20);
    return v10 == 2;
  }
  else
  {
    EngSetLastError(6u);
    if ( !v21 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v19, v12, v13, v14);
    }
    if ( v19 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v19, v12, v13, v14);
    }
    PopThreadGuardedObject(v20);
    return 0LL;
  }
}
