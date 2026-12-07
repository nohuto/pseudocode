/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CTaskbandPin_CreateInstance
 * Callees:
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v5; // ebx
  CTaskbandPin *v6; // rax
  CTaskbandPin *v8; // rax
  void **v9; // r9
  CTaskbandPin *v10; // rdi
  __int64 (__fastcall *v11)(CTaskbandPin *, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTaskbandPin *)operator new(0x78uLL);
  if ( v6 )
  {
    v8 = ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(v6);
    v10 = v8;
    if ( v8 )
    {
      v11 = **(__int64 (__fastcall ***)(CTaskbandPin *, const struct _GUID *, void **))v8;
      if ( (char *)v11 == (char *)ATL::CComObject<CTaskbandPin>::QueryInterface )
      {
        Interface = ATL::CComObject<CTaskbandPin>::QueryInterface((char *)v10, a2, a3);
      }
      else if ( (char *)v11 == (char *)ATL::AtlInternalQueryInterface )
      {
        Interface = ATL::AtlInternalQueryInterface(
                      (char *)v10,
                      (const struct ATL::_ATL_INTMAP_ENTRY *)a2,
                      (const struct _GUID *)a3,
                      v9);
      }
      else
      {
        Interface = v11(v10, a2, a3);
      }
      v5 = Interface;
      if ( Interface )
      {
        (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v10 + 6) + 40LL))((__int64)v10 + 48, 1LL);
      }
    }
  }
  return v5;
}
