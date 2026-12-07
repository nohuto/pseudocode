/*
 * XREFs of HMRemoveHandleForObject
 * Callers:
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?RemoveHandle@Win32JobObject@@YAXPEAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObject
 *     _HMPkheFromObjectWorker
 *     EtwTraceUserDestroyHandle
 *     HMRemoveHandleForObjectWorker
 *     HMUnlockObject
 */

__int64 __fastcall HMRemoveHandleForObject(int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _BYTE *v5; // rdi
  char v6; // al
  __int64 **v7; // rsi
  int EtwUserHandleType; // eax
  struct _HANDLEENTRY *v9; // r8
  char v10; // al
  __int64 *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8

  v4 = 0LL;
  v5 = (_BYTE *)HMPheFromObject(a1, a2, a3);
  v6 = v5[24];
  if ( v6 == 19 || v6 == 22 )
  {
    v7 = (__int64 **)HMPkheFromObjectWorker(a1);
    EtwUserHandleType = GetEtwUserHandleType(v5[24]);
    EtwTraceUserDestroyHandle(**v7, EtwUserHandleType, 0);
    Win32JobObject::RemoveHandle((Win32JobObject *)**v7, v5, v9);
    v10 = v5[24];
    if ( v10 == 19 )
    {
      v11 = *v7;
      ObfDereferenceObject((PVOID)(*v7)[4]);
      *((_DWORD *)v11 + 20) |= 4u;
      v4 = 0LL;
    }
    else if ( v10 == 22 )
    {
      v4 = (*v7)[2];
      ObfDereferenceObject(*(PVOID *)(v4 + 32));
    }
  }
  HMRemoveHandleForObjectWorker((__int64)v5);
  if ( !*(_DWORD *)(W32GetUserSessionState(v13, v12) + 20944) && v4 )
  {
    HMUnlockObject(v4, v14, v15);
  }
  return 1LL;
}
