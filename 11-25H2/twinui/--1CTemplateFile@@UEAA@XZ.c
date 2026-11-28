/*
 * XREFs of ??1CTemplateFile@@UEAA@XZ @ 0x180190670
 * Callers:
 *     ??_ECTemplateFile@@UEAAPEAXI@Z @ 0x180190C00 (--_ECTemplateFile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CTemplateFile::~CTemplateFile(CTemplateFile *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
