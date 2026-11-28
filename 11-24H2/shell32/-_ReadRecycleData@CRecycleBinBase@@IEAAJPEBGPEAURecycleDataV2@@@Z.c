/*
 * XREFs of ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1800460F8
 * Callers:
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x180045AC0 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x180045E10 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1801A27C0 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1801A28F0 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18048D600 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1800463AC (-_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180046488 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z @ 0x18048DA68 (-_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinBase::_ReadRecycleData(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        void **a3,
        unsigned __int64 a4)
{
  HANDLE FileW; // r15
  int RecycleDataPath; // r14d
  _DWORD *v7; // rdi
  __int64 v8; // rcx
  void *v9; // rbx
  DWORD v11; // edi
  void *v12; // rdi
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Buffer[544]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR FileName[264]; // [rsp+270h] [rbp+170h] BYREF

  FileW = 0LL;
  RecycleDataPath = CRecycleBinBase::_GetRecycleDataPath(this, a2, FileName, a4);
  if ( RecycleDataPath >= 0 )
  {
    FileW = CreateFileW(FileName, 0x10001u, 5u, 0LL, 3u, 0, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
LABEL_5:
      NumberOfBytesRead = 0;
      if ( !ReadFile(FileW, a3, 0x18u, &NumberOfBytesRead, 0LL) )
      {
        RecycleDataPath = ResultFromKnownLastError();
        if ( RecycleDataPath < 0 )
          goto LABEL_15;
      }
      if ( NumberOfBytesRead == 24 && *(_DWORD *)a3 )
      {
        RecycleDataPath = 0;
        if ( *(_DWORD *)a3 != 1 )
        {
          if ( *(_DWORD *)a3 == 2 )
          {
            v7 = a3 + 3;
            if ( ReadFile(FileW, a3 + 3, 4u, &NumberOfBytesRead, 0LL)
              || (RecycleDataPath = ResultFromKnownLastError(), RecycleDataPath >= 0) )
            {
              if ( *v7 )
              {
                pv = 0LL;
                RecycleDataPath = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1LL, (unsigned int)*v7, &pv);
                v9 = pv;
                if ( RecycleDataPath >= 0 )
                {
                  v11 = 2 * *v7;
                  if ( ReadFile(FileW, pv, v11, &NumberOfBytesRead, 0LL)
                    || (RecycleDataPath = ResultFromKnownLastError(), RecycleDataPath >= 0) )
                  {
                    if ( NumberOfBytesRead == v11 )
                    {
                      RecycleDataPath = 0;
                      v12 = v9;
                      v9 = 0LL;
                      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(a3 + 4);
                      a3[4] = v12;
                    }
                    else
                    {
                      RecycleDataPath = -2147467259;
                    }
                  }
                }
                CoTaskMemFree(v9);
              }
            }
          }
          goto LABEL_15;
        }
        memset_0(Buffer, 0, sizeof(Buffer));
        if ( SetFilePointer(FileW, 0, 0LL, 0) == -1
          && (RecycleDataPath = ResultFromKnownLastError(), RecycleDataPath < 0)
          || !ReadFile(FileW, Buffer, 0x220u, &NumberOfBytesRead, 0LL)
          && (RecycleDataPath = ResultFromKnownLastError(), RecycleDataPath < 0) )
        {
LABEL_15:
          CloseHandle(FileW);
          return (unsigned int)RecycleDataPath;
        }
        if ( NumberOfBytesRead == 544 )
        {
          RecycleDataPath = 0;
          RecycleDataV2::_Initialize((const struct RecycleDataV1 *)Buffer, (struct RecycleDataV2 *)a3);
          goto LABEL_15;
        }
      }
      RecycleDataPath = -2147467259;
      goto LABEL_15;
    }
    RecycleDataPath = ResultFromKnownLastError();
  }
  if ( RecycleDataPath >= 0 )
    goto LABEL_5;
  return (unsigned int)RecycleDataPath;
}
