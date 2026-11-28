/*
 * XREFs of ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x180045AC0
 * Callers:
 *     ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x1801C8F20 (-Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18004426C (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1800460F8 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinBase::GetFileData(PCWSTR *this, WCHAR *a2, struct tagDELETEDITEM *a3)
{
  WCHAR *v4; // rdi
  HRESULT RecycleData; // ebx
  CRecycleBinBase *v7; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-268h] BYREF
  __int64 v10; // [rsp+28h] [rbp-260h]
  __int64 v11; // [rsp+30h] [rbp-258h]
  int v12; // [rsp+38h] [rbp-250h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = a2;
  RecycleData = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      RecycleData = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
      if ( RecycleData >= 0 )
      {
        if ( PathIsFileSpecW(v4) )
        {
          RecycleData = PathCchCombine(pszPathOut, 0x104uLL, this[6], v4);
          if ( RecycleData < 0 )
            return (unsigned int)RecycleData;
          v4 = pszPathOut;
        }
        if ( (PathComparePaths(this[6], v4) & 4) != 0 )
        {
          v12 = 0;
          v13 = 0LL;
          RecycleData = CRecycleBinBase::_ReadRecycleData(v7, v4, (struct RecycleDataV2 *)v9);
          if ( RecycleData >= 0 )
          {
            *((_QWORD *)a3 + 1) = v11;
            *(_QWORD *)a3 = v10;
            RecycleData = InitDeletedItem(v13, v4, a3);
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v13);
        }
        else
        {
          return (unsigned int)-2147024809;
        }
      }
    }
  }
  return (unsigned int)RecycleData;
}
