/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_G?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QEAAPEAXI@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactory>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  char *v6; // rbx
  int v8; // eax
  unsigned int v9; // edi

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v6 = (char *)operator new(72LL);
  *((_DWORD *)v6 + 2) = 0;
  *((_OWORD *)v6 + 1) = 0LL;
  *((_OWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 6) = 0LL;
  v6[56] = 0;
  *(_QWORD *)v6 = &ATL::CComObjectCached<ATL::CComClassFactory>::`vftable';
  *((_QWORD *)v6 + 8) = a1;
  v8 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v6 + 16));
  v9 = v8;
  if ( v8 < 0 || (v9 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v6)(v6, a2, a3)) != 0 )
  {
    ATL::CComObjectCached<ATL::CComClassFactory>::`scalar deleting destructor'(v6);
  }
  return v9;
}
