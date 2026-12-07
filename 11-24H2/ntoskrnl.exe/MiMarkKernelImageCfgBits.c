/*
 * XREFs of MiMarkKernelImageCfgBits
 * Callers:
 *     MiInitializeKernelCfgImages
 *     MiProcessKernelCfgImage
 *     MiUnloadSystemImage
 * Callees:
 *     MiAcquireKernelCfgLock
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiCompleteSecureDriverLoad
 *     MiReleaseKernelCfgLock
 *     MiSnapDriverRange
 *     RtlImageDirectoryEntryToData
 *     VslUnloadSecureDriver
 */

__int64 __fastcall MiMarkKernelImageCfgBits(unsigned __int64 a1, int a2)
{
  int KernelCfgBitmapPageTables; // edi
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  unsigned int v6; // edx
  unsigned __int64 v7; // r8
  ULONG Size; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  Size = 0;
  if ( a2 )
  {
    MiAcquireKernelCfgLock();
    KernelCfgBitmapPageTables = MiAllocateKernelCfgBitmapPageTables(*(_QWORD *)(a1 + 48), *(_DWORD *)(a1 + 64), 1);
    MiReleaseKernelCfgLock();
    if ( KernelCfgBitmapPageTables >= 0 )
    {
      KernelCfgBitmapPageTables = MiCompleteSecureDriverLoad(a1);
      if ( KernelCfgBitmapPageTables >= 0 )
      {
        v4 = RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xAu, &Size);
        v5 = v4;
        if ( v4 && Size >= 0xB0 && v4[21] )
        {
          v6 = 0;
          while ( 1 )
          {
            v6 = MiSnapDriverRange(a1, v6, 2, 0LL, &v10, &v11);
            if ( v10 )
            {
              v7 = v5[20];
              if ( v7 >= (__int64)(v10 << 25) >> 16 && v7 <= (__int64)((v11 << 25) | 0xFFF0000) >> 16 )
              {
                break;
              }
            }
            if ( !v6 )
            {
              return (unsigned int)KernelCfgBitmapPageTables;
            }
          }
          *(_DWORD *)(a1 + 104) |= 0x800u;
        }
        else
        {
          *(_DWORD *)(a1 + 104) |= 0x100u;
        }
      }
    }
  }
  else if ( (MiFlags & 0x4000) != 0 )
  {
    return (unsigned int)VslUnloadSecureDriver(*(_QWORD *)(a1 + 48));
  }
  else
  {
    return 0;
  }
  return (unsigned int)KernelCfgBitmapPageTables;
}
