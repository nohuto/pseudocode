/*
 * XREFs of ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800A0D74
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800D9080 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18011428C (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800A1B50 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CIconCache::RedirectShell32Icon(struct _HashTable ***this, struct RECOVERY_ENTRY *a2)
{
  enum SHSTOCKICONID v4; // edi
  const unsigned __int16 *v5; // rax
  struct _SHSTOCKICONINFO v6; // [rsp+20h] [rbp-238h] BYREF

  v4 = IsShell32IconStock(*((_DWORD *)a2 + 4));
  if ( v4 != -1 )
  {
    memset_0(&v6, 0, sizeof(v6));
    if ( (int)GetShellIconLocation(v4, &v6) >= 0 )
    {
      v5 = LowercaseHashItem(AddHashItem, this[7], v6.szPath);
      if ( v5 )
      {
        *((_QWORD *)a2 + 1) = v5;
        *((_DWORD *)a2 + 4) = v6.iIcon;
      }
    }
  }
}
