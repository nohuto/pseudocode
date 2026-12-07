/*
 * XREFs of ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z
 *     ?Release@CRecycleBinBase@@UEAAKXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::PurgeAll(CRecycleBinBase *this, struct IFileOperation *a2)
{
  int v4; // ebx
  CRecycleBinBase *v5; // rcx
  _BYTE v7[16]; // [rsp+20h] [rbp-E0h] BYREF
  CRecycleBinBase *v8; // [rsp+30h] [rbp-D0h]
  HANDLE hFindFile; // [rsp+40h] [rbp-C0h]
  void *v10; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+60h] [rbp-A0h]
  void *v12; // [rsp+68h] [rbp-98h] BYREF
  struct _WIN32_FIND_DATAW v13; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v14[592]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    v4 = CRecycleBinBase::_ValidateRecycleBin(this);
    if ( v4 >= 0 )
    {
      CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v7, this, 64);
      v11 = 0;
      v12 = 0LL;
      memset_0(&v13, 0, sizeof(v13));
LABEL_4:
      memset_0(v14, 0, sizeof(v14));
      while ( CRecycleBinBaseEnum::NextItem((CRecycleBinBaseEnum *)v7, 1, &v13) >= 0 )
      {
        if ( (int)CRecycleBinBase::_ReadRecycleData(v5, v13.cFileName, &v10) >= 0 )
        {
          CRecycleBinBase::_AddPurgeItem((const ITEMIDLIST **)this, v13.cFileName, a2);
          goto LABEL_4;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v12);
      if ( hFindFile != (HANDLE)-1LL )
      {
        FindClose(hFindFile);
      }
      if ( v8 )
      {
        CRecycleBinBase::Release(v8);
      }
    }
  }
  return (unsigned int)v4;
}
