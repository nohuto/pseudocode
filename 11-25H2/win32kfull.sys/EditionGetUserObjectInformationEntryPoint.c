/*
 * XREFs of EditionGetUserObjectInformationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     _GetUserObjectInformation
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall EditionGetUserObjectInformationEntryPoint(
        HANDLE Handle,
        int a2,
        _QWORD *a3,
        unsigned int a4,
        _DWORD *a5)
{
  ULONG v9; // r8d
  _DWORD *v10; // rdx
  __int64 v11; // rdx
  unsigned int UserObjectInformation; // ebx
  PVOID v13; // rcx
  __int64 v15[3]; // [rsp+30h] [rbp-58h] BYREF
  PVOID Object; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v18; // [rsp+60h] [rbp-28h]

  LODWORD(v15[0]) = 0;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17);
  v9 = 4;
  if ( a2 != 1 )
  {
    v9 = 2;
  }
  ProbeForWrite(a3, a4, v9);
  if ( a5 )
  {
    v10 = a5;
    if ( (unsigned __int64)a5 >= MmUserProbeAddress )
    {
      v10 = (_DWORD *)MmUserProbeAddress;
    }
    *v10 = *v10;
  }
  Object = 0LL;
  if ( ObReferenceObjectByHandle(Handle, 0, 0LL, 1, &Object, 0LL) < 0 )
  {
    UserObjectInformation = 0;
  }
  else if ( (unsigned int)SetHandleFlag((__int64)Handle, 2LL, 1LL) )
  {
    UserObjectInformation = GetUserObjectInformation(Handle, a2, a3, a4, (int *)v15);
    SetHandleFlag((__int64)Handle, 2LL, 0LL);
    if ( a5 )
    {
      *a5 = v15[0];
    }
  }
  else
  {
    UserObjectInformation = 0;
    UserSetLastError(8);
  }
  v13 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v17[0] )
  {
    --*(_DWORD *)(v18 + 28);
  }
  UserSessionSwitchLeaveCrit(v13, v11);
  return UserObjectInformation;
}
