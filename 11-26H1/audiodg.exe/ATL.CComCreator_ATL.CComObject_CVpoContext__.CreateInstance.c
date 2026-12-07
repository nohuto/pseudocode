/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCVpoContext@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCVpoContext@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCVpoContext@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CVpoContext>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r15
  __int64 v4; // r12
  char *v6; // rdi
  int v7; // eax
  unsigned int v8; // r14d
  char *v11; // [rsp+68h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    return 2147500035LL;
  }
  try
  {
    *a3 = 0LL;
    v8 = -2147024882;
    v6 = (char *)operator new(96LL);
    *((_DWORD *)v6 + 4) = 0;
    *(_OWORD *)(v6 + 24) = 0LL;
    *(_OWORD *)(v6 + 40) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    v6[64] = 0;
    *((_QWORD *)v6 + 9) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *(_QWORD *)v6 = &ATL::CComObject<CVpoContext>::`vftable'{for `IFastRundown'};
    *((_QWORD *)v6 + 1) = &ATL::CComObject<CVpoContext>::`vftable'{for `IVpoContext'};
    (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
    v11 = v6;
  }
  catch ( ... )
  {
    v3 = a3;
    v4 = a2;
    v8 = -2147024882;
    v6 = v11;
  }
  if ( v6 )
  {
    ATL::SafeIncrementReferenceMultiThread((volatile int *)v6 + 4);
    v7 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v6 + 24));
    v8 = 0;
    if ( v7 < 0 )
    {
      v8 = v7;
    }
    ATL::SafeDecrementReferenceMultiThread((volatile int *)v6 + 4);
    if ( v8 || (v8 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v6)(v6, v4, v3)) != 0 )
    {
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 24LL))(v6, 1LL);
    }
  }
  return v8;
}
