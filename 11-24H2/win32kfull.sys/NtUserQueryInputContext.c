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
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  HANDLE v9; // rbx
  int v10; // edi
  HANDLE ThreadProcessId; // rax
  int v13; // edi
  HANDLE *v14; // rax

  EnterSharedCrit(0LL, 1LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v4) + 21056) & 4) == 0 )
  {
    UserSetLastError(120);
    v9 = 0LL;
    goto LABEL_7;
  }
  LOBYTE(v5) = 17;
  v6 = HMValidateHandleWithDescriptor(a1, v5, 0);
  v9 = 0LL;
  if ( v6 )
  {
    v8 = *(_QWORD *)(v6 + 16);
    if ( !a2 )
    {
      ThreadProcessId = PsGetThreadProcessId(*(PETHREAD *)v8);
      goto LABEL_6;
    }
    v10 = a2 - 1;
    if ( !v10 )
    {
      ThreadProcessId = PsGetThreadId(*(PETHREAD *)v8);
LABEL_6:
      v9 = ThreadProcessId;
      goto LABEL_7;
    }
    v13 = v10 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        UserSetLastError(87);
        goto LABEL_7;
      }
      v14 = *(HANDLE **)(v8 + 840);
    }
    else
    {
      v14 = *(HANDLE **)(v8 + 832);
    }
    if ( v14 )
    {
      v9 = *v14;
    }
  }
LABEL_7:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v9;
}
