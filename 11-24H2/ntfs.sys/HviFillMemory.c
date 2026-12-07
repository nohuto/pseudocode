/*
 * XREFs of HviFillMemory
 * Callers:
 *     NtfsFillIrpBuffer
 *     NtfsFillMdl
 * Callees:
 *     HviEnterKernelAperture
 *     HviLeaveKernelAperture
 *     memset
 */

void __fastcall HviFillMemory(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  int v4; // ebp
  unsigned int i; // edi
  unsigned int v7; // ebx

  if ( a2 )
  {
    v4 = a3;
    for ( i = 0; i < a2; i += 0x100000 )
    {
      v7 = a2 - i;
      if ( a2 - i > 0x100000 )
      {
        v7 = 0x100000;
      }
      HviEnterKernelAperture();
      memset((void *)(a1 + i), v4, v7);
      HviLeaveKernelAperture();
    }
  }
}
