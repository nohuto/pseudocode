/*
 * XREFs of rimCreateDev
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     Feature_RIMSysHandleTableResilience__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     RawInputManagerDeviceObjectCreate
 *     RawInputManagerDeviceObjectCreateKernelHandle
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

_QWORD *__fastcall rimCreateDev(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  _BYTE *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF
  HANDLE v21; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  Object = 0LL;
  Handle = 0LL;
  v21 = 0LL;
  if ( (int)RawInputManagerDeviceObjectCreate(a1, a2, a3, a4, &Handle) < 0 )
  {
    return v4;
  }
  v5 = RawInputManagerDeviceObjectResolveHandle((char *)Handle, 3u, 1, &Object);
  v9 = Object;
  if ( v5 >= 0 )
  {
    if ( (int)RawInputManagerDeviceObjectCreateKernelHandle(Object, v6, v7, v8, &v21) >= 0 )
    {
      if ( v9 )
      {
        v4 = v9 + 72;
      }
      memset(v4, 0, 0x930uLL);
      v4[4] = v9;
      v4[2] = Handle;
      v4[3] = v21;
      v4[12] = v4 + 11;
      v4[11] = v4 + 11;
      v4[14] = v4 + 13;
      v4[13] = v4 + 13;
      v4[16] = v4 + 15;
      v4[15] = v4 + 15;
      return v4;
    }
    if ( (unsigned int)Feature_RIMSysHandleTableResilience__private_IsEnabledDeviceUsageNoInline() )
    {
      v9[9] = 1;
      UserSessionState = W32GetUserSessionState(v11, v10, v12);
      RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
      v9[11] = 1;
      v17 = W32GetUserSessionState(v15, v14, v16);
      RIMUnlockExclusive((unsigned __int64 *)(v17 + 48));
    }
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  ObCloseHandle(Handle, 1);
  return v4;
}
