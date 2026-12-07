/*
 * XREFs of _RegisterDManipHook
 * Callers:
 *     NtUserRegisterDManipHook
 * Callees:
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     AddHmodDependency_OLD
 *     Feature_2659080504__private_IsEnabledDeviceUsageNoInline
 *     GetHmodTableIndex_OLD
 *     ReferenceHmodTableIndex
 *     RtlStringCopyWorkerW
 *     UserSetLastError
 */

__int64 RegisterDManipHook()
{
  __int64 v0; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 UserSessionState; // rbx
  const wchar_t *NtSystemRoot; // rax
  size_t *v8; // r8
  __int64 v9; // rdx
  const unsigned __int16 *v10; // r8
  int *v11; // rdi
  int HmodTableIndex_OLD; // eax
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  size_t v18; // [rsp+20h] [rbp-238h]
  wchar_t pszDest[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned __int8)IsRestricted((__int64)KeGetCurrentThread()) )
  {
    goto LABEL_22;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v0);
  v2 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v2 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( *(_DWORD *)(v2 + 768) != luidSystem[0] )
  {
    goto LABEL_22;
  }
  v3 = PsGetCurrentProcessWin32Process(luidSystem[0]);
  v4 = v3;
  if ( v3 )
  {
    v4 = -(__int64)(*(_QWORD *)v3 != 0LL) & v3;
  }
  if ( *(_DWORD *)(v4 + 772) != luidSystem[1] || !(unsigned __int8)HasTcbPrivilege() )
  {
LABEL_22:
    v13 = 5;
    goto LABEL_23;
  }
  UserSessionState = W32GetUserSessionState(v5);
  NtSystemRoot = RtlGetNtSystemRoot();
  if ( RtlStringCopyWorkerW(pszDest, 0x82uLL, v8, NtSystemRoot, v18) < 0 || RtlStringCbCatW(pszDest, v9, v10) < 0 )
  {
    v13 = 3;
    goto LABEL_23;
  }
  RtlStringCchCopyW((char *)(UserSessionState + 52780), 260LL, (char *)pszDest);
  v11 = (int *)(UserSessionState + 52776);
  if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    HmodTableIndex_OLD = ReferenceHmodTableIndex((__int64)pszDest);
  }
  else
  {
    HmodTableIndex_OLD = GetHmodTableIndex_OLD((__int64)pszDest);
  }
  *v11 = HmodTableIndex_OLD;
  if ( HmodTableIndex_OLD == -1 )
  {
    v13 = 126;
LABEL_23:
    UserSetLastError(v13);
    return 0LL;
  }
  if ( !(unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    AddHmodDependency_OLD(*v11);
  }
  v15 = PsGetCurrentProcessWin32Process(v14);
  if ( v15 )
  {
    v16 = -*(_QWORD *)v15;
    v15 &= -(__int64)(*(_QWORD *)v15 != 0LL);
  }
  *(_QWORD *)(UserSessionState + 51696) = v15;
  _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v16) + 21056), 0x10u);
  return 1LL;
}
