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
  struct SCAN *v4; // rdx
  __int64 v5; // r9
  OBJECT *v6; // r8
  unsigned __int64 *v7; // r14
  unsigned __int64 v8; // rdi
  struct SCAN *pScan; // rax
  int v10; // r8d
  _DWORD *v11; // rax
  unsigned __int64 v12; // rcx
  int v13; // edi
  OBJECT *v15; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v16[5]; // [rsp+28h] [rbp-40h] BYREF
  int v17; // [rsp+50h] [rbp-18h]

  v3 = 0;
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v15, a1, 1, 0);
  v6 = v15;
  if ( a2 && v15 )
  {
    v7 = qword_1402AEA78;
    v8 = ((unsigned __int64)v15 + 24) & -(__int64)(v15 != 0LL);
    if ( qword_1402AEA78 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v7 + 1, 2u);
      v13 = (*(__int64 (__fastcall **)(unsigned __int64, _DWORD *))(*v7 + 120))(v8, a2);
      ExReleasePushLockSharedEx(v7 + 1, 2u);
      KeLeaveCriticalRegion();
      if ( v13 == 2 )
      {
LABEL_18:
        v3 = 1;
      }
      goto LABEL_19;
    }
    if ( *a2 < *(_DWORD *)((((unsigned __int64)v15 + 24) & -(__int64)(v15 != 0LL)) + 0x24)
      && a2[2] > *(_DWORD *)((((unsigned __int64)v15 + 24) & -(__int64)(v15 != 0LL)) + 0x1C)
      && a2[1] < *(_DWORD *)((((unsigned __int64)v15 + 24) & -(__int64)(v15 != 0LL)) + 0x28)
      && a2[3] > *(_DWORD *)((((unsigned __int64)v15 + 24) & -(__int64)(v15 != 0LL)) + 0x20) )
    {
      pScan = REGION_CORE::get_pScan((REGION_CORE *)(((unsigned __int64)v15 + 24) & -(__int64)(v15 != 0LL)), v4);
      v10 = *(_DWORD *)(v8 + 24);
      v4 = pScan;
      if ( v10 )
      {
        v5 = (unsigned int)a2[1];
        do
        {
          if ( (int)v5 < *((_DWORD *)v4 + 2) )
          {
            break;
          }
          v4 = (struct SCAN *)((char *)v4 + (unsigned int)(4 * *(_DWORD *)v4 + 16));
          --v10;
        }
        while ( v10 );
        while ( v10 && a2[3] > *((_DWORD *)v4 + 1) )
        {
          v5 = *(unsigned int *)v4;
          v11 = (_DWORD *)((char *)v4 + 12);
          v12 = (unsigned __int64)v4 + 4 * v5 + 12;
          if ( (unsigned __int64)v4 + 12 < v12 )
          {
            while ( *a2 >= v11[1] )
            {
              v11 += 2;
              if ( (unsigned __int64)v11 >= v12 )
              {
                goto LABEL_16;
              }
            }
            if ( a2[2] > *v11 )
            {
              goto LABEL_18;
            }
          }
LABEL_16:
          v4 = (struct SCAN *)((char *)v4 + (unsigned int)(4 * v5 + 16));
          --v10;
        }
      }
LABEL_19:
      v6 = v15;
    }
  }
  if ( !v17 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v15, (__int64)v4, (__int64)v6, v5);
    v6 = v15;
  }
  if ( v6 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v6, (__int64)v4, (__int64)v6, v5);
  }
  PopThreadGuardedObject(v16);
  return v3;
}
