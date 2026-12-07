/*
 * XREFs of _SetActivationFilter
 * Callers:
 *     NtUserSetActivationFilter
 * Callees:
 *     _FindActivationFilterWindow
 */

__int64 __fastcall SetActivationFilter(__int64 a1, int a2)
{
  _QWORD *ActivationFilterWindow; // rax
  unsigned int v5; // edi
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  bool v10; // zf
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  ActivationFilterWindow = FindActivationFilterWindow(a1);
  v5 = 0;
  v6 = ActivationFilterWindow;
  if ( a2 )
  {
    if ( !ActivationFilterWindow )
    {
      v7 = Win32AllocPoolZInit(32LL, 1869443925LL);
      v6 = (_QWORD *)v7;
      if ( v7 )
      {
        v12[1] = a1;
        v12[0] = v7 + 16;
        HMAssignmentLock((__int64)v12, 0LL);
        v8 = *(_QWORD *)(a1 + 24) + 5456LL;
        v9 = *(_QWORD *)v8;
        if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 )
        {
          __fastfail(3u);
        }
        *v6 = v9;
        v6[1] = v8;
        *(_QWORD *)(v9 + 8) = v6;
        *(_QWORD *)v8 = v6;
        goto LABEL_8;
      }
    }
  }
  v10 = v6 == 0LL;
  if ( v6 )
  {
LABEL_8:
    *((_DWORD *)v6 + 6) = a2;
    v10 = v6 == 0LL;
  }
  LOBYTE(v5) = !v10;
  return v5;
}
