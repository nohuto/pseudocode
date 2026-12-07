/*
 * XREFs of EtwTiLogMapExecView
 * Callers:
 *     MiMapViewOfSectionExCommon
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 */

BOOLEAN EtwTiLogMapExecView(__int64 a1, char a2, ...)
{
  BOOLEAN result; // al
  __int64 v5; // rcx
  _KPROCESS *Process; // rsi
  const EVENT_DESCRIPTOR *v7; // rbx
  unsigned int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  int v11; // r9d
  int v12; // eax
  int v13; // r9d
  unsigned int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  REGHANDLE v19; // rcx
  unsigned __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[18]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+1B0h] [rbp+B0h] BYREF
  va_list va; // [rsp+1B0h] [rbp+B0h]
  __int64 v25; // [rsp+1B8h] [rbp+B8h] BYREF
  va_list va1; // [rsp+1B8h] [rbp+B8h]
  __int64 v27; // [rsp+1C0h] [rbp+C0h] BYREF
  va_list va2; // [rsp+1C0h] [rbp+C0h]
  va_list va3; // [rsp+1C8h] [rbp+C8h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v27 = va_arg(va3, _QWORD);
  result = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xF00uLL);
  if ( result )
  {
    v5 = 0LL;
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process == (_KPROCESS *)a1 )
    {
      v5 = 8LL;
    }
    v7 = *(const EVENT_DESCRIPTOR **)((char *)off_140002018 + (a2 != 0 ? 0 : 0x10) + v5);
    result = EtwEventEnabled(EtwThreatIntProvRegHandle, v7);
    if ( result )
    {
      v8 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, &v20);
      v10 = EtwpTiFillThreadIdentity((__int64)&UserData[v8], (__int64)KeGetCurrentThread(), v9, v8);
      v12 = EtwpTiFillProcessIdentity(&UserData[v10 + v11].Ptr, a1, &v21);
      v14 = v12 + v13;
      v15 = v14;
      *(&UserData[0].Reserved + 1 * v15) = 0;
      UserData[v15].Ptr = (ULONGLONG)va;
      UserData[v15].Size = 8;
      v16 = v14 + 1;
      *(&UserData[0].Reserved + 1 * v16) = 0;
      UserData[v16].Ptr = (ULONGLONG)va1;
      UserData[v16].Size = 8;
      v17 = v14 + 2;
      v14 += 3;
      v17 *= 2LL;
      *(&UserData[0].Reserved + 2 * v17) = 0;
      *(&UserData[0].Ptr + v17) = (ULONGLONG)va2;
      *(&UserData[0].Size + 2 * v17) = 4;
      v18 = v14;
      *(&UserData[0].Reserved + 1 * v18) = 0;
      UserData[v18].Ptr = (ULONGLONG)va3;
      v19 = EtwThreatIntProvRegHandle;
      UserData[v18].Size = 4;
      return EtwWrite(v19, v7, 0LL, v14 + 1, UserData);
    }
  }
  return result;
}
