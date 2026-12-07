/*
 * XREFs of RtlGetCpuMaxPhysicalBits
 * Callers:
 *     SpcDetectKvaLeakage
 * Callees:
 *     __security_check_cookie
 *     HviGetImplementedPhysicalBits
 *     RtlGetProcessorSignature
 */

__int64 RtlGetCpuMaxPhysicalBits()
{
  int ProcessorSignature; // ebx
  unsigned int v1; // ecx
  __int64 i; // rdx
  char v14[4]; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v15[5]; // [rsp+24h] [rbp-1Ch] BYREF

  v15[0] = 0;
  v14[0] = 0;
  ProcessorSignature = RtlGetProcessorSignature(v14, 0LL, 0LL, 0LL);
  if ( HviGetImplementedPhysicalBits((int *)v15) )
  {
    return v15[0];
  }
  else
  {
    v1 = 46;
    for ( i = 0LL; *((_DWORD *)&KiCpuTable[1] + 5 * i) != 19; i = (unsigned int)(i + 1) )
    {
      if ( *((_DWORD *)KiCpuTable + 5 * i) == (unsigned __int8)v14[0]
        && *((_DWORD *)KiCpuTable + 5 * i + 1) == ProcessorSignature )
      {
        v1 = *((_DWORD *)&KiCpuTable[1] + 5 * i + 1);
        if ( !v1 )
        {
          _RAX = 0x80000000LL;
          __asm { cpuid }
          if ( (unsigned int)_RAX < 0x80000008 )
          {
            LOBYTE(_RAX) = 36;
          }
          else
          {
            _RAX = 2147483656LL;
            __asm { cpuid }
          }
          return (unsigned __int8)_RAX;
        }
        return v1;
      }
    }
  }
  return v1;
}
