/*
 * XREFs of ?AllocateVad@CVirtualAddressAllocator@@SAPEAUVIDMM_VAD@@_K0I@Z
 * Callers:
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

struct VIDMM_VAD *__fastcall CVirtualAddressAllocator::AllocateVad(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v6; // rax
  char *v7; // r9
  int v8; // ecx
  _QWORD *v9; // rax
  __int64 v10; // rcx

  v6 = (char *)operator new[](24 * (a3 + 4), 0x39346956u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( v6 )
  {
    v8 = *((_DWORD *)v6 + 18);
    *((_QWORD *)v6 + 3) = a1;
    *((_QWORD *)v6 + 4) = a2;
    *((_DWORD *)v6 + 18) = v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(16 * a3)) & 0x7F0;
    if ( a3 )
    {
      v9 = v6 + 104;
      v10 = a3;
      do
      {
        *(v9 - 1) = 0LL;
        v9[1] = v9;
        *v9 = v9;
        v9 += 3;
        --v10;
      }
      while ( v10 );
    }
    *((_QWORD *)v7 + 11) = v7 + 80;
    *((_QWORD *)v7 + 10) = v7 + 80;
  }
  return (struct VIDMM_VAD *)v7;
}
