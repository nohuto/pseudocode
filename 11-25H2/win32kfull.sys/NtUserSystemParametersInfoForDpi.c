/*
 * XREFs of NtUserSystemParametersInfoForDpi
 * Callers:
 *     <none>
 * Callees:
 *     _SystemParametersInfoForDpi
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSystemParametersInfoForDpi(int a1, int a2, _DWORD *a3, __int64 a4, unsigned int a5)
{
  __int64 v8; // rcx
  unsigned int v9; // eax
  size_t v10; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _DWORD *Address; // [rsp+50h] [rbp-28h]
  _DWORD *Src; // [rsp+90h] [rbp+18h]

  EnterCrit(0LL, 0LL);
  if ( !a5 || !a3 )
  {
    goto LABEL_12;
  }
  switch ( a1 )
  {
    case 41:
      v9 = 504;
      break;
    case 31:
      v9 = 92;
      break;
    case 45:
      v9 = 108;
      break;
    default:
      goto LABEL_12;
  }
  if ( a2 != v9 )
  {
LABEL_12:
    v14 = 0;
    UserSetLastError(87);
    goto LABEL_9;
  }
  Address = a3;
  v10 = v9;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v8);
  ProbeForWrite(Address, (unsigned int)v10, CurrentProcessWow64Process != 0 ? 1 : 4);
  Src = (_DWORD *)Win32AllocPoolWithQuotaZInit((unsigned int)v10, 2037674837LL);
  if ( !Src )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  *Src = *Address;
  v14 = SystemParametersInfoForDpi(a1, v12, Src, v13, a5);
  memmove(Address, Src, v10);
  Win32FreePool(Src);
LABEL_9:
  UserSessionSwitchLeaveCrit(v16, v15);
  return v14;
}
