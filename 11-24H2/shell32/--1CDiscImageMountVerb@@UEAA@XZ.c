/*
 * XREFs of ??1CDiscImageMountVerb@@UEAA@XZ @ 0x18044FEA4
 * Callers:
 *     ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x180450760 (--_ECDiscImageMountVerb@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CDiscImageMountVerb::~CDiscImageMountVerb(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 16);
  CExecuteCommandBase::~CExecuteCommandBase((CExecuteCommandBase *)this);
}
