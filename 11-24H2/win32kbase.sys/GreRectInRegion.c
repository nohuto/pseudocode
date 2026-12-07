/*
 * XREFs of GreRectInRegion
 * Callers:
 *     NtGdiRectInRegion
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreRectInRegion(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  struct REGION_CORE *v4; // rdx
  OBJECT *v5; // r8
  unsigned __int64 *v6; // r14
  unsigned __int64 v7; // rdi
  struct SCAN *pScan; // rax
  int v9; // r8d
  struct SCAN *v10; // rdx
  __int64 v11; // r9
  _DWORD *v12; // rax
  unsigned __int64 v13; // rcx
  int v14; // edi
  OBJECT *v16; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v17[5]; // [rsp+28h] [rbp-40h] BYREF
  int v18; // [rsp+50h] [rbp-18h]

  v3 = 0;
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v16, a1, 1, 0);
  v5 = v16;
  if ( a2 && v16 )
  {
    v6 = qword_1402ADA58;
    v7 = ((unsigned __int64)v16 + 24) & -(__int64)(v16 != 0LL);
    if ( qword_1402ADA58 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v6 + 1, 2u);
      v14 = (*(__int64 (__fastcall **)(unsigned __int64, _DWORD *))(*v6 + 120))(v7, a2);
      ExReleasePushLockSharedEx(v6 + 1, 2u);
      KeLeaveCriticalRegion();
      if ( v14 == 2 )
      {
LABEL_17:
        v3 = 1;
      }
      goto LABEL_18;
    }
    if ( *a2 < *(_DWORD *)((((unsigned __int64)v16 + 24) & -(__int64)(v16 != 0LL)) + 0x24)
      && a2[2] > *(_DWORD *)((((unsigned __int64)v16 + 24) & -(__int64)(v16 != 0LL)) + 0x1C)
      && a2[1] < *(_DWORD *)((((unsigned __int64)v16 + 24) & -(__int64)(v16 != 0LL)) + 0x28)
      && a2[3] > *(_DWORD *)((((unsigned __int64)v16 + 24) & -(__int64)(v16 != 0LL)) + 0x20) )
    {
      pScan = REGION_CORE::get_pScan((REGION_CORE *)(((unsigned __int64)v16 + 24) & -(__int64)(v16 != 0LL)), v4);
      v9 = *(_DWORD *)(v7 + 24);
      v10 = pScan;
      if ( v9 )
      {
        do
        {
          if ( a2[1] < *((_DWORD *)v10 + 2) )
          {
            break;
          }
          v10 = (struct SCAN *)((char *)v10 + (unsigned int)(4 * *(_DWORD *)v10 + 16));
          --v9;
        }
        while ( v9 );
        while ( v9 && a2[3] > *((_DWORD *)v10 + 1) )
        {
          v11 = *(unsigned int *)v10;
          v12 = (_DWORD *)((char *)v10 + 12);
          v13 = (unsigned __int64)v10 + 4 * v11 + 12;
          if ( (unsigned __int64)v10 + 12 < v13 )
          {
            while ( *a2 >= v12[1] )
            {
              v12 += 2;
              if ( (unsigned __int64)v12 >= v13 )
              {
                goto LABEL_15;
              }
            }
            if ( a2[2] > *v12 )
            {
              goto LABEL_17;
            }
          }
LABEL_15:
          v10 = (struct SCAN *)((char *)v10 + (unsigned int)(4 * v11 + 16));
          --v9;
        }
      }
LABEL_18:
      v5 = v16;
    }
  }
  if ( !v18 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v16);
    v5 = v16;
  }
  if ( v5 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v5);
  }
  PopThreadGuardedObject(v17);
  return v3;
}
