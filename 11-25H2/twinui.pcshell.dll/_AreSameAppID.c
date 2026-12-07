/*
 * XREFs of _AreSameAppID
 * Callers:
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall AreSameAppID(const ITEMIDLIST *a1, const WCHAR *a2)
{
  unsigned int v3; // edi
  const struct _ITEMIDLIST *v4; // rax
  const void *v5; // rbx
  SIZE_T v6; // rbp
  void *v7; // rax
  void *v8; // rsi
  size_t v9; // rax
  int v10; // ebx

  v3 = 0;
  v4 = ILFindHiddenIDOn(a1, -1091633123);
  if ( v4 )
  {
    if ( *(_WORD *)v4[2].mkid.abID == 2 )
    {
      v5 = (char *)&v4[3].mkid.cb + 1;
      v6 = 2 * ualstrlenW((__int64)&v4[3].mkid.cb + 1) + 2;
      v7 = CoTaskMemAlloc(v6);
      v8 = v7;
      if ( v7 )
      {
        v9 = CTCoAllocPolicy::_CoTaskMemSize(v7);
        memset_0(v8, 0, v9);
        memcpy_0(v8, v5, v6);
        v10 = CompareStringOrdinal((LPCWCH)v8, -1, a2, -1, 1);
        CoTaskMemFree(v8);
        LOBYTE(v3) = v10 == 2;
      }
    }
  }
  return v3;
}
