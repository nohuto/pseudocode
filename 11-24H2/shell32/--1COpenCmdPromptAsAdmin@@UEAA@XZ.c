/*
 * XREFs of ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x180455F14
 * Callers:
 *     ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x180455F40 (--_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 11);
  CExplorerCommandBase::~CExplorerCommandBase((CExplorerCommandBase *)this);
}
