/*
 * XREFs of MiDriverPdeOkToDelete
 * Callers:
 *     MiDeleteBootRange
 * Callees:
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 */

__int64 __fastcall MiDriverPdeOkToDelete(unsigned __int64 a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8
  unsigned int v5; // ebx
  unsigned __int8 v6; // al
  unsigned __int64 v7; // rcx
  PVOID *i; // r9
  unsigned __int64 v9; // rdx
  void *v10; // rt1
  unsigned __int64 v11; // r8

  v2 = (__int64)(a1 << 25) >> 16;
  v3 = v2 + 4096;
  while ( v2 < v3 )
  {
    if ( (*(_QWORD *)v2 & 0xC01LL) != 0 || (*(_QWORD *)v2 & 0x3E0) != 0 && (*(_QWORD *)v2 & 0x3E0LL) != 0x300 )
    {
      return 0LL;
    }
    v2 += 8LL;
  }
  v5 = 1;
  v6 = MmLockLoadedModuleListShared();
  for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
  {
    v9 = (unsigned __int64)i[6];
    if ( (PVOID)v9 == PsNtosImageBase || (v10 = *(void **)&KeNumberProcessorsGroup0[17], (void *)v9 == v10) )
    {
      v11 = ((unsigned int)dword_140E3772C + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    }
    else
    {
      v11 = ((unsigned __int64)(unsigned int)dword_140E2D9B8 << 12)
          + (((unsigned int)(dword_140E37730 + dword_140E3772C) + 4095LL) & 0xFFFFFFFFFFFFF000uLL);
    }
    if ( a1 >= ((v9 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
    {
      v7 = (((v9 + (unsigned int)(*((_DWORD *)i + 16) - 1) + v11) >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
      if ( a1 <= v7 )
      {
        v5 = 0;
        break;
      }
    }
  }
  LOBYTE(v7) = v6;
  MmUnlockLoadedModuleListShared(v7);
  return v5;
}
