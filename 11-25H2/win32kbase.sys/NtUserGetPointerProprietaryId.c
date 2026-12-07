/*
 * XREFs of NtUserGetPointerProprietaryId
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerProprietaryId@CTouchProcessor@@QEAA_NIPEAU_GUID@@@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerProprietaryId(__int16 a1, volatile void *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  char PointerProprietaryId; // al
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID Source; // [rsp+40h] [rbp-28h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL, a3);
  Source = 0LL;
  UserSessionState = W32GetUserSessionState(v6, v5);
  PointerProprietaryId = CTouchProcessor::GetPointerProprietaryId(
                           *(PERESOURCE **)(UserSessionState + 3256),
                           a1,
                           &Source);
  v9 = 0;
  if ( PointerProprietaryId )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 0x10uLL);
    v9 = 1;
  }
  else
  {
    UserSetLastError(232);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  return v9;
}
