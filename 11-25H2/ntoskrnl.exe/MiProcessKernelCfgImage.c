/*
 * XREFs of MiProcessKernelCfgImage
 * Callers:
 *     MiFinalizeDriverCfgState
 *     MiInitializeKernelCfgImages
 * Callees:
 *     MiMarkKernelImageCfgBits
 *     MiProcessKernelCfgAddressTakenImports
 */

__int64 __fastcall MiProcessKernelCfgImage(unsigned __int64 a1, char a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 result; // rax
  int v8; // eax

  if ( (MiFlags & 0x40000) == 0 )
  {
    return 0LL;
  }
  v6 = 0;
  if ( (*(_DWORD *)(a1 + 104) & 0x2000) == 0 )
  {
    result = MiMarkKernelImageCfgBits(a1, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 104) |= 0x2000u;
  }
  if ( !a3 || (a2 & 8) != 0 )
  {
    return 0LL;
  }
  v8 = MiProcessKernelCfgAddressTakenImports((PVOID *)a1);
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  return v6;
}
