/*
 * XREFs of IPsecIsOptionsOffloadableOnInterface
 * Callers:
 *     IPSecIsOptionsOffloadable
 * Callees:
 *     IPSecDeRefItomIf
 *     IPSecFindAndRefUpInterface
 */

bool __fastcall IPsecIsOptionsOffloadableOnInterface(_QWORD *a1, int a2)
{
  bool v3; // bl
  int v4; // eax
  __int64 *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = 0;
  if ( !IPSecFindAndRefUpInterface(a1, a2, &v6) )
  {
    if ( a2 )
    {
      if ( *((_DWORD *)v6 + 20) == 2 )
      {
        v3 = *((_BYTE *)v6 + 94) != 0;
      }
    }
    else
    {
      v4 = *((_DWORD *)v6 + 20);
      v3 = 1;
      if ( (v4 != 1 || !*((_DWORD *)v6 + 25)) && (v4 != 2 || !*((_BYTE *)v6 + 93)) )
      {
        v3 = 0;
      }
    }
  }
  if ( v6 )
  {
    IPSecDeRefItomIf((__int64)v6, (PVOID *)&v6);
  }
  return v3;
}
