/*
 * XREFs of UserCreateBaseWindowHandle
 * Callers:
 *     NtUserCreateBaseWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     HMAllocObjectEx
 *     HMFreeObject
 *     UserSetLastError
 */

__int64 __fastcall UserCreateBaseWindowHandle(__int64 a1, unsigned int a2, int a3)
{
  SIZE_T v4; // rbp
  __int64 v6; // rsi
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // r8
  char *v9; // rbx
  __int64 v10; // rdi
  int v11; // ecx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8

  v4 = a2;
  v6 = 0LL;
  v7 = PtiCurrent();
  v9 = 0LL;
  v10 = (__int64)v7;
  if ( !a1 )
  {
    v11 = 87;
LABEL_15:
    UserSetLastError(v11);
    return v6;
  }
  if ( (*((_DWORD *)v7 + 344) & 0x1000000) == 0 )
  {
    v11 = 4317;
    goto LABEL_15;
  }
  if ( (_DWORD)v4 )
  {
    v9 = (char *)Win32AllocPoolZInitImpl(256LL, v4, 1685545557LL);
    if ( !v9 )
    {
      return v6;
    }
  }
  LOBYTE(v8) = 23;
  v12 = HMAllocObjectEx(v10, 0LL, v8, 0x90u, a3);
  if ( !v12 )
  {
LABEL_12:
    if ( v9 )
    {
      GreDeleteFastMutex(v9);
    }
    return v6;
  }
  v13 = Win32AllocPoolZInitImpl(256LL, 0x20uLL, 1752200021LL);
  *(_QWORD *)(v12 + 80) = v13;
  if ( v13 )
  {
    *(_QWORD *)v13 = 0LL;
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_DWORD *)(v13 + 16) = 0;
    *(_DWORD *)(v12 + 132) &= ~2u;
    *(_QWORD *)(v12 + 120) = v9;
    v9 = 0LL;
    *(_QWORD *)(v12 + 56) = a1;
    *(_DWORD *)(v12 + 128) = v4;
    *(_QWORD *)(v12 + 104) = v12 + 96;
    *(_QWORD *)(v12 + 96) = v12 + 96;
    v6 = *(_QWORD *)v12;
    goto LABEL_12;
  }
  if ( v9 )
  {
    GreDeleteFastMutex(v9);
  }
  HMFreeObject((unsigned int *)v12, v14, v15);
  return 0LL;
}
