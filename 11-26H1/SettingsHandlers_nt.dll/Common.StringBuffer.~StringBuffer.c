/*
 * XREFs of ??1StringBuffer@Common@@QEAA@XZ
 * Callers:
 *     ??1ThemeAppModelWrapper@@QEAA@XZ
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z
 *     ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$8
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$3
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall Common::StringBuffer::~StringBuffer(Common::StringBuffer *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    operator delete(v1);
  }
}
