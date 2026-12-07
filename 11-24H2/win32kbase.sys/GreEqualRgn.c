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
  BOOL v3; // ebx
  unsigned __int64 *v5; // r14
  REGION_CORE *v6; // rdi
  REGION_CORE *v7; // rsi
  unsigned int pScan; // r14d
  struct REGION_CORE *v9; // rdx
  struct SCAN *v10; // rsi
  struct REGION_CORE *v11; // rdx
  struct SCAN *v12; // rbx
  unsigned int pscnTail; // eax
  int v14; // edi
  OBJECT *v15; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v16[5]; // [rsp+30h] [rbp-11h] BYREF
  int v17; // [rsp+58h] [rbp+17h]
  OBJECT *v18; // [rsp+60h] [rbp+1Fh] BYREF
  _QWORD v19[5]; // [rsp+68h] [rbp+27h] BYREF
  int v20; // [rsp+90h] [rbp+4Fh]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v18, a1, 1, 0);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v15, a2, 1, 0);
  v3 = 0;
  if ( v18 && v15 )
  {
    v5 = qword_1402ADA58;
    v6 = (REGION_CORE *)(((unsigned __int64)v18 + 24) & -(__int64)(v18 != 0LL));
    v7 = (REGION_CORE *)(((unsigned __int64)v15 + 24) & -(__int64)(v15 != 0LL));
    if ( qword_1402ADA58 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v5 + 1, 2u);
      v14 = (*(__int64 (__fastcall **)(REGION_CORE *, REGION_CORE *))(*v5 + 128))(v6, v7);
      ExReleasePushLockSharedEx(v5 + 1, 2u);
      KeLeaveCriticalRegion();
      LOBYTE(v3) = v14 != 0;
    }
    else
    {
      v3 = 0;
      if ( *(_DWORD *)((((unsigned __int64)v18 + 24) & -(__int64)(v18 != 0LL)) + 0x18) == *(_DWORD *)((((unsigned __int64)v15 + 24) & -(__int64)(v15 != 0LL)) + 0x18) )
      {
        pScan = (unsigned int)REGION_CORE::get_pScan(v6, (struct REGION_CORE *)-(__int64)v18);
        v10 = REGION_CORE::get_pScan(v7, v9);
        v12 = REGION_CORE::get_pScan(v6, v11);
        pscnTail = (unsigned int)REGION_CORE::get_pscnTail(v6);
        if ( !memcmp(v12, v10, pscnTail - pScan) )
        {
          v3 = 1;
        }
      }
    }
  }
  if ( !v17 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v15);
  }
  if ( v15 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v15);
  }
  PopThreadGuardedObject(v16);
  if ( !v20 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v18);
  }
  if ( v18 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v18);
  }
  PopThreadGuardedObject(v19);
  return v3;
}
