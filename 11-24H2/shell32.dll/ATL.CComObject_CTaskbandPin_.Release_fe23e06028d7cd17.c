/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ
 * Callers:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ
 * Callees:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // ebx
  __int64 v4; // rcx
  void (*v5)(void); // rax

  v1 = *(_DWORD *)(a1 + 64);
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    *(_DWORD *)(a1 + 64) = v2;
    if ( !v2 )
    {
      _InterlockedAdd(&dword_180744DC8, 1u);
      if ( a1 )
      {
        v4 = a1 + 48;
        v5 = *(void (**)(void))(*(_QWORD *)v4 + 40LL);
        if ( (char *)v5 == (char *)ATL::CComObject<CTaskbandPin>::`vector deleting destructor' )
        {
          ATL::CComObject<CTaskbandPin>::`vector deleting destructor'(v4, 1);
        }
        else
        {
          v5();
        }
      }
      _InterlockedDecrement(&dword_180744DC8);
    }
  }
  return v2;
}
