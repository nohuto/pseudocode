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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 *v13; // rsi
  GdiHandleManager **v14; // r12
  GdiHandleManager *v15; // rbx
  struct OBJECT *EntryObject; // r14
  __int64 ProcessPeb; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  int v20; // eax
  bool v21; // zf
  signed __int64 v22; // rax
  __int64 v23; // r8
  _QWORD *v24; // rcx
  _QWORD *v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  signed __int32 v30[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned int v31; // [rsp+20h] [rbp-48h]
  int v32; // [rsp+24h] [rbp-44h]
  _QWORD *v33; // [rsp+28h] [rbp-40h]
  _NT_TIB *Self; // [rsp+30h] [rbp-38h]
  signed __int64 v35; // [rsp+38h] [rbp-30h]

  v7 = (int)a1;
  v31 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v13 = (__int64 *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v13 = (__int64 *)(v12 & CurrentProcessWin32Process);
  }
  v14 = (GdiHandleManager **)(*(_QWORD *)(W32GetSessionState(v10, v9, v11, v12) + 88) + 5672LL);
  v15 = *v14;
  EntryObject = GdiHandleManager::GetEntryObject(*v14, *a3);
  GdiHandleManager::_IncrementOrDecrementUniqueness(v15, EntryObject, 1);
  ProcessPeb = PsGetProcessPeb(*v13);
  v18 = ProcessPeb;
  if ( ProcessPeb )
  {
    v19 = *(_QWORD *)(ProcessPeb + 320);
    v20 = 0;
    v32 = 0;
    if ( !v19 )
    {
      Self = KeGetPcr()->NtTib.Self;
      v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 320), (signed __int64)Self, 0LL);
      v21 = v22 == 0;
      v35 = v22;
      v20 = v32;
      if ( v21 )
      {
        v20 = 1;
      }
      v32 = v20;
    }
    if ( v20 )
    {
      v23 = (unsigned int)dword_14027DBF8[v7];
      if ( *(_DWORD *)(v18 + 4 * v7 + 328) < (unsigned int)v23 )
      {
        v24 = (_QWORD *)(v18 + 8 * ((unsigned int)dword_14027DBE8[v7] + 43LL));
        v33 = v24;
        v25 = &v24[v23];
        while ( v24 != v25 )
        {
          if ( !*v24 )
          {
            *v24 = *(_QWORD *)EntryObject;
            ++*(_DWORD *)(v18 + 4 * v7 + 328);
            *a2 &= 0xFFFFFFF5;
            *a2 |= 1u;
            _InterlockedOr(v30, 0);
            v31 = 1;
            HANDLELOCK::vUnlock(a4);
            if ( a5 )
            {
              OBJECT::InterlockedDecrementExclusiveLockCount(*a5, v26, v27, v28);
              *a5 = 0LL;
            }
            break;
          }
          v33 = ++v24;
        }
      }
      *(_QWORD *)(v18 + 320) = 0LL;
    }
  }
  if ( !v31 )
  {
    GdiHandleManager::_IncrementOrDecrementUniqueness(*v14, EntryObject, 0);
  }
  return v31;
}
