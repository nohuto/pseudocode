/*
 * XREFs of ??1CDiscImageMountVerb@@UEAA@XZ
 * Callers:
 *     ??_ECDiscImageMountVerb@@UEAAPEAXI@Z
 * Callees:
 *     ??1CExecuteCommandBase@@MEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CDiscImageMountVerb::~CDiscImageMountVerb(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 16);
  CExecuteCommandBase::~CExecuteCommandBase((CExecuteCommandBase *)this);
}
