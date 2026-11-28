/*
 * XREFs of ?SetDropSourceEnterpriseId@CFSDropTarget@@UEAAJPEBG@Z @ 0x180462F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HRESULT __fastcall CFSDropTarget::SetDropSourceEnterpriseId(void **this, const unsigned __int16 *a2)
{
  char *v2; // rbx

  v2 = (char *)(this + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 16);
  *((_QWORD *)v2 + 1) = -1LL;
  *((_QWORD *)v2 + 2) = -1LL;
  return SHStrDupW(a2, (LPWSTR *)v2);
}
