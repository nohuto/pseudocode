/*
 * XREFs of ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x1800F88D8
 * Callers:
 *     _CreateNamedMutex @ 0x1800F8824 (_CreateNamedMutex.c)
 * Callees:
 *     ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x1800B3DA0 (-SHGetLogonID@@YAJPEAPEAG@Z.c)
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z @ 0x1800F89A4 (-_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z.c)
 *     ?_IsSetupRunningAndNotOOBE@@YAHXZ @ 0x180542620 (-_IsSetupRunningAndNotOOBE@@YAHXZ.c)
 */

__int64 __fastcall _CreateSharedHandleACL(int a1, unsigned int a2, void **a3)
{
  void **v3; // rdi
  __int64 v4; // rdx
  DWORD v5; // r8d
  unsigned int v6; // edx
  int SharedHandleACLWorker; // ebx
  const unsigned __int16 *v8; // rcx
  BOOL IsMember; // [rsp+38h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  IsMember = a2;
  *a3 = 0LL;
  v3 = a3;
  if ( a1 || !NtCurrentPeb()->SessionId )
  {
    v8 = L"AU";
    return (unsigned int)_CreateSharedHandleACLWorker(v8, a2, a3);
  }
  IsMember = 0;
  hMem = 0LL;
  if ( !CheckTokenMembership(0LL, &`_NotRunningAsSystem'::`2'::s_sidSystem, &IsMember) || IsMember )
  {
    SharedHandleACLWorker = -2147467259;
    goto LABEL_8;
  }
  SharedHandleACLWorker = SHGetLogonID((LPWSTR *)&hMem, v4, v5);
  if ( SharedHandleACLWorker < 0 )
  {
LABEL_8:
    if ( !(unsigned int)_IsSetupRunningAndNotOOBE() )
      return (unsigned int)SharedHandleACLWorker;
    a3 = v3;
    v8 = L"SY";
    return (unsigned int)_CreateSharedHandleACLWorker(v8, a2, a3);
  }
  SharedHandleACLWorker = _CreateSharedHandleACLWorker((const unsigned __int16 *)hMem, v6, v3);
  LocalFree(hMem);
  return (unsigned int)SharedHandleACLWorker;
}
