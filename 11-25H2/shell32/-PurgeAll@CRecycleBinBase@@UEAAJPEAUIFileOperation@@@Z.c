/*
 * XREFs of ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x18019BE80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180072C70 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180072DBC (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x180074A7C (-NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x180074C48 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z @ 0x18019C0A4 (--0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z.c)
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x180223BE0 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::PurgeAll(CRecycleBinBase *this, struct IFileOperation *a2)
{
  int v4; // ebx
  CRecycleBinBase *v5; // rcx
  unsigned __int64 v6; // r9
  _BYTE v8[16]; // [rsp+20h] [rbp-E0h] BYREF
  CRecycleBinBase *v9; // [rsp+30h] [rbp-D0h]
  HANDLE hFindFile; // [rsp+40h] [rbp-C0h]
  void *v11; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+60h] [rbp-A0h]
  void *v13; // [rsp+68h] [rbp-98h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[592]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    v4 = CRecycleBinBase::_ValidateRecycleBin(this);
    if ( v4 >= 0 )
    {
      CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v8, this, 0x40u);
      v12 = 0;
      v13 = 0LL;
      memset_0(&v14, 0, sizeof(v14));
LABEL_4:
      memset_0(v15, 0, sizeof(v15));
      while ( CRecycleBinBaseEnum::NextItem((CRecycleBinBaseEnum *)v8, 1, &v14) >= 0 )
      {
        if ( (int)CRecycleBinBase::_ReadRecycleData(v5, v14.cFileName, &v11, v6) >= 0 )
        {
          CRecycleBinBase::_AddPurgeItem(this, v14.cFileName, a2);
          goto LABEL_4;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v13);
      if ( hFindFile != (HANDLE)-1LL )
        FindClose(hFindFile);
      if ( v9 )
        CRecycleBinBase::Release(v9);
    }
  }
  return (unsigned int)v4;
}
