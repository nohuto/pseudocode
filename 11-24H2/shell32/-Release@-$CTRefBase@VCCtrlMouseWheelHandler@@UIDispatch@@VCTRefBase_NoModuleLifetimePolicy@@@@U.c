/*
 * XREFs of ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x180154D10
 * Callers:
 *     ?Release@CCtrlMouseWheelHandler@@UEAAKXZ @ 0x180235C00 (-Release@CCtrlMouseWheelHandler@@UEAAKXZ.c)
 *     ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180361050 (-CreateInstance@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePoli.c)
 * Callees:
 *     ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z @ 0x180154D80 (--_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z.c)
 *     ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z @ 0x180154E10 (--_GCGetPropertiesWorkItem@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v2)(CGetPropertiesWorkItem *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v2 = *(void *(__fastcall **)(CGetPropertiesWorkItem *__hidden, unsigned int))(*(_QWORD *)a1 + 56LL);
    if ( v2 == CGetPropertiesWorkItem::`scalar deleting destructor' )
    {
      CGetPropertiesWorkItem::`scalar deleting destructor'((CGetPropertiesWorkItem *)a1, 1u);
    }
    else if ( v2 == CReadingPaneUpdateWorkItem::`vector deleting destructor' )
    {
      CReadingPaneUpdateWorkItem::`vector deleting destructor'((CReadingPaneUpdateWorkItem *)a1, 1u);
    }
    else
    {
      v2((CGetPropertiesWorkItem *)a1, 1u);
    }
  }
  return v1;
}
