/*
 * XREFs of ??1CDiscImageMountVerb@@UEAA@XZ @ 0x18045BED4
 * Callers:
 *     ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x18045C790 (--_ECDiscImageMountVerb@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CDiscImageMountVerb::~CDiscImageMountVerb(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 16);
  CExecuteCommandBase::~CExecuteCommandBase((CExecuteCommandBase *)this);
}
