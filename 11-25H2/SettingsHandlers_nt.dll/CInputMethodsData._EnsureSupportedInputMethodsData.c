/*
 * XREFs of ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z
 * Callees:
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z
 */

__int64 __fastcall CInputMethodsData::_EnsureSupportedInputMethodsData(CInputMethodsData *this)
{
  int v1; // ebx
  CSupportedInputMethodsData *v2; // rax
  CSupportedInputMethodsData *v3; // rax
  HMODULE *v4; // rdi

  v1 = 0;
  if ( !*(&xmmword_18041E180 + 1) )
  {
    v2 = (CSupportedInputMethodsData *)operator new(584LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 && (v3 = CSupportedInputMethodsData::CSupportedInputMethodsData(v2, lpString1), (v4 = (HMODULE *)v3) != 0LL) )
    {
      v1 = CSupportedInputMethodsData::Initialize(v3);
      if ( v1 < 0 )
      {
        CSupportedInputMethodsData::`scalar deleting destructor'(v4);
      }
      else
      {
        std::unique_ptr<CSupportedInputMethodsData>::reset((HMODULE **)&xmmword_18041E180 + 1);
        *(&xmmword_18041E180 + 1) = (CSelectedInputMethodsData *)v4;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v1;
}
