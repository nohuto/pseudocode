/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x1800669A0
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800D9080 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18011428C (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     memcmp_0 @ 0x1805FD9C8 (memcmp_0.c)
 */

__int64 __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
        struct _DSA **a1,
        const ITEMIDLIST *a2,
        int a3,
        int a4)
{
  struct _DSA *v7; // rcx
  unsigned int v8; // edi
  int v9; // esi
  char *v10; // rbx
  int v11; // ecx
  int v12; // ecx
  bool v13; // zf

  if ( !a2 )
    return 0xFFFFFFFFLL;
  v7 = *a1;
  v8 = 0;
  if ( v7 )
    v9 = *(_DWORD *)v7;
  else
    v9 = 0;
  v10 = (char *)DSA_GetItemPtr(v7, 0) + 8;
  while ( (int)v8 < v9 )
  {
    if ( *((_DWORD *)v10 + 2) == a3 )
    {
      v11 = *((unsigned __int16 *)v10 - 4);
      if ( v11 == a4 )
      {
        v12 = (v11 & 3) - 1;
        if ( v12 )
        {
          if ( v12 != 1 || ILGetSize(a2) != *((unsigned __int16 *)v10 + 4) )
            goto LABEL_8;
          v13 = memcmp_0(a2, *(const void **)v10, *((unsigned __int16 *)v10 + 4)) == 0;
        }
        else
        {
          v13 = *(_QWORD *)v10 == (_QWORD)a2;
        }
        if ( v13 )
          return v8;
      }
    }
LABEL_8:
    ++v8;
    v10 += 32;
  }
  return 0xFFFFFFFFLL;
}
