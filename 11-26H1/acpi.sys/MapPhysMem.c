/*
 * XREFs of MapPhysMem
 * Callers:
 *     OpRegion
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall MapPhysMem(__int64 BugCheckParameter3, ULONG_PTR BugCheckParameter4, _QWORD *a3)
{
  ULONG_PTR v3; // r14
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned int v8; // esi
  __int64 v9; // rcx
  ULONG v10; // edi
  int MemoryCachingRequirements; // ebx
  PVOID v12; // rax
  int v14; // [rsp+74h] [rbp+Ch]
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v14 = HIDWORD(BugCheckParameter3);
  v3 = (unsigned int)BugCheckParameter4;
  v15 = 0;
  v6 = (unsigned int)BugCheckParameter4 + BugCheckParameter3;
  if ( v6 > 4096 )
  {
    v7 = BugCheckParameter3;
    v8 = 0;
    if ( BugCheckParameter3 < 4096 )
    {
      v7 = 4096LL;
    }
    while ( (unsigned __int64)v8 < *(_QWORD *)(MemoryInfo + 8) )
    {
      v9 = *(_QWORD *)(MemoryInfo + 24LL * v8 + 16);
      if ( v6 > v9 && v7 < *(_QWORD *)(MemoryInfo + 24LL * v8 + 24) + v9 )
      {
        if ( *(_DWORD *)(MemoryInfo + 24LL * v8 + 32) == 1 )
        {
          KeBugCheckEx(0xA5u, 0x1000uLL, v14, (unsigned int)BugCheckParameter3, v3);
        }
        if ( *(_DWORD *)(MemoryInfo + 24LL * v8 + 32) == 3 )
        {
          if ( gAllowInvalidReclaimMemoryMap )
          {
            LogError(-1072431088);
            AcpiDiagTraceAmlError(0LL, -1072431088);
            PrintDebugMessage(0x67u, (const void *)BugCheckParameter3, (const void *)v6, 0LL, 0LL);
          }
        }
      }
      ++v8;
    }
  }
  v10 = 516;
  MemoryCachingRequirements = HalGetMemoryCachingRequirements(BugCheckParameter3, v3, (__int64)&v15);
  if ( MemoryCachingRequirements < 0 )
  {
    v15 = 0;
    MemoryCachingRequirements = 0;
  }
  else if ( v15 == 1 )
  {
    v10 = 4;
  }
  v12 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)BugCheckParameter3, v3, v10);
  if ( v12 )
  {
    *a3 = v12;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)MemoryCachingRequirements;
}
