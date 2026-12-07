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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?HMDoubleFree@@YAXPEAX@Z
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 */

__int64 __fastcall HMMarkObjectDestroy(int *BugCheckParameter2, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // esi
  int v9; // ebx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  char v16; // al

  UserSessionState = W32GetUserSessionState(BugCheckParameter2, a2);
  v8 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4) + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION()
     || !tagDomLock::IsLockedExclusive((PERESOURCE *)(UserSessionState + 43536))) )
  {
    __int2c();
  }
  v9 = *BugCheckParameter2;
  v10 = W32GetUserSessionState(v7, v6);
  v13 = W32GetUserSessionState(v12, v11);
  v14 = *(_QWORD *)(v10 + 21072);
  v15 = *(_DWORD *)(v13 + 21080) * (unsigned int)(unsigned __int16)v9;
  if ( !*(_BYTE *)(v15 + v14 + 24) || *(_WORD *)(v15 + v14 + 26) != (HIWORD(*BugCheckParameter2) & 0x7FFF) )
  {
    HMDoubleFree((ULONG_PTR)BugCheckParameter2);
  }
  v16 = *(_BYTE *)(v15 + v14 + 25) | 1;
  *(_BYTE *)(v15 + v14 + 25) = v16;
  if ( BugCheckParameter2[2] )
  {
    *(_BYTE *)(v15 + v14 + 25) = v16 & 0xFD;
  }
  else
  {
    return 1;
  }
  return v8;
}
