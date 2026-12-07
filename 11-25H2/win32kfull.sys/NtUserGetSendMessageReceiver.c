/*
 * XREFs of NtUserGetSendMessageReceiver
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     UserSetLastError
 */

HWND NtUserGetSendMessageReceiver(ULONG ThreadIdSender)
{
  HWND v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v12[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v2 = 0LL;
  v12[0] = 0;
  v3 = EnterSharedCrit(0LL, 1LL);
  v13 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v12);
  v4 = PtiFromThreadId(ThreadIdSender);
  v5 = v4;
  if ( !v4 || *(_QWORD *)(v4 + 496) != *(_QWORD *)(v3 + 496) )
  {
    v6 = 87;
    goto LABEL_11;
  }
  if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                           (*(_QWORD *)(v3 + 464) + 296LL) & -(__int64)(*(_QWORD *)(v3 + 464) != 0LL),
                           (*(_QWORD *)(v4 + 464) + 296LL) & -(__int64)(*(_QWORD *)(v4 + 464) != 0LL),
                           0LL) )
  {
    EtwTraceUIPIMsgError(*(_QWORD *)(v3 + 464), *(_QWORD *)(v5 + 464), 0LL, 0LL, 0LL);
LABEL_5:
    v6 = 5;
LABEL_11:
    UserSetLastError(v6);
    goto LABEL_12;
  }
  v7 = *(_QWORD *)(v5 + 552);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 112);
    if ( v8 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v8 + 16) + 496LL) != *(_QWORD *)(v3 + 496) )
      {
        goto LABEL_5;
      }
      v2 = *(HWND *)v8;
    }
  }
LABEL_12:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v12);
  UserSessionSwitchLeaveCrit(v10, v9);
  return v2;
}
