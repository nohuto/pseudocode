/*
 * XREFs of ?NotifyInvalid@?$CDeviceResourceT@V?$IBitmapRealizationMethodsT@VCBitmapRealization@@VISwapChainRealization@@@@@@QEAAXXZ
 * Callers:
 *     ?NotifyInvalidResource@CDxHandleBitmapRealization@@UEAAXPEBVIDeviceResource@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDeviceResourceT<IBitmapRealizationMethodsT<CBitmapRealization,ISwapChainRealization>>::NotifyInvalid(
        _QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  v2 = (*(__int64 (__fastcall **)(_QWORD *))(a1[41] + 32LL))(a1 + 41);
  (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
  v3 = (__int64)(a1[45] - a1[44]) >> 3;
  while ( (_DWORD)v3 )
  {
    LODWORD(v3) = v3 - 1;
    v4 = *(void (__fastcall ****)(_QWORD, __int64))(a1[44] + 8LL * (unsigned int)v3);
    (**v4)(v4, v2);
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
}
