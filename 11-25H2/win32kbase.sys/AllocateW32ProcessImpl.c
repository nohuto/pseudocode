/*
 * XREFs of AllocateW32ProcessImpl
 * Callers:
 *     <none>
 * Callees:
 *     ??0tagPROCESSINFO@@QEAA@PEAU_EPROCESS@@@Z
 *     UserSetLastError
 *     W32ExecuteUsingSessionGlobal__lambda_7830472d83fd6962041fe396e2298a02___
 *     Win32FreePoolWithSessionHint
 */

__int64 __fastcall AllocateW32ProcessImpl(struct _EPROCESS *a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rbp
  unsigned int ProcessSessionId; // eax
  unsigned int v7; // r14d
  tagPROCESSINFO *v8; // rbx
  _QWORD v9[3]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  tagPROCESSINFO *v11; // [rsp+68h] [rbp+10h] BYREF

  v3 = 1073741851;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 43736);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(v4);
  if ( !PsGetProcessWin32Process((__int64)a1) )
  {
    ProcessSessionId = PsGetProcessSessionIdEx((__int64)a1);
    v11 = 0LL;
    v7 = ProcessSessionId;
    v9[1] = 256LL;
    v9[2] = 1224LL;
    v9[0] = &v11;
    v10 = 1768977237;
    if ( (int)W32ExecuteUsingSessionGlobal__lambda_7830472d83fd6962041fe396e2298a02_(ProcessSessionId, (__int64)v9) >= 0
      && (v8 = v11) != 0LL )
    {
      tagPROCESSINFO::tagPROCESSINFO(v11, a1);
      v3 = PsSetProcessWin32Process((__int64)a1, (__int64)v8, 0LL);
      if ( v3 < 0 )
      {
        Win32FreePoolWithSessionHint((__int64)v8, v7);
        UserSetLastError(5);
      }
      else
      {
        ObfReferenceObject(*(PVOID *)v8);
        _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
      }
    }
    else
    {
      UserSetLastError(8);
      v3 = -1073741801;
    }
  }
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(v4);
  return (unsigned int)v3;
}
