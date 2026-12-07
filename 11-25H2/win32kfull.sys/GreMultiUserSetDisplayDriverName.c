/*
 * XREFs of GreMultiUserSetDisplayDriverName
 * Callers:
 *     xxxRemoteReconnect
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 */

__int64 __fastcall GreMultiUserSetDisplayDriverName(__int64 a1, int a2, char *a3)
{
  unsigned int v4; // ebx
  void *v5; // rcx
  unsigned int v8; // ebp
  char *v9; // rax

  v4 = 0;
  v5 = *(void **)(a1 + 40);
  if ( v5 )
  {
    Win32FreePool(v5);
  }
  v8 = a2 + 1;
  v9 = (char *)Win32AllocPool(2LL * v8, 2037609301LL);
  *(_QWORD *)(a1 + 40) = v9;
  if ( v9 )
  {
    StringCchCopyNW(v9, v8, a3, v8);
    *(_DWORD *)(a1 + 48) = v8;
    return 1;
  }
  return v4;
}
