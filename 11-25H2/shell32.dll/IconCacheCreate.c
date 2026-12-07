/*
 * XREFs of IconCacheCreate
 * Callers:
 *     SHELL32_IconCacheCreate
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CIconCache@@QEAAJXZ
 *     ?Release@CIconCache@@UEAAKXZ
 */

__int64 IconCacheCreate()
{
  unsigned int v0; // edi
  _QWORD *v1; // rbx
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // rax

  v0 = 0;
  v1 = operator new(0x58uLL);
  if ( v1 )
  {
    *v1 = &CIconCache::`vftable';
    v1[1] = 0LL;
    *((_DWORD *)v1 + 4) = 707;
    v1[3] = 0LL;
    *((_DWORD *)v1 + 8) = 15881;
    *((_DWORD *)v1 + 12) = -1;
    v1[5] = 0LL;
    *((_DWORD *)v1 + 18) = 1;
    v1[10] = 0LL;
    if ( (int)CIconCache::Initialize((CIconCache *)v1) >= 0 )
    {
      v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
      EnterCriticalSection(v4);
      g_pIconCache = (CIconCache *)v1;
      v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v5);
      LeaveCriticalSection(v6);
      g_fDirtyIcons = 0;
      return 1;
    }
    else
    {
      CIconCache::Release((CIconCache *)v1);
    }
  }
  return v0;
}
