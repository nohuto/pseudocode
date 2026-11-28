/*
 * XREFs of ??1CPathPropertyControl@@UEAA@XZ @ 0x180463698
 * Callers:
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x1804636D0 (--_GCPathPropertyControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CPathPropertyControl::~CPathPropertyControl(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 41);
  CPropertyControlBase::~CPropertyControlBase((CPropertyControlBase *)this);
}
