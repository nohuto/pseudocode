/*
 * XREFs of ??1StringBuffer@Common@@QEAA@XZ @ 0x18026D654
 * Callers:
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x18026D674 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z @ 0x18026EBC8 (-GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Win.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18026F630 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x1802727A4 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180272A00 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$8 @ 0x18028A760 (_ThemeAppModelWrapper--GetPublicFolderForTheme_--_1_--dtor$8.c)
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$3 @ 0x18028A784 (_ThemeAppModelWrapper--Initialize_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Common::StringBuffer::~StringBuffer(Common::StringBuffer *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    operator delete(v1);
}
