/*
 * XREFs of ?Release@?$CComObject@V?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@UEAAKXZ
 * Callers:
 *     ?Release@?$CComObject@V?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBLA@EAAKXZ
 *     ?Release@?$CComObject@V?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBLI@EAAKXZ
 *     ?Release@?$CComObject@V?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBNI@EAAKXZ
 *     ?Release@?$CComObject@V?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBPA@EAAKXZ
 *     ?Release@?$CComObject@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@W7EAAKXZ
 *     ?Release@?$CComObject@V?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBKI@EAAKXZ
 *     ?Release@?$CComObject@V?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBOI@EAAKXZ
 *     ?Release@?$CComObject@V?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCOI@EAAKXZ
 *     ?Release@?$CComObject@V?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCPA@EAAKXZ
 *     ?Release@?$CComObject@V?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCPI@EAAKXZ
 * Callees:
 *     ??0ModuleLockHelper@ATL@@QEAA@XZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::Release(
        volatile int *a1)
{
  unsigned int v2; // edi
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = ATL::SafeDecrementReferenceMultiThread(a1 + 128);
  if ( !v2 )
  {
    ATL::ModuleLockHelper::ModuleLockHelper((ATL::ModuleLockHelper *)&v4);
    if ( a1 )
    {
      (*(void (__fastcall **)(volatile int *, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, v2 + 1);
    }
    (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  }
  return v2;
}
