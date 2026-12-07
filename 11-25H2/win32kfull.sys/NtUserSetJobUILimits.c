/*
 * XREFs of NtUserSetJobUILimits
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetJobUILimits(HANDLE Handle, unsigned int a2)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG v8; // ecx
  __int64 v10; // rbx
  int v11; // eax
  NTSTATUS v12; // eax
  ULONG v13; // eax
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(Handle);
  if ( CurrentProcessWin32Process )
  {
    v7 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( (*(_BYTE *)(CurrentProcessWin32Process + 808) & 0x30) != 0x20 && !(unsigned __int8)HasTcbPrivilege(v6, v5, v7) )
  {
    v8 = 5;
LABEL_6:
    UserSetLastError(v8);
    return 0LL;
  }
  Object = 0LL;
  v10 = 1LL;
  v11 = ObReferenceObjectByHandleWithTag(Handle, 2u, (POBJECT_TYPE)PsJobType, 1, 'GrsU', &Object, 0LL);
  if ( v11 < 0 )
  {
    v8 = RtlNtStatusToDosError(v11);
    goto LABEL_6;
  }
  v12 = KfSetJobUILimits((__int64)Object, a2);
  if ( v12 < 0 )
  {
    v10 = 0LL;
    v13 = RtlNtStatusToDosError(v12);
    UserSetLastError(v13);
  }
  ObfDereferenceObjectWithTag(Object, 'GrsU');
  return v10;
}
