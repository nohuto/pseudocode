/*
 * XREFs of ??1CPathPropertyControl@@UEAA@XZ @ 0x180457658
 * Callers:
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x180457690 (--_GCPathPropertyControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CPathPropertyControl::~CPathPropertyControl(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 41);
  CPropertyControlBase::~CPropertyControlBase((CPropertyControlBase *)this);
}
