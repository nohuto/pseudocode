/*
 * XREFs of SmHpBufferProtectEx
 * Callers:
 *     SmHpBufferUpdateFullness
 * Callees:
 *     ExProtectPoolEx
 *     KeBugCheckEx
 *     SmPrepareForFatalHeapCorruption
 *     wyhash
 */

__int64 __fastcall SmHpBufferProtectEx(__int64 a1, _QWORD **a2, char a3, unsigned int a4)
{
  ULONG_PTR v4; // rbp
  unsigned int v7; // ebx
  unsigned int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // r8d
  int v12; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+50h] [rbp+8h] BYREF

  v4 = a4;
  BugCheckParameter4 = 0LL;
  v7 = 1;
  if ( *((_DWORD *)a2 + 3) )
  {
    if ( (a3 & 3) != 0 )
    {
      v9 = wyhash(*a2, 0x1000uLL, 0LL);
      v11 = *((_DWORD *)a2 + 3);
      if ( !v9 )
      {
        v9 = 1;
      }
      if ( v9 == v11 )
      {
        if ( (a3 & 1) != 0 )
        {
          ExProtectPoolEx((unsigned __int64)*a2, (unsigned __int64)*a2, 4096LL, 4u);
          *((_DWORD *)a2 + 3) = 0;
        }
      }
      else
      {
        if ( (a3 & 4) == 0 )
        {
          SmPrepareForFatalHeapCorruption(*a2, v10, v11, v9, (LONGLONG *)&BugCheckParameter4);
          KeBugCheckEx(0x1C7u, v4, (ULONG_PTR)*a2, *((unsigned int *)a2 + 3), BugCheckParameter4);
        }
        return 0;
      }
    }
  }
  else if ( (a3 & 3) == 0 )
  {
    ExProtectPoolEx((unsigned __int64)*a2, (unsigned __int64)*a2, 4096LL, 2u);
    v12 = wyhash(*a2, 0x1000uLL, 0LL);
    *((_DWORD *)a2 + 3) = v12;
    if ( !v12 )
    {
      *((_DWORD *)a2 + 3) = 1;
    }
  }
  return v7;
}
