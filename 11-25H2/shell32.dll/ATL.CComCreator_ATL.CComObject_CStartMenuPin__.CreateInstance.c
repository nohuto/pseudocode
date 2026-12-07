/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CStartMenuPin_CreateInstance
 * Callees:
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  CStartMenuPin *v7; // rax
  CStartMenuPin *v8; // rax
  CStartMenuPin *v9; // rdi

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CStartMenuPin *)operator new(0x70uLL);
  if ( v7 )
  {
    v8 = ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(v7);
    v9 = v8;
    if ( v8 )
    {
      v6 = (**(__int64 (__fastcall ***)(CStartMenuPin *, __int64, _QWORD *))v8)(v8, a2, a3);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v9 + 6) + 40LL))((__int64)v9 + 48, 1LL);
      }
    }
  }
  return v6;
}
