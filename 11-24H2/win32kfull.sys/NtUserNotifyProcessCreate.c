/*
 * XREFs of NtUserNotifyProcessCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 */

__int64 __fastcall NtUserNotifyProcessCreate(int a1, __int64 a2, __int64 a3, int a4)
{
  char v4; // di
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // r8
  __int64 v18; // r9
  _BYTE v19[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v20; // [rsp+28h] [rbp-10h]

  v4 = a4;
  if ( (a4 & 0xFFFFFFCF) == 0 )
  {
    return 0LL;
  }
  EnterCrit(0LL, 0LL);
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(v8, v7) + 40);
  if ( PsGetCurrentProcess(v11, v10, v12, v13) == v9 )
  {
    v20 = 0LL;
    v19[0] = 0;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v19);
    v16 = xxxUserNotifyProcessCreate(a1, v4, v17, v18);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
  }
  else
  {
    v16 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v16;
}
