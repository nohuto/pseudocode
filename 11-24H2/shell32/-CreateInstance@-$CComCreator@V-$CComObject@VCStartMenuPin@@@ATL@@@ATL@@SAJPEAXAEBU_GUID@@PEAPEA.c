/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18013A048
 * Callers:
 *     CStartMenuPin_CreateInstance @ 0x180218860 (CStartMenuPin_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x18013A0E8 (--0-$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  LPVOID v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // rax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD *); // rdi

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = operator new(0x70uLL);
  if ( v7 )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(v7);
    v9 = v8;
    if ( v8 )
    {
      v6 = (**v8)(v8, a2, a3);
      if ( v6 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *), __int64))v9[6][5])(v9 + 6, 1LL);
    }
  }
  return v6;
}
