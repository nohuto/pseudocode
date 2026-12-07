/*
 * XREFs of HMMarkObjectDestroy
 * Callers:
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 *     DestroyKF
 *     DestroyMonitor
 *     DestroyUMenuObject
 * Callees:
 *     ?HMDoubleFree@@YAXPEAX@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 */

__int64 __fastcall HMMarkObjectDestroy(int *BugCheckParameter2, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // esi
  int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // al

  UserSessionState = W32GetUserSessionState(BugCheckParameter2, a2, a3);
  v11 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 20944) )
  {
    v8 = *(unsigned int *)(PsGetCurrentThreadWin32Thread() + 24);
    LOBYTE(v8) = v8 & 0xC;
    if ( (_BYTE)v8 != 8
      && (!IS_USERCRIT_OWNED_AT_ALL() || !tagDomLock::IsLockedExclusive((PERESOURCE *)(UserSessionState + 43536))) )
    {
      __int2c();
    }
  }
  v12 = *BugCheckParameter2;
  v13 = W32GetUserSessionState(v9, v8, v10);
  v17 = W32GetUserSessionState(v15, v14, v16);
  v18 = *(_QWORD *)(v13 + 21072);
  v19 = *(_DWORD *)(v17 + 21080) * (unsigned int)(unsigned __int16)v12;
  if ( !*(_BYTE *)(v19 + v18 + 24) || *(_WORD *)(v19 + v18 + 26) != (HIWORD(*BugCheckParameter2) & 0x7FFF) )
  {
    HMDoubleFree((ULONG_PTR)BugCheckParameter2);
  }
  v20 = *(_BYTE *)(v19 + v18 + 25) | 1;
  *(_BYTE *)(v19 + v18 + 25) = v20;
  if ( BugCheckParameter2[2] )
  {
    *(_BYTE *)(v19 + v18 + 25) = v20 & 0xFD;
  }
  else
  {
    return 1;
  }
  return v11;
}
