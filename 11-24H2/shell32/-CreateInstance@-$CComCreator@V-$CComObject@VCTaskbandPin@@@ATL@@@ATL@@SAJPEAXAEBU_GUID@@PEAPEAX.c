/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18013A204
 * Callers:
 *     CTaskbandPin_CreateInstance @ 0x18013A1F0 (CTaskbandPin_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x18013A2D4 (--0-$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A350 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18013A370 (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(
        __int64 a1,
        const struct ATL::_ATL_INTMAP_ENTRY *a2,
        const struct _GUID *a3)
{
  unsigned int v5; // ebx
  LPVOID v6; // rax
  __int64 (__fastcall ***v8)(void *, const struct ATL::_ATL_INTMAP_ENTRY *, const struct _GUID *, void **); // rax
  void **v9; // r9
  __int64 (__fastcall ***v10)(void *, const struct ATL::_ATL_INTMAP_ENTRY *, const struct _GUID *, void **); // rdi
  __int64 (__fastcall *v11)(void *, const struct ATL::_ATL_INTMAP_ENTRY *, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax

  if ( !a3 )
    return 2147500035LL;
  *(_QWORD *)&a3->Data1 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x78uLL);
  if ( v6 )
  {
    v8 = (__int64 (__fastcall ***)(void *, const struct ATL::_ATL_INTMAP_ENTRY *, const struct _GUID *, void **))ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(v6);
    v10 = v8;
    if ( v8 )
    {
      v11 = **v8;
      if ( (char *)v11 == (char *)ATL::CComObject<CTaskbandPin>::QueryInterface )
      {
        Interface = ATL::CComObject<CTaskbandPin>::QueryInterface(v10, a2, a3);
      }
      else if ( v11 == ATL::AtlInternalQueryInterface )
      {
        Interface = ATL::AtlInternalQueryInterface(v10, a2, a3, v9);
      }
      else
      {
        Interface = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(void *, const struct ATL::_ATL_INTMAP_ENTRY *, const struct _GUID *, void **), const struct ATL::_ATL_INTMAP_ENTRY *, const struct _GUID *))v11)(
                      v10,
                      a2,
                      a3);
      }
      v5 = Interface;
      if ( Interface )
        ((void (__fastcall *)(__int64 (__fastcall ***)(void *, const struct ATL::_ATL_INTMAP_ENTRY *, const struct _GUID *, void **), __int64))v10[6][5])(
          v10 + 6,
          1LL);
    }
  }
  return v5;
}
