/*
 * XREFs of ?ExplorerPolicy@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18054B7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1801A0FC0 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CShellDispatch::ExplorerPolicy(CShellDispatch *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  unsigned int v5; // ebx
  DWORD pdwType; // [rsp+30h] [rbp-138h] BYREF
  DWORD pcbData[3]; // [rsp+34h] [rbp-134h] BYREF
  unsigned __int16 pvData[136]; // [rsp+40h] [rbp-128h] BYREF

  if ( !a3 )
    return 2147942487LL;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    pdwType = 0;
    pcbData[0] = 260;
    v5 = 1;
    if ( !SHRegGetValueFromHKCUHKLM(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            a2,
            0xFFFF,
            &pdwType,
            pvData,
            pcbData) )
    {
      if ( pdwType == 1 || pdwType == 2 )
      {
        return (unsigned int)InitVariantFromString(pvData, a3);
      }
      else if ( pdwType == 4 )
      {
        v5 = 0;
        a3->lVal = *(_DWORD *)pvData;
        a3->vt = 3;
      }
    }
  }
  return v5;
}
