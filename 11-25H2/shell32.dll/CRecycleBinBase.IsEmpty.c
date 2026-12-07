/*
 * XREFs of ?IsEmpty@CRecycleBinBase@@UEAAJXZ
 * Callers:
 *     <none>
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
__int64 __fastcall CRecycleBinBase::IsEmpty(CRecycleBinBase *this)
{
  int v2; // ebx
  CRecycleBinBase *v3; // rcx
  int v4; // ebx
  _BYTE v6[16]; // [rsp+20h] [rbp-2B8h] BYREF
  CRecycleBinBase *v7; // [rsp+30h] [rbp-2A8h]
  HANDLE hFindFile; // [rsp+40h] [rbp-298h]
  void *v9; // [rsp+48h] [rbp-290h] BYREF
  int v10; // [rsp+60h] [rbp-278h]
  void *v11; // [rsp+68h] [rbp-270h] BYREF
  struct _WIN32_FIND_DATAW v12; // [rsp+70h] [rbp-268h] BYREF

  v2 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v2 >= 0 )
  {
    CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v6, this, 64);
    v10 = 0;
    v11 = 0LL;
    memset_0(&v12, 0, sizeof(v12));
    do
    {
      v4 = CRecycleBinBaseEnum::NextItem((CRecycleBinBaseEnum *)v6, 1, &v12);
      if ( v4 < 0 )
      {
        break;
      }
      v4 = CRecycleBinBase::_ReadRecycleData(v3, v12.cFileName, &v9);
    }
    while ( v4 < 0 );
    v2 = v4 >= 0;
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v11);
    if ( hFindFile != (HANDLE)-1LL )
    {
      FindClose(hFindFile);
    }
    if ( v7 )
    {
      CRecycleBinBase::Release(v7);
    }
  }
  return (unsigned int)v2;
}
