/*
 * XREFs of HviFillMemory @ 0x14005A414
 * Callers:
 *     NtfsFillIrpBuffer @ 0x1400147AC (NtfsFillIrpBuffer.c)
 *     NtfsFillMdl @ 0x1400148E4 (NtfsFillMdl.c)
 * Callees:
 *     HviEnterKernelAperture @ 0x14005A3B4 (HviEnterKernelAperture.c)
 *     HviLeaveKernelAperture @ 0x14005A500 (HviLeaveKernelAperture.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

__int64 __fastcall HviFillMemory(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  int v4; // ebp
  unsigned int i; // edi
  unsigned int v7; // ebx
  __int64 result; // rax

  if ( a2 )
  {
    v4 = a3;
    for ( i = 0; i < a2; i += 0x100000 )
    {
      v7 = a2 - i;
      if ( a2 - i > 0x100000 )
        v7 = 0x100000;
      HviEnterKernelAperture();
      memset((void *)(a1 + i), v4, v7);
      result = HviLeaveKernelAperture();
    }
  }
  return result;
}
