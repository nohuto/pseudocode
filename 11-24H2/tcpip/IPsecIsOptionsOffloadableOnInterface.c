/*
 * XREFs of IPsecIsOptionsOffloadableOnInterface @ 0x14026ECC0
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x14018DAF4 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x14011A690 (IPSecDeRefItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x14027E004 (IPSecFindAndRefUpInterface.c)
 */

bool __fastcall IPsecIsOptionsOffloadableOnInterface(__int64 a1, __int64 a2)
{
  int v2; // edi
  bool v3; // bl
  int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v2 = a2;
  v3 = 0;
  if ( !IPSecFindAndRefUpInterface(a1, a2, &v6) )
  {
    if ( v2 )
    {
      if ( *(_DWORD *)(v6 + 80) == 2 )
        v3 = *(_BYTE *)(v6 + 94) != 0;
    }
    else
    {
      v4 = *(_DWORD *)(v6 + 80);
      v3 = 1;
      if ( (v4 != 1 || !*(_DWORD *)(v6 + 100)) && (v4 != 2 || !*(_BYTE *)(v6 + 93)) )
        v3 = 0;
    }
  }
  if ( v6 )
    IPSecDeRefItomIf(v6, (__int64)&v6);
  return v3;
}
