/*
 * XREFs of ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 * Callers:
 *     ?GetItemCount@CRecycleBinBase@@UEAAJPEA_K@Z
 *     ?GetUsedSpace@CRecycleBinBase@@UEAAJPEA_K@Z
 * Callees:
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z
 *     ?Release@CRecycleBinBase@@UEAAKXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::_CountItemsAndSpace(
        CRecycleBinBase *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  int v6; // r15d
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  CRecycleBinBase *v9; // rcx
  _BYTE v11[16]; // [rsp+20h] [rbp-E0h] BYREF
  CRecycleBinBase *v12; // [rsp+30h] [rbp-D0h]
  HANDLE hFindFile; // [rsp+40h] [rbp-C0h]
  void *v14[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+60h] [rbp-A0h]
  void *v16; // [rsp+68h] [rbp-98h] BYREF
  struct _WIN32_FIND_DATAW v17; // [rsp+70h] [rbp-90h] BYREF

  v6 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v6 >= 0 )
  {
    CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v11, this, 64);
    v7 = 0LL;
    v8 = 0LL;
    v15 = 0;
    v16 = 0LL;
LABEL_3:
    memset_0(&v17, 0, sizeof(v17));
    while ( CRecycleBinBaseEnum::NextItem((CRecycleBinBaseEnum *)v11, 1, &v17) >= 0 )
    {
      if ( (int)CRecycleBinBase::_ReadRecycleData(v9, v17.cFileName, v14) >= 0 )
      {
        ++v7;
        v8 += (unsigned __int64)v14[1];
        goto LABEL_3;
      }
    }
    if ( a2 )
    {
      *a2 = v7;
    }
    if ( a3 )
    {
      *a3 = v8;
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v16);
    if ( hFindFile != (HANDLE)-1LL )
    {
      FindClose(hFindFile);
    }
    if ( v12 )
    {
      CRecycleBinBase::Release(v12);
    }
  }
  return (unsigned int)v6;
}
