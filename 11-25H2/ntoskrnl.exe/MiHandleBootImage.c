/*
 * XREFs of MiHandleBootImage
 * Callers:
 *     MiReloadBootLoadedDrivers
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAllocateDriverPage
 *     MiFreeBootDriverPages
 *     MiGetBootImagePageProtection
 *     MiGetPfnSlabType
 *     MiTradeBootImagePage
 *     MiUpdateBootHpatPagesInUse
 *     RtlImageNtHeaderEx
 */

void __fastcall MiHandleBootImage(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  __int64 v6; // rt1
  int v7; // r15d
  unsigned __int64 v8; // r14
  volatile unsigned __int64 *v9; // rbx
  volatile unsigned __int64 *v10; // r12
  unsigned __int64 updated; // rax
  __int64 v12; // rsi
  __int64 v13; // r9
  volatile unsigned __int64 *v14; // rsi
  __int64 v15; // r8
  char BootImagePageProtection; // al
  ULONG_PTR DriverPage; // rax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+68h] [rbp+10h] BYREF
  __int64 v20; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v4 = *(_QWORD *)(a2 + 48);
  v5 = (unsigned __int64)(unsigned int)(dword_140E37730 + dword_140E3772C) >> 12;
  v20 = (unsigned int)dword_140E2D9B8;
  if ( (PVOID)v4 == PsNtosImageBase || (v6 = *(_QWORD *)&KeNumberProcessorsGroup0[17], v7 = 0, v4 == v6) )
  {
    v7 = 1;
  }
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)v4, 0LL, &OutHeaders);
  v8 = ((unsigned __int64)*(unsigned int *)(a2 + 64) + 4095) >> 12;
  v9 = (volatile unsigned __int64 *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v10 = &v9[v8];
  if ( v7 )
  {
    v5 = (unsigned __int64)(unsigned int)dword_140E3772C >> 12;
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v4) )
    {
      v8 = (v8 + 511) & 0xFFFFFFFFFFFFFE00uLL;
      v5 = (v5 + 511) & 0xFFFFFFFFFFFFFE00uLL;
      v10 = &v9[v8];
    }
  }
  updated = MiUpdateBootHpatPagesInUse(a2, v10, a1);
  v12 = v5 - updated;
  v13 = v12 + v20;
  if ( v7 )
  {
    v13 = v12;
  }
  if ( v13 )
  {
    MiFreeBootDriverPages(0LL, (void *)v4, (unsigned __int64)&v10[updated], v13);
  }
  if ( !v7 )
  {
    OutHeaders->OptionalHeader.ImageBase = v4;
    if ( (*(_DWORD *)(a2 + 104) & 0x800000) == 0 )
    {
      v14 = &v9[v8];
      v20 = 0LL;
      while ( v9 < v14 )
      {
        if ( (unsigned int)MiGetPfnSlabType(48 * ((*v9 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) == 9 )
        {
          BootImagePageProtection = MiGetBootImagePageProtection(v2, (__int64)OutHeaders, v15, &v20);
          DriverPage = MiAllocateDriverPage((__int64)&MiSystemPartition, BootImagePageProtection, 1);
          if ( DriverPage != -1LL )
          {
            MiTradeBootImagePage(v9, DriverPage);
          }
        }
        ++v9;
        v2 += 4096;
      }
    }
  }
}
