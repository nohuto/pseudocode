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
  OBJECT *v6; // r9
  unsigned __int64 *v7; // r15
  unsigned __int64 v8; // rdi
  int v9; // esi
  struct SCAN *pScan_mut; // rax
  struct SCAN *v12; // rdx
  int v13; // r8d
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rax
  OBJECT *v17; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v18[5]; // [rsp+28h] [rbp-38h] BYREF
  int v19; // [rsp+50h] [rbp-10h]
  int v20; // [rsp+98h] [rbp+38h] BYREF
  int v21; // [rsp+9Ch] [rbp+3Ch]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v17, a1, 1, 0);
  v6 = v17;
  if ( v17 )
  {
    v7 = qword_1402ADA58;
    v20 = a2;
    v21 = a3;
    v8 = ((unsigned __int64)v17 + 24) & -(__int64)(v17 != 0LL);
    if ( qword_1402ADA58 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v7 + 1, 2u);
      v9 = (*(__int64 (__fastcall **)(unsigned __int64, int *))(*v7 + 112))(v8, &v20);
      ExReleasePushLockSharedEx(v7 + 1, 2u);
      KeLeaveCriticalRegion();
      v6 = v17;
    }
    else if ( a2 < *(_DWORD *)((((unsigned __int64)v17 + 24) & -(__int64)(v17 != 0LL)) + 0x1C)
           || a3 >= *(_DWORD *)((((unsigned __int64)v17 + 24) & -(__int64)(v17 != 0LL)) + 0x28)
           || a2 >= *(_DWORD *)((((unsigned __int64)v17 + 24) & -(__int64)(v17 != 0LL)) + 0x24)
           || a3 < *(_DWORD *)((((unsigned __int64)v17 + 24) & -(__int64)(v17 != 0LL)) + 0x20) )
    {
      v9 = 1;
    }
    else
    {
      v9 = 1;
      if ( qword_1402ADA58 )
      {
        pScan_mut = Win32kRS::RegionCore_get_pScan_mut(
                      (Win32kRS *)(((unsigned __int64)v17 + 24) & -(__int64)(v17 != 0LL)),
                      v5);
        v6 = v17;
        v12 = pScan_mut;
        a3 = v21;
        a2 = v20;
      }
      else
      {
        v12 = *(struct SCAN **)v8;
      }
      v13 = *(_DWORD *)(v8 + 24);
      while ( 1 )
      {
        v14 = v13--;
        if ( !v14 || *((_DWORD *)v12 + 1) > a3 )
        {
          break;
        }
        if ( *((_DWORD *)v12 + 2) > a3 )
        {
          v15 = 0;
          while ( v15 != *(_DWORD *)v12 )
          {
            v16 = v15++;
            if ( *((_DWORD *)v12 + v16 + 3) > a2 )
            {
              goto LABEL_4;
            }
            v9 ^= 3u;
          }
        }
        v12 = (struct SCAN *)((char *)v12 + (unsigned int)(4 * *(_DWORD *)v12 + 16));
      }
    }
LABEL_4:
    if ( !v19 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v17);
      v6 = v17;
    }
    if ( v6 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v6);
    }
    PopThreadGuardedObject(v18);
    return v9 == 2;
  }
  else
  {
    EngSetLastError(6u);
    if ( !v19 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v17);
    }
    if ( v17 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v17);
    }
    PopThreadGuardedObject(v18);
    return 0LL;
  }
}
