/*
 * XREFs of CCDBurn_CreateInstance @ 0x1800FA260
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800FA2F0 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800FA3C0 (-Release@CCDBurn@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurn_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCDBurn *v6; // rax
  CCDBurn *v7; // rax
  CCDBurn *v8; // rdi

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CCDBurn *)operator new(0x420uLL);
    if ( v6 )
    {
      v7 = CCDBurn::CCDBurn(v6);
      v8 = v7;
      if ( v7 )
      {
        v5 = QISearch(v7, &stru_18061ABD0, a2, a3);
        CCDBurn::Release(v8);
      }
    }
  }
  return v5;
}
