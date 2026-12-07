/*
 * XREFs of ?Release@CEnumerableObjectCollection@@UEAAKXZ
 * Callers:
 *     ?_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@PEAPEAUIObjectArray@@PEA_N@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CEnumerableObjectCollection@@W7EAAKXZ
 *     ?Release@CEnumerableObjectCollection@@WBA@EAAKXZ
 * Callees:
 *     ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEnumerableObjectCollection::Release(CEnumerableObjectCollection *this)
{
  unsigned __int32 v1; // ebx
  CEnumerableObjectCollection *(__fastcall *v3)(CEnumerableObjectCollection *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    v3 = *(CEnumerableObjectCollection *(__fastcall **)(CEnumerableObjectCollection *, char))(*(_QWORD *)this + 72LL);
    if ( v3 == CEnumerableObjectCollection::`vector deleting destructor' )
    {
      CEnumerableObjectCollection::`vector deleting destructor'(this, 1);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
