/*
 * XREFs of ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x180074960
 * Callers:
 *     ?GetItemCount@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x180498A90 (-GetItemCount@CRecycleBinBase@@UEAAJPEA_K@Z.c)
 *     ?GetUsedSpace@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x180498B30 (-GetUsedSpace@CRecycleBinBase@@UEAAJPEA_K@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180072C70 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180072DBC (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x180074A7C (-NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x180074C48 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z @ 0x18019C0A4 (--0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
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
  _BYTE v14[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  int v16; // [rsp+60h] [rbp-A0h]
  void *v17; // [rsp+68h] [rbp-98h] BYREF
  struct _WIN32_FIND_DATAW v18; // [rsp+70h] [rbp-90h] BYREF

  v6 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v6 >= 0 )
  {
    CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v11, this, 0x40u);
    v7 = 0LL;
    v8 = 0LL;
    v16 = 0;
    v17 = 0LL;
LABEL_3:
    memset_0(&v18, 0, sizeof(v18));
    while ( CRecycleBinBaseEnum::NextItem((CRecycleBinBaseEnum *)v11, 1, &v18) >= 0 )
    {
      if ( CRecycleBinBase::_ReadRecycleData(v9, v18.cFileName, (struct RecycleDataV2 *)v14) >= 0 )
      {
        ++v7;
        v8 += v15;
        goto LABEL_3;
      }
    }
    if ( a2 )
      *a2 = v7;
    if ( a3 )
      *a3 = v8;
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v17);
    if ( hFindFile != (HANDLE)-1LL )
      FindClose(hFindFile);
    if ( v12 )
      CRecycleBinBase::Release(v12);
  }
  return (unsigned int)v6;
}
