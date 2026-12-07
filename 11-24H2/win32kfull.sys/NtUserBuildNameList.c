/*
 * XREFs of NtUserBuildNameList
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _BuildNameList
 */

NTSTATUS NtUserBuildNameList(
        HWINSTA WindowStationHandle,
        ULONG NameListInformationLength,
        PVOID NameListInformation,
        PULONG ReturnLength)
{
  __int64 v6; // rdx
  PVOID v7; // rcx
  _DWORD *v8; // rdx
  NTSTATUS v9; // ebx
  PVOID Object; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12[8]; // [rsp+28h] [rbp-40h] BYREF
  ULONG v13; // [rsp+78h] [rbp+10h] BYREF
  volatile void *Address; // [rsp+80h] [rbp+18h]
  PULONG v15; // [rsp+88h] [rbp+20h]

  v15 = ReturnLength;
  Address = NameListInformation;
  v13 = 0;
  Object = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v12, 1LL);
  if ( NameListInformationLength < 0xC )
  {
    v9 = STATUS_INVALID_HANDLE;
  }
  else
  {
    v8 = v15;
    if ( (unsigned __int64)v15 >= MmUserProbeAddress )
    {
      v8 = (_DWORD *)MmUserProbeAddress;
    }
    *v8 = *v8;
    ProbeForWrite(Address, NameListInformationLength, 4u);
    if ( WindowStationHandle )
    {
      LOBYTE(v6) = 1;
      v9 = ValidateHwinsta((__int64)WindowStationHandle, v6, 1LL, (__int64)&Object);
    }
    else
    {
      v9 = 0;
    }
    if ( v9 < 0 )
    {
      *((_WORD *)Address + 4) = 0;
      *(_DWORD *)Address = 1;
    }
    else
    {
      v9 = BuildNameList((__int64)Object, Address, NameListInformationLength, &v13);
      *v15 = v13;
      v7 = Object;
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
