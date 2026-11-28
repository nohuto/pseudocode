/*
 * XREFs of ??1COpenDefaultLocationCommand@@UEAA@XZ @ 0x18021B994
 * Callers:
 *     ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z @ 0x1803433CC (--_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall COpenDefaultLocationCommand::~COpenDefaultLocationCommand(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 19);
  *((_DWORD *)this + 37) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(this + 2));
}
