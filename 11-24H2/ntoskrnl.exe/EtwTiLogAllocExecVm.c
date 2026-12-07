/*
 * XREFs of EtwTiLogAllocExecVm
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 */

BOOLEAN EtwTiLogAllocExecVm(__int64 a1, char a2, ...)
{
  BOOLEAN result; // al
  __int64 v5; // rcx
  _KPROCESS *Process; // r14
  _KPROCESS *v7; // rsi
  const EVENT_DESCRIPTOR *v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  int v12; // r9d
  int v13; // eax
  int v14; // r9d
  int v15; // eax
  int v16; // r9d
  unsigned int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  REGHANDLE v22; // rcx
  unsigned __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[24]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+228h] [rbp+120h] BYREF
  va_list va; // [rsp+228h] [rbp+120h]
  __int64 v29; // [rsp+230h] [rbp+128h] BYREF
  va_list va1; // [rsp+230h] [rbp+128h]
  __int64 v31; // [rsp+238h] [rbp+130h] BYREF
  va_list va2; // [rsp+238h] [rbp+130h]
  va_list va3; // [rsp+240h] [rbp+138h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v27 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v29 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v31 = va_arg(va3, _QWORD);
  result = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xFuLL);
  if ( result )
  {
    v5 = 0LL;
    Process = KeGetCurrentThread()->ApcState.Process;
    v7 = KeGetCurrentThread()->Process;
    if ( v7 == (_KPROCESS *)a1 )
    {
      v5 = 8LL;
    }
    v8 = *(const EVENT_DESCRIPTOR **)((char *)off_1400022D0 + (a2 != 0 ? 0 : 0x10) + v5);
    result = EtwEventEnabled(EtwThreatIntProvRegHandle, v8);
    if ( result )
    {
      v9 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, &v23);
      v11 = EtwpTiFillThreadIdentity((__int64)&UserData[v9], (__int64)KeGetCurrentThread(), v10, v9);
      v13 = EtwpTiFillProcessIdentity(&UserData[v11 + v12].Ptr, a1, &v24);
      v15 = EtwpTiFillProcessIdentity(&UserData[v13 + v14].Ptr, (__int64)v7, &v25);
      v17 = v15 + v16;
      v18 = v17;
      *(&UserData[0].Reserved + 1 * v18) = 0;
      UserData[v18].Ptr = (ULONGLONG)va;
      UserData[v18].Size = 8;
      v19 = v17 + 1;
      *(&UserData[0].Reserved + 1 * v19) = 0;
      UserData[v19].Ptr = (ULONGLONG)va1;
      UserData[v19].Size = 8;
      v20 = v17 + 2;
      v17 += 3;
      v20 *= 2LL;
      *(&UserData[0].Reserved + 2 * v20) = 0;
      *(&UserData[0].Ptr + v20) = (ULONGLONG)va2;
      *(&UserData[0].Size + 2 * v20) = 4;
      v21 = v17;
      *(&UserData[0].Reserved + 1 * v21) = 0;
      UserData[v21].Ptr = (ULONGLONG)va3;
      v22 = EtwThreatIntProvRegHandle;
      UserData[v21].Size = 4;
      return EtwWrite(v22, v8, 0LL, v17 + 1, UserData);
    }
  }
  return result;
}
