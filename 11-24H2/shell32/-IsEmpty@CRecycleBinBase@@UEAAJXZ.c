/*
 * XREFs of ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1801A28F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180044120 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18004426C (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x180045F2C (-NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1800460F8 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z @ 0x1801A29E4 (--0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::IsEmpty(CRecycleBinBase *this)
{
  int v2; // ebx
  CRecycleBinBase *v3; // rcx
  int v4; // ebx
  unsigned __int64 v5; // r9
  _BYTE v7[16]; // [rsp+20h] [rbp-2B8h] BYREF
  CRecycleBinBase *v8; // [rsp+30h] [rbp-2A8h]
  HANDLE hFindFile; // [rsp+40h] [rbp-298h]
  void *v10; // [rsp+48h] [rbp-290h] BYREF
  int v11; // [rsp+60h] [rbp-278h]
  void *v12; // [rsp+68h] [rbp-270h] BYREF
  struct _WIN32_FIND_DATAW v13; // [rsp+70h] [rbp-268h] BYREF

  v2 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v2 >= 0 )
  {
    CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v7, this, 0x40u);
    v11 = 0;
    v12 = 0LL;
    memset_0(&v13, 0, sizeof(v13));
    do
    {
      v4 = CRecycleBinBaseEnum::NextItem((CRecycleBinBaseEnum *)v7, 1, &v13);
      if ( v4 < 0 )
        break;
      v4 = CRecycleBinBase::_ReadRecycleData(v3, v13.cFileName, &v10, v5);
    }
    while ( v4 < 0 );
    v2 = v4 >= 0;
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v12);
    if ( hFindFile != (HANDLE)-1LL )
      FindClose(hFindFile);
    if ( v8 )
      CRecycleBinBase::Release(v8);
  }
  return (unsigned int)v2;
}
