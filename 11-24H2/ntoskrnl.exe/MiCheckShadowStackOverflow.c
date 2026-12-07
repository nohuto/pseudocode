/*
 * XREFs of MiCheckShadowStackOverflow
 * Callers:
 *     MiCheckForUserStackOverflow
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVadShared
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall MiCheckShadowStackOverflow(unsigned __int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  ULONG_PTR v6; // rax
  unsigned __int64 v7; // rdi
  void *v8; // rax
  int v9; // [rsp+58h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp+18h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  v2 = 0;
  *a2 = -1073741571;
  if ( (MiFlags & 0x1000000) != 0 )
  {
    v6 = MiObtainReferencedVadEx(a1, 2LL, &v9);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 48) & 0x14200000) == 0x10200000 )
      {
        v2 = 1;
        v7 = *(unsigned int *)(v6 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 32) << 32);
        MiUnlockAndDereferenceVadShared(v6);
        RegionSize = 4096LL;
        v8 = (void *)((a1 & 0xFFFFFFFFFFFFF000uLL) - 4096);
        BaseAddress = v8;
        if ( (unsigned __int64)v8 <= a1
          && (unsigned __int64)v8 > v7 << 12
          && ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 0x102u) >= 0 )
        {
          *a2 = 275;
        }
      }
      else
      {
        MiUnlockAndDereferenceVadShared(v6);
      }
    }
  }
  return v2;
}
