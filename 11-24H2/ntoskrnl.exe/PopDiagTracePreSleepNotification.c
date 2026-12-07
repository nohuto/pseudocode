/*
 * XREFs of PopDiagTracePreSleepNotification
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     Feature_2845206840__private_IsEnabledDeviceUsageNoInline
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     SshSessionManagerTracePreSleepNotification
 */

__int64 __fastcall PopDiagTracePreSleepNotification(int a1, int a2, int a3, int a4, char a5, __int64 a6, __int64 a7)
{
  __int64 v8; // r14
  __int64 v9; // r12
  char v10; // si
  char v11; // bl
  char v12; // di
  int v14; // [rsp+50h] [rbp-71h] BYREF
  int v15; // [rsp+58h] [rbp-69h] BYREF
  int v16; // [rsp+60h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-51h] BYREF
  int *v18; // [rsp+80h] [rbp-41h]
  int v19; // [rsp+88h] [rbp-39h]
  int v20; // [rsp+8Ch] [rbp-35h]
  int *v21; // [rsp+90h] [rbp-31h]
  int v22; // [rsp+98h] [rbp-29h]
  int v23; // [rsp+9Ch] [rbp-25h]
  int *v24; // [rsp+A0h] [rbp-21h]
  int v25; // [rsp+A8h] [rbp-19h]
  int v26; // [rsp+ACh] [rbp-15h]
  char *v27; // [rsp+B0h] [rbp-11h]
  int v28; // [rsp+B8h] [rbp-9h]
  int v29; // [rsp+BCh] [rbp-5h]
  int v30; // [rsp+128h] [rbp+67h] BYREF

  v30 = a4;
  v14 = 0;
  v8 = a6;
  v9 = a7;
  v16 = a1;
  v15 = a2;
  if ( PopDiagHandleRegistered )
  {
    UserData.Reserved = 0;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    UserData.Ptr = (ULONGLONG)&v16;
    v18 = &v15;
    v14 = a3;
    v21 = &v14;
    UserData.Size = 4;
    v24 = &v30;
    v27 = &a5;
    v19 = 4;
    v22 = 4;
    v25 = 4;
    v28 = 4;
    EtwWrite(PopDiagHandle, &POP_ETW_EVENT_PRESLEEP_NOTIFICATION3, 0LL, 5u, &UserData);
  }
  if ( !(unsigned int)Feature_2845206840__private_IsEnabledDeviceUsageNoInline() )
  {
    PopAcquirePolicyLock();
  }
  v10 = PopLidOpened != 0;
  if ( PopConsoleExternalDisplayConnected )
  {
    v11 = 1;
    v12 = PopUsb4DisplayPresent != 0 ? 3 : 1;
  }
  else
  {
    v11 = 0;
    if ( PopUsb4DisplayPresent )
    {
      v11 = 1;
      v12 = 2;
    }
    else
    {
      v12 = 0;
    }
  }
  if ( !(unsigned int)Feature_2845206840__private_IsEnabledDeviceUsageNoInline() )
  {
    PopReleasePolicyLock();
  }
  return SshSessionManagerTracePreSleepNotification(
           v16,
           v15,
           a3,
           *(_DWORD *)(v8 + 12),
           *(_DWORD *)(v8 + 8),
           v10,
           v9,
           v11,
           v12);
}
