/*
 * XREFs of ?_KeepLastGroup@@YAXPEBG@Z @ 0x1804DA0D4
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D6AE0 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D6BE0 (-DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D7470 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall _KeepLastGroup(WCHAR *a1)
{
  __int64 v2; // rdi
  SIZE_T v3; // rdx
  HLOCAL v4; // rax

  v2 = (unsigned int)(lstrlenW(a1) + 1);
  AcquireSRWLockExclusive(&g_srwLastGroup);
  v3 = 2 * v2;
  if ( g_pszLastGroupName )
    v4 = LocalReAlloc(g_pszLastGroupName, v3, 0x42u);
  else
    v4 = LocalAlloc(0x40u, v3);
  if ( v4 )
  {
    g_pszLastGroupName = v4;
    StringCchCopyW((char *)v4, v2, (char *)a1);
  }
  ReleaseSRWLockExclusive(&g_srwLastGroup);
}
