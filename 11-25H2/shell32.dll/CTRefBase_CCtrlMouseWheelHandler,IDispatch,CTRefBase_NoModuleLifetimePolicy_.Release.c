/*
 * XREFs of ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CCtrlMouseWheelHandler@@UEAAKXZ
 * Callees:
 *     ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z
 *     ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  CReadingPaneUpdateWorkItem *(__fastcall *v2)(CReadingPaneUpdateWorkItem *, char); // rax

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v2 = *(CReadingPaneUpdateWorkItem *(__fastcall **)(CReadingPaneUpdateWorkItem *, char))(*(_QWORD *)a1 + 56LL);
    if ( v2 == CGetPropertiesWorkItem::`scalar deleting destructor' )
    {
      CGetPropertiesWorkItem::`scalar deleting destructor'((CGetPropertiesWorkItem *)a1, 1);
    }
    else if ( v2 == CReadingPaneUpdateWorkItem::`vector deleting destructor' )
    {
      CReadingPaneUpdateWorkItem::`vector deleting destructor'((CReadingPaneUpdateWorkItem *)a1, 1);
    }
    else
    {
      v2((CReadingPaneUpdateWorkItem *)a1, 1);
    }
  }
  return v1;
}
