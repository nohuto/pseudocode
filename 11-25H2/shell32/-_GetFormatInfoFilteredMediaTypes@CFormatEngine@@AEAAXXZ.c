/*
 * XREFs of ?_GetFormatInfoFilteredMediaTypes@CFormatEngine@@AEAAXXZ @ 0x180261FDC
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x180260888 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CFormatEngine::_GetFormatInfoFilteredMediaTypes(CFormatEngine *this)
{
  HANDLE FileW; // rdi
  __int64 v3; // rdx
  __int64 i; // r8
  unsigned int v5; // r9d
  _DWORD *v6; // rcx
  __int64 j; // r10
  __int64 v8; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  DWORD BytesPerSector; // [rsp+44h] [rbp-BCh] BYREF
  DWORD SectorsPerCluster; // [rsp+48h] [rbp-B8h] BYREF
  DWORD TotalNumberOfClusters; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD NumberOfFreeClusters[4]; // [rsp+50h] [rbp-B0h] BYREF
  int OutBuffer; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v15[284]; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR FileName[8]; // [rsp+180h] [rbp+80h] BYREF

  StringCchPrintfW(FileName, 7LL, L"\\\\.\\%c:", *((unsigned __int16 *)this + 335));
  OutBuffer = 0;
  memset_0(v15, 0, sizeof(v15));
  BytesReturned = 0;
  FileW = CreateFileW(FileName, 0x80000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    DeviceIoControl(FileW, 0x70C00u, 0LL, 0, &OutBuffer, 0x120u, &BytesReturned, 0LL);
    if ( BytesReturned > 0x120 )
      BytesReturned = 288;
    CloseHandle(FileW);
  }
  v3 = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 197); i = (unsigned int)(i + 1) )
  {
    v5 = 0;
    v6 = &unk_18068FF64;
    while ( v5 < 6 )
    {
      if ( *((_DWORD *)this + i + 174) == *(v6 - 1) )
      {
        if ( !*v6 )
        {
LABEL_15:
          *((_DWORD *)this + v3 + 174) = *((_DWORD *)this + i + 174);
          v3 = (unsigned int)(v3 + 1);
          break;
        }
        for ( j = 0LL; 24 * j < (unsigned __int64)BytesReturned; j = (unsigned int)(j + 1) )
        {
          if ( *(_DWORD *)&v15[24 * j + 4] == *v6 )
            goto LABEL_15;
        }
      }
      ++v5;
      v6 += 2;
    }
  }
  v8 = 0LL;
  for ( *((_DWORD *)this + 197) = v3; (unsigned int)v8 < *((_DWORD *)this + 197); v8 = (unsigned int)(v8 + 1) )
  {
    if ( *((_DWORD *)this + v8 + 174) != 8 )
      *((_DWORD *)this + 28) = 0;
    if ( (unsigned int)(*((_DWORD *)this + v8 + 174) - 11) <= 1 )
    {
      SectorsPerCluster = 0;
      BytesPerSector = 0;
      NumberOfFreeClusters[0] = 0;
      TotalNumberOfClusters = 0;
      if ( GetDiskFreeSpaceW(
             (LPCWSTR)this + 335,
             &SectorsPerCluster,
             &BytesPerSector,
             NumberOfFreeClusters,
             &TotalNumberOfClusters) )
      {
        *((_DWORD *)this + 36) = SectorsPerCluster * BytesPerSector;
      }
    }
  }
}
