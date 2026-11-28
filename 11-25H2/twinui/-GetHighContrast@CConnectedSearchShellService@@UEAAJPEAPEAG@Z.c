/*
 * XREFs of ?GetHighContrast@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x180184CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

signed int __fastcall CConnectedSearchShellService::GetHighContrast(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  signed int result; // eax
  DWORD SysColor; // eax
  unsigned __int16 **v7; // r9
  const WCHAR *v8; // r8
  __int128 pvParam; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  pvParam = 0LL;
  LODWORD(pvParam) = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( (BYTE4(pvParam) & 1) != 0 )
    {
      SysColor = GetSysColor(5);
      v7 = a2;
      if ( SysColor == 0xFFFFFF )
        v8 = L"white";
      else
        v8 = (const WCHAR *)L"black";
    }
    else
    {
      v7 = a2;
      v8 = (const WCHAR *)L"none";
    }
    return _AllocString<CTCoAllocPolicy>(v4, v3, v8, v7);
  }
  return result;
}
