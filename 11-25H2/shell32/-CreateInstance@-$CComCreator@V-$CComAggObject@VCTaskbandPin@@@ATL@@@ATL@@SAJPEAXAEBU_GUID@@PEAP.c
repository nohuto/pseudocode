/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180228450
 * Callers:
 *     CTaskbandPin_CreateInstance @ 0x180131640 (CTaskbandPin_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x18040EB50 (--0-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x18040EC80 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComAggObject<CTaskbandPin>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v7; // esi
  LPVOID v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rax
  void *v10; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = operator new(0x88uLL);
  if ( v8 )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))ATL::CComAggObject<CTaskbandPin>::CComAggObject<CTaskbandPin>(
                                                             v8,
                                                             a1);
    v10 = v9;
    if ( v9 )
    {
      v7 = (**v9)(v9, a2, a3);
      if ( v7 )
        ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(v10);
    }
  }
  return v7;
}
