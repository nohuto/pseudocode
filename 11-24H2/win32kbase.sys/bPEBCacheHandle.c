/*
 * XREFs of bPEBCacheHandle
 * Callers:
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     bDeleteBrush
 * Callees:
 *     ?_IncrementOrDecrementUniqueness@GdiHandleManager@@AEAAXPEAVOBJECT@@_N@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall bPEBCacheHandle(__int64 a1, _DWORD *a2, unsigned int *a3, HANDLELOCK *a4, OBJECT **a5)
{
  __int64 v7; // r13
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rcx
  __int64 *v10; // rsi
  GdiHandleManager **v11; // r12
  GdiHandleManager *v12; // rbx
  struct OBJECT *EntryObject; // r14
  __int64 ProcessPeb; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  bool v18; // zf
  signed __int64 v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rcx
  _QWORD *v22; // r8
  signed __int32 v24[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned int v25; // [rsp+20h] [rbp-48h]
  int v26; // [rsp+24h] [rbp-44h]
  _QWORD *v27; // [rsp+28h] [rbp-40h]
  _NT_TIB *Self; // [rsp+30h] [rbp-38h]
  signed __int64 v29; // [rsp+38h] [rbp-30h]

  v7 = (int)a1;
  v25 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v10 = (__int64 *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = (__int64 *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v11 = (GdiHandleManager **)(*(_QWORD *)(W32GetSessionState(v9) + 88) + 5672LL);
  v12 = *v11;
  EntryObject = GdiHandleManager::GetEntryObject(*v11, *a3);
  GdiHandleManager::_IncrementOrDecrementUniqueness(v12, EntryObject, 1);
  ProcessPeb = PsGetProcessPeb(*v10);
  v15 = ProcessPeb;
  if ( ProcessPeb )
  {
    v16 = *(_QWORD *)(ProcessPeb + 320);
    v17 = 0;
    v26 = 0;
    if ( !v16 )
    {
      Self = KeGetPcr()->NtTib.Self;
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 320), (signed __int64)Self, 0LL);
      v18 = v19 == 0;
      v29 = v19;
      v17 = v26;
      if ( v18 )
      {
        v17 = 1;
      }
      v26 = v17;
    }
    if ( v17 )
    {
      v20 = (unsigned int)dword_14027CBD8[v7];
      if ( *(_DWORD *)(v15 + 4 * v7 + 328) < (unsigned int)v20 )
      {
        v21 = (_QWORD *)(v15 + 8 * ((unsigned int)dword_14027CBC8[v7] + 43LL));
        v27 = v21;
        v22 = &v21[v20];
        while ( v21 != v22 )
        {
          if ( !*v21 )
          {
            *v21 = *(_QWORD *)EntryObject;
            ++*(_DWORD *)(v15 + 4 * v7 + 328);
            *a2 &= 0xFFFFFFF5;
            *a2 |= 1u;
            _InterlockedOr(v24, 0);
            v25 = 1;
            HANDLELOCK::vUnlock(a4);
            if ( a5 )
            {
              OBJECT::InterlockedDecrementExclusiveLockCount(*a5);
              *a5 = 0LL;
            }
            break;
          }
          v27 = ++v21;
        }
      }
      *(_QWORD *)(v15 + 320) = 0LL;
    }
  }
  if ( !v25 )
  {
    GdiHandleManager::_IncrementOrDecrementUniqueness(*v11, EntryObject, 0);
  }
  return v25;
}
