/*
 * XREFs of ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 * Callers:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z
 *     ?_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinBase::_ReadRecycleData(CRecycleBinBase *this, WCHAR *a2, void **a3)
{
  HANDLE FileW; // r15
  int RecycleDataPath; // r14d
  _DWORD *v6; // rdi
  __int64 v7; // rcx
  void *v8; // rbx
  DWORD v10; // edi
  void *v11; // rdi
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Buffer[544]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR FileName[264]; // [rsp+270h] [rbp+170h] BYREF

  FileW = 0LL;
  RecycleDataPath = CRecycleBinBase::_GetRecycleDataPath(this, a2, (char *)FileName);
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
        {
          goto LABEL_15;
        }
      }
      if ( NumberOfBytesRead == 24 && *(_DWORD *)a3 )
      {
        RecycleDataPath = 0;
        if ( *(_DWORD *)a3 != 1 )
        {
          if ( *(_DWORD *)a3 == 2 )
          {
            v6 = a3 + 3;
            if ( ReadFile(FileW, a3 + 3, 4u, &NumberOfBytesRead, 0LL)
              || (RecycleDataPath = ResultFromKnownLastError(), RecycleDataPath >= 0) )
            {
              if ( *v6 )
              {
                pv = 0LL;
                RecycleDataPath = _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1, (unsigned int)*v6, &pv);
                v8 = pv;
                if ( RecycleDataPath >= 0 )
                {
                  v10 = 2 * *v6;
                  if ( ReadFile(FileW, pv, v10, &NumberOfBytesRead, 0LL)
                    || (RecycleDataPath = ResultFromKnownLastError(), RecycleDataPath >= 0) )
                  {
                    if ( NumberOfBytesRead == v10 )
                    {
                      RecycleDataPath = 0;
                      v11 = v8;
                      v8 = 0LL;
                      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(a3 + 4);
                      a3[4] = v11;
                    }
                    else
                    {
                      RecycleDataPath = -2147467259;
                    }
                  }
                }
                CoTaskMemFree(v8);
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
  {
    goto LABEL_5;
  }
  return (unsigned int)RecycleDataPath;
}
