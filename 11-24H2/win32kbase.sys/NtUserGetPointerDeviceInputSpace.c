/*
 * XREFs of NtUserGetPointerDeviceInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetInputSpaceId@Mouse@InputConfig@@SA?AU_LUID@@XZ
 *     ResolveMouseOrPointerDevice
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceInputSpace(__int64 a1, volatile void *a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 InputSpaceId; // rax
  struct _LUID Source; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15[4]; // [rsp+38h] [rbp-20h] BYREF
  int v16; // [rsp+70h] [rbp+18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(v15, 1LL, a3);
  v5 = 0;
  Source = 0LL;
  v17 = 0LL;
  v16 = 0;
  if ( (unsigned int)ResolveMouseOrPointerDevice(a1, &v17, &v16) )
  {
    if ( v16 )
    {
      InputSpaceId = (__int64)InputConfig::Mouse::GetInputSpaceId(v7, v6, v8);
    }
    else
    {
      InputSpaceId = *(_QWORD *)(v17 + 228);
    }
    v15[1] = InputSpaceId;
    Source = (struct _LUID)InputSpaceId;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 8uLL);
    v5 = 1;
  }
  else
  {
    UserSetLastError(6);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v5;
}
