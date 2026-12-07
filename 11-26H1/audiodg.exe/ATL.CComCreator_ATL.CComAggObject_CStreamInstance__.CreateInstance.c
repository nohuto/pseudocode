/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStreamInstance@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCStreamInstance@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCStreamInstance@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CStreamInstance@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComCreator<ATL::CComAggObject<CStreamInstance>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int v7; // esi
  char *v8; // rdi

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = (char *)operator new(304LL);
  *((_DWORD *)v8 + 2) = 0;
  *(_QWORD *)v8 = &ATL::CComAggObject<CStreamInstance>::`vftable';
  CStreamInstance::CStreamInstance((CStreamInstance *)(v8 + 24));
  *((_QWORD *)v8 + 3) = &ATL::CComContainedObject<CStreamInstance>::`vftable'{for `IStreamInstanceInternal'};
  *((_QWORD *)v8 + 4) = &ATL::CComContainedObject<CStreamInstance>::`vftable'{for `IStreamInstance'};
  *((_QWORD *)v8 + 5) = &ATL::CComContainedObject<CStreamInstance>::`vftable'{for `IFastRundown'};
  *((_QWORD *)v8 + 6) = a1;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  if ( v8 )
  {
    v7 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v8 + 56));
    if ( v7 < 0 || (v7 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v8)(v8, a2, a3)) != 0 )
    {
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v8 + 24LL))(v8, 1LL);
    }
  }
  return (unsigned int)v7;
}
