/*
 * XREFs of FreeWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ForceEmptyClipboard
 */

__int64 __fastcall FreeWindowStation(__int64 a1)
{
  __int64 v1; // rsi
  void *v2; // rcx
  __int64 v3; // rdx
  bool v4; // bl
  struct _RTL_ATOM_TABLE *v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  _EX_RUNDOWN_REF *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbp
  __int64 v19; // r15
  __int64 v20; // rdi
  _QWORD v21[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v22 = 0LL;
  *(_DWORD *)(v1 + 64) |= 0x10u;
  v2 = *(void **)(v1 + 208);
  if ( v2 )
  {
    Win32FreePool(v2);
    *(_QWORD *)(v1 + 208) = 0LL;
    *(_DWORD *)(v1 + 200) = 0;
  }
  if ( (*(_DWORD *)(v1 + 64) & 4) == 0 && *(_QWORD *)(W32GetUserSessionState(v2) + 50480) )
  {
    UserSessionState = W32GetUserSessionState(v13);
    KeSetEvent(*(PRKEVENT *)(UserSessionState + 50480), 1, 0);
    v16 = W32GetUserSessionState(v15);
    ObfDereferenceObject(*(PVOID *)(v16 + 50480));
    *(_QWORD *)(W32GetUserSessionState(v17) + 50480) = 0LL;
  }
  v4 = IS_USERCRIT_OWNED_EXCLUSIVE();
  if ( !v4 )
  {
    EnterCrit(1LL, 0LL);
  }
  v5 = *(struct _RTL_ATOM_TABLE **)(v1 + 168);
  if ( v5 )
  {
    RtlDestroyAtomTable(v5);
  }
  ForceEmptyClipboard((struct tagWINDOWSTATION *)v1, v3);
  while ( 1 )
  {
    v6 = *(_QWORD *)(v1 + 152);
    if ( !v6 )
    {
      break;
    }
    v22 = *(_QWORD *)(v1 + 152);
    *(_QWORD *)(v1 + 152) = *(_QWORD *)(v6 + 240);
    *(_QWORD *)(v22 + 240) = 0LL;
    *(_DWORD *)(v22 + 380) &= ~0x800000u;
    HMAssignmentUnlock((__int64)&v22);
  }
  if ( (*(_DWORD *)(v1 + 64) & 4) == 0 )
  {
    v18 = *(_QWORD *)(v1 + 72);
    if ( v18 )
    {
      v19 = *(_QWORD *)(v18 + 24);
      while ( v18 != v19 )
      {
        v20 = *(_QWORD *)(v18 + 16);
        HMMarkObjectDestroy(v18);
        *(_DWORD *)(v18 + 32) |= 0x20000000u;
        v21[0] = v1 + 72;
        v21[1] = v20;
        HMAssignmentLock((__int64)v21, 0LL);
        v18 = *(_QWORD *)(v1 + 72);
      }
      HMMarkObjectDestroy(v18);
      *(_DWORD *)(v18 + 32) |= 0x20000000u;
      HMAssignmentUnlock(v1 + 72);
      HYDRA_HINT(0x10000LL);
    }
  }
  v7 = *(void **)(v1 + 192);
  if ( v7 )
  {
    Win32FreePool(v7);
    *(_QWORD *)(v1 + 192) = 0LL;
  }
  v8 = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v7);
  ExReleaseRundownProtection(v8 + 6380);
  if ( !v4 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  }
  return 0LL;
}
