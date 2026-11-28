/*
 * XREFs of ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800FE694
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FDEB8 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x1800CB954 (--0CSupportedInputMethodsData@@QEAA@PEBG@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800CBB58 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x1800CC450 (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18024745C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 */

__int64 __fastcall CInputMethodsData::_EnsureSupportedInputMethodsData(CInputMethodsData *this)
{
  int v1; // ebx
  CSupportedInputMethodsData *v2; // rax
  CSupportedInputMethodsData *v3; // rax
  HMODULE *v4; // rdi

  v1 = 0;
  if ( !*(&xmmword_1803A7610 + 1) )
  {
    v2 = (CSupportedInputMethodsData *)operator new(0x248uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2
      && (v3 = CSupportedInputMethodsData::CSupportedInputMethodsData(v2, (const unsigned __int16 *)lpString1),
          (v4 = (HMODULE *)v3) != 0LL) )
    {
      v1 = CSupportedInputMethodsData::Initialize(v3);
      if ( v1 < 0 )
      {
        CSupportedInputMethodsData::`scalar deleting destructor'(v4);
      }
      else
      {
        std::unique_ptr<CSupportedInputMethodsData>::reset((HMODULE **)&xmmword_1803A7610 + 1);
        *(&xmmword_1803A7610 + 1) = (CSelectedInputMethodsData *)v4;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v1;
}
