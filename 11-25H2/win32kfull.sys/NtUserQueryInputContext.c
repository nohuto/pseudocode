/*
 * XREFs of NtUserQueryInputContext
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

HANDLE __fastcall NtUserQueryInputContext(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  HANDLE v10; // rbx
  int v11; // edi
  HANDLE ThreadProcessId; // rax
  int v14; // edi
  HANDLE *v15; // rax

  EnterSharedCrit(0LL, 1LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v5, v4) + 21056) & 4) == 0 )
  {
    UserSetLastError(120);
    v10 = 0LL;
    goto LABEL_7;
  }
  LOBYTE(v6) = 17;
  v7 = HMValidateHandleWithDescriptor(a1, v6, 0);
  v10 = 0LL;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 16);
    if ( !a2 )
    {
      ThreadProcessId = PsGetThreadProcessId(*(PETHREAD *)v9);
      goto LABEL_6;
    }
    v11 = a2 - 1;
    if ( !v11 )
    {
      ThreadProcessId = PsGetThreadId(*(PETHREAD *)v9);
LABEL_6:
      v10 = ThreadProcessId;
      goto LABEL_7;
    }
    v14 = v11 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        UserSetLastError(87);
        goto LABEL_7;
      }
      v15 = *(HANDLE **)(v9 + 840);
    }
    else
    {
      v15 = *(HANDLE **)(v9 + 832);
    }
    if ( v15 )
    {
      v10 = *v15;
    }
  }
LABEL_7:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
