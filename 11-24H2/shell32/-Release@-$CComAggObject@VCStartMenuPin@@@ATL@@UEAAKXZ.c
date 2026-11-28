/*
 * XREFs of ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180405C30
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x180405810 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::Release(_DWORD *a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

  v1 = a1[2];
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    a1[2] = v2;
    if ( !v2 )
    {
      _InterlockedIncrement(&dword_180744DC8);
      if ( a1 )
        ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(a1);
      _InterlockedDecrement(&dword_180744DC8);
    }
  }
  return v2;
}
