/*
 * XREFs of ?GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z
 * Callers:
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBase::GetTypeID(
        CRecycleBinBase *this,
        enum tagRECYCLEBIN_TYPE *a2,
        unsigned __int16 **a3)
{
  if ( !*((_DWORD *)this + 14) )
  {
    return -2147467259;
  }
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  return SHStrDupW(*((LPCWSTR *)this + 4), a3);
}
