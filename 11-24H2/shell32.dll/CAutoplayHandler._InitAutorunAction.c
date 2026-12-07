/*
 * XREFs of ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CAutoplayHandler::_InitAutorunAction(LPVOID *this, REGSAM *a2, const unsigned __int16 *a3)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  HLOCAL hMem[2]; // [rsp+30h] [rbp-2B8h] BYREF
  WCHAR pszOutBuf[64]; // [rsp+40h] [rbp-2A8h] BYREF
  WCHAR pszSource[264]; // [rsp+C0h] [rbp-228h] BYREF

  LODWORD(hMem[0]) = 260;
  if ( (unsigned int)CRegSupport::RSGetTextValue(
                       a2,
                       L"_Autorun\\Action",
                       0LL,
                       (unsigned __int8 *)pszSource,
                       (const unsigned int *)hMem) )
  {
    v5 = SHLoadIndirectString(pszSource, pszOutBuf, 0x40u, 0LL);
    if ( v5 >= 0 )
    {
      CoTaskMemFree(this[3]);
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v9, v8, pszOutBuf, (char **)this + 3);
    }
  }
  else
  {
    hMem[0] = 0LL;
    v5 = SHFormatResMessageArgAlloc(g_hinst, 0x4413u, (WCHAR *)hMem, a3);
    if ( v5 >= 0 )
    {
      CoTaskMemFree(this[3]);
      _AllocString<CTCoAllocPolicy>(v7, v6, (const WCHAR *)hMem[0], (char **)this + 3);
      LocalFree(hMem[0]);
    }
  }
  return (unsigned int)v5;
}
