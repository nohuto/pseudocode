/*
 * XREFs of ??1CKeywordStringWordSink@@UEAA@XZ @ 0x180322B84
 * Callers:
 *     ??_ECKeywordStringWordSink@@UEAAPEAXI@Z @ 0x180322C70 (--_ECKeywordStringWordSink@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CKeywordStringWordSink::~CKeywordStringWordSink(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
