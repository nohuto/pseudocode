/*
 * XREFs of HalpMcaExtendedLogInitialize
 * Callers:
 *     HalpInitializeMce
 * Callees:
 *     HalpMcaExtendedLogGetL1DirectoryBase
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

__int64 HalpMcaExtendedLogInitialize()
{
  SIZE_T v0; // rbp
  PHYSICAL_ADDRESS v1; // rdi
  PVOID v2; // rax
  unsigned __int64 v3; // rsi
  unsigned int v4; // ebx
  unsigned __int64 v5; // rax
  PHYSICAL_ADDRESS *v6; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+30h] [rbp+8h] BYREF

  PhysicalAddress.QuadPart = 0LL;
  v0 = 4096LL;
  if ( HalpMcaExtendedLogGetL1DirectoryBase(&PhysicalAddress) < 0 || (v1 = PhysicalAddress, !PhysicalAddress.QuadPart) )
  {
    v4 = -1073741637;
    goto LABEL_18;
  }
  v2 = MmMapIoSpaceEx(PhysicalAddress, 0x1000uLL, 0x204u);
  v3 = (unsigned __int64)v2;
  if ( !v2 )
  {
LABEL_4:
    v4 = -1073741670;
LABEL_18:
    HalpMcaExtendedLoggingSupported = 0;
LABEL_19:
    memset(&qword_140E3EC70, 0, 0x30uLL);
    return v4;
  }
  if ( *(_DWORD *)v2 != 256 )
  {
    goto LABEL_6;
  }
  if ( *((_DWORD *)v2 + 1) != 64 )
  {
    goto LABEL_6;
  }
  v5 = *((_QWORD *)v2 + 1);
  if ( v5 <= 0x40 )
  {
    goto LABEL_6;
  }
  v0 = v5;
  MiUnmapContiguousMemory(v3, 0x1000uLL, 1);
  v6 = (PHYSICAL_ADDRESS *)MmMapIoSpaceEx(v1, v0, 0x204u);
  v3 = (unsigned __int64)v6;
  if ( !v6 )
  {
    goto LABEL_4;
  }
  qword_140E3EC70 = (__int64)v6;
  dword_140E3EC80 = v6[6].LowPart;
  qword_140E3EC78 = (v6[1].QuadPart - (unsigned __int64)(unsigned int)v6->HighPart) >> 3;
  if ( qword_140E3EC78 < (unsigned __int64)(unsigned int)dword_140E3EC80 )
  {
LABEL_6:
    v4 = -1073741637;
LABEL_13:
    HalpMcaExtendedLoggingSupported = 0;
    if ( qword_140E3EC90 )
    {
      MiUnmapContiguousMemory(qword_140E3EC90, *(_QWORD *)(v3 + 24), 1);
    }
    MiUnmapContiguousMemory(v3, v0, 1);
    goto LABEL_19;
  }
  qword_140E3EC90 = (__int64)MmMapIoSpaceEx(v6[2], v6[3].QuadPart, 0x204u);
  if ( !qword_140E3EC90 )
  {
    v4 = -1073741670;
    goto LABEL_13;
  }
  qword_140E3EC88 = *(_QWORD *)(v3 + 16);
  qword_140E3EC98 = *(_QWORD *)(v3 + 24);
  *(_DWORD *)(v3 + 32) |= 1u;
  return 0;
}
