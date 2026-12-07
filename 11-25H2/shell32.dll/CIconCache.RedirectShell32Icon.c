/*
 * XREFs of ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CIconCache::RedirectShell32Icon(struct _HashTable ***this, struct RECOVERY_ENTRY *a2)
{
  unsigned int v4; // edi
  const unsigned __int16 *v5; // rax
  _BYTE v6[20]; // [rsp+20h] [rbp-238h] BYREF
  int v7; // [rsp+34h] [rbp-224h]
  unsigned __int16 v8[260]; // [rsp+38h] [rbp-220h] BYREF

  v4 = IsShell32IconStock(*((unsigned int *)a2 + 4));
  if ( v4 != -1 )
  {
    memset_0(v6, 0, 0x220uLL);
    if ( (int)GetShellIconLocation(v4, (__int64)v6) >= 0 )
    {
      v5 = LowercaseHashItem((__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))AddHashItem, this[7], v8);
      if ( v5 )
      {
        *((_QWORD *)a2 + 1) = v5;
        *((_DWORD *)a2 + 4) = v7;
      }
    }
  }
}
