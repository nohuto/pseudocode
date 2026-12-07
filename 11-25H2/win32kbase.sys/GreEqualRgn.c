/*
 * XREFs of GreEqualRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     memcmp
 *     PopThreadGuardedObject
 */

_BOOL8 __fastcall GreEqualRgn(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  BOOL v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 *v11; // r14
  REGION_CORE *v12; // rdi
  REGION_CORE *v13; // rsi
  unsigned int pScan; // r14d
  struct REGION_CORE *v15; // rdx
  struct SCAN *v16; // rsi
  struct REGION_CORE *v17; // rdx
  struct SCAN *v18; // rbx
  unsigned int pscnTail; // eax
  int v20; // edi
  OBJECT *v21; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v22[5]; // [rsp+30h] [rbp-11h] BYREF
  int v23; // [rsp+58h] [rbp+17h]
  OBJECT *v24; // [rsp+60h] [rbp+1Fh] BYREF
  _QWORD v25[5]; // [rsp+68h] [rbp+27h] BYREF
  int v26; // [rsp+90h] [rbp+4Fh]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v24, a1, 1, 0);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v21, a2, 1, 0);
  v5 = (__int64)v24;
  v6 = 0;
  if ( v24 && v21 )
  {
    v11 = qword_1402AEA78;
    v5 = -(__int64)v24;
    v12 = (REGION_CORE *)(((unsigned __int64)v24 + 24) & -(__int64)(v24 != 0LL));
    v13 = (REGION_CORE *)(((unsigned __int64)v21 + 24) & -(__int64)(v21 != 0LL));
    if ( qword_1402AEA78 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v11 + 1, 2u);
      v20 = (*(__int64 (__fastcall **)(REGION_CORE *, REGION_CORE *))(*v11 + 128))(v12, v13);
      ExReleasePushLockSharedEx(v11 + 1, 2u);
      KeLeaveCriticalRegion();
      LOBYTE(v6) = v20 != 0;
    }
    else
    {
      v6 = 0;
      if ( *(_DWORD *)((((unsigned __int64)v24 + 24) & -(__int64)(v24 != 0LL)) + 0x18) == *(_DWORD *)((((unsigned __int64)v21 + 24) & -(__int64)(v21 != 0LL)) + 0x18) )
      {
        pScan = (unsigned int)REGION_CORE::get_pScan(v12, (struct REGION_CORE *)v5);
        v16 = REGION_CORE::get_pScan(v13, v15);
        v18 = REGION_CORE::get_pScan(v12, v17);
        pscnTail = (unsigned int)REGION_CORE::get_pscnTail(v12);
        if ( !memcmp(v18, v16, pscnTail - pScan) )
        {
          v6 = 1;
        }
      }
    }
  }
  if ( !v23 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v21, v5, v3, v4);
  }
  if ( v21 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v21, v5, v3, v4);
  }
  PopThreadGuardedObject(v22);
  if ( !v26 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v24, v7, v8, v9);
  }
  if ( v24 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v24, v7, v8, v9);
  }
  PopThreadGuardedObject(v25);
  return v6;
}
