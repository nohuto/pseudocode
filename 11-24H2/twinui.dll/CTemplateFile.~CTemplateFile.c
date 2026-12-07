/*
 * XREFs of ??1CTemplateFile@@UEAA@XZ
 * Callers:
 *     ??_ECTemplateFile@@UEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CTemplateFile::~CTemplateFile(CTemplateFile *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
