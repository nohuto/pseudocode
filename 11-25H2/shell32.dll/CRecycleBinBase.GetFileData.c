/*
 * XREFs of ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z
 * Callers:
 *     ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinBase::GetFileData(PCWSTR *this, WCHAR *a2, void **a3)
{
  WCHAR *v4; // rdi
  int RecycleData; // ebx
  CRecycleBinBase *v7; // rcx
  void *v9[3]; // [rsp+20h] [rbp-268h] BYREF
  int v10; // [rsp+38h] [rbp-250h]
  __int64 v11; // [rsp+40h] [rbp-248h] BYREF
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
          {
            return (unsigned int)RecycleData;
          }
          v4 = pszPathOut;
        }
        if ( (PathComparePaths((__int64)this[6], (__int64)v4) & 4) != 0 )
        {
          v10 = 0;
          v11 = 0LL;
          RecycleData = CRecycleBinBase::_ReadRecycleData(v7, v4, v9);
          if ( RecycleData >= 0 )
          {
            a3[1] = v9[2];
            *a3 = v9[1];
            RecycleData = InitDeletedItem(v11, (__int64)v4, (__int64)a3);
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v11);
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
