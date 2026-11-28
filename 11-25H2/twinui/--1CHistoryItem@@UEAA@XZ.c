/*
 * XREFs of ??1CHistoryItem@@UEAA@XZ @ 0x1803842F8
 * Callers:
 *     ??_ECHistoryItem@@UEAAPEAXI@Z @ 0x180384360 (--_ECHistoryItem@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CHistoryItem::~CHistoryItem(CHistoryItem *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  *((_DWORD *)this + 3) = -1073741823;
}
