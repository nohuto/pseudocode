/*
 * XREFs of _HMPheFromObject
 * Callers:
 *     ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 *     ?ComputeDominantState@tagWND@@QEAAXXZ
 *     ?GetObjTypeDomainLockRef@@YAAEAUtagDomLock@@PEAU_HEAD@@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 *     CleanupInputDelegation
 *     HandleInputDestDestruction
 *     HMChangeOwnerThreadWorker
 *     HMRemoveHandleForObject
 *     UserDeleteBaseWindowHandle
 *     xxxCreateThreadInfo
 *     xxxEnumDisplayMonitors
 * Callees:
 *     <none>
 */

__int64 __fastcall HMPheFromObject(int *a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ebx
  __int64 UserSessionState; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8

  v4 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2, a3) + 43536);
  if ( !*(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 20944) )
  {
    v8 = *(unsigned int *)(PsGetCurrentThreadWin32Thread() + 24);
    LOBYTE(v8) = v8 & 0xC;
    if ( (_BYTE)v8 != 8 )
    {
      v9 = *(unsigned int *)(PsGetCurrentThreadWin32Thread() + 24);
      if ( (v9 & 0xC) == 0 || ExIsResourceAcquiredExclusiveLite(v4) != 1 && !ExIsResourceAcquiredSharedLite(v4) )
      {
        __int2c();
      }
    }
  }
  v11 = *a1;
  UserSessionState = W32GetUserSessionState(v9, v8, v10);
  return *(_DWORD *)(W32GetUserSessionState(v14, v13, v15) + 21080) * (unsigned int)(unsigned __int16)v11
       + *(_QWORD *)(UserSessionState + 21072);
}
