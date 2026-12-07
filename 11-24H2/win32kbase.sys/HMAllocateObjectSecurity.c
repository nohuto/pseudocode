/*
 * XREFs of HMAllocateObjectSecurity
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     UserSetLastError
 */

__int64 __fastcall HMAllocateObjectSecurity(__int64 a1, char a2)
{
  SIZE_T v3; // rdx
  __int64 v4; // rax

  if ( a2 == 1 || a2 == 23 )
  {
    v3 = 144LL;
  }
  else
  {
    v3 = 40LL;
  }
  v4 = Win32AllocPoolZInitImpl(256LL, v3, 1936683861LL);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 24) = v4;
    return 1LL;
  }
  else
  {
    UserSetLastError(8);
    return 0LL;
  }
}
