/*
 * XREFs of WaitForMultipleObjectsEx @ 0x18001AA30
 * Callers:
 *     WaitForMultipleObjects @ 0x18001AA10 (WaitForMultipleObjects.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __stdcall WaitForMultipleObjectsEx(
        DWORD nCount,
        const HANDLE *lpHandles,
        BOOL bWaitAll,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  __int64 v5; // r15
  __int64 v7; // rbx
  struct _PEB *v8; // r13
  char v9; // r8
  __int64 i; // rdi
  int v11; // esi
  LARGE_INTEGER *Time; // rsi
  NTSTATUS v13; // eax
  signed int v14; // edi
  HANDLE *v15; // rdx
  _QWORD *p_MaximumLength; // rax
  void *v17; // rcx
  DWORD v18; // ebx
  LARGE_INTEGER v21; // [rsp+40h] [rbp-2A8h] BYREF
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+50h] [rbp-298h] BYREF
  _BYTE *v23; // [rsp+A0h] [rbp-248h]
  _BYTE v24[512]; // [rsp+B0h] [rbp-238h] BYREF

  v5 = dwMilliseconds;
  v7 = nCount;
  Frame.Size = 72LL;
  *(_QWORD *)&Frame.Format = 1LL;
  memset(&Frame.Frame, 0, 56);
  memset_0(v24, 0, sizeof(v24));
  v21.QuadPart = 0LL;
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  v8 = NtCurrentPeb();
  v9 = 0;
  if ( (unsigned int)v7 > 0x40 )
  {
    v14 = -1073741811;
    goto LABEL_26;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v7; i = (unsigned int)(i + 1) )
  {
    v11 = (int)lpHandles[i];
    if ( v11 == -12 || v11 == -11 || v11 == -10 )
    {
      if ( !v9 )
      {
        memcpy_0(v24, lpHandles, 8 * v7);
        lpHandles = (const HANDLE *)v24;
        v23 = v24;
        v9 = 1;
      }
      v15 = (HANDLE *)&lpHandles[i];
      p_MaximumLength = &v8->ProcessParameters->MaximumLength;
      if ( v11 == -10 )
      {
        v17 = (void *)p_MaximumLength[4];
      }
      else
      {
        if ( v11 == -11 )
        {
          *v15 = (HANDLE)p_MaximumLength[5];
          continue;
        }
        v17 = (void *)p_MaximumLength[6];
      }
      *v15 = v17;
    }
  }
  if ( (_DWORD)v5 == -1 )
  {
    Time = 0LL;
  }
  else
  {
    v21.QuadPart = -10000 * v5;
    Time = &v21;
  }
  do
  {
    v13 = NtWaitForMultipleObjects(v7, (HANDLE *)lpHandles, (WAIT_TYPE)!bWaitAll, bAlertable, Time);
    v14 = v13;
  }
  while ( v13 >= 0 && bAlertable && v13 == 257 );
LABEL_26:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  if ( v14 >= 0 )
    return v14;
  v18 = -1;
  BaseSetLastNTError((unsigned int)v14);
  return v18;
}
