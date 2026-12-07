/*
 * XREFs of ??$MakeAndInitialize@VCProcessSubmixProxy@@UIProcessSubmixProxy@@AEAPEAUProcessSubmixParams@@PEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIStreamGroupProxy@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIProcessSubmixProxy@@AEAPEAUProcessSubmixParams@@$$QEAPEAUPROCESS_SUBMIX_DESCRIPTOR@@$$QEAPEAUIStreamGroupProxy@@AEAK@Z
 * Callers:
 *     ?GetProcessSubmix@CBaseStreamGroupProxy@@UEAAJPEAUProcessSubmixParams@@KPEAPEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     ??0CProcessSubmixProxy@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CProcessSubmixProxy@@QEAAJPEBUProcessSubmixParams@@PEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIStreamGroupProxy@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProcessSubmixProxy,IProcessSubmixProxy,ProcessSubmixParams * &,PROCESS_SUBMIX_DESCRIPTOR *,IStreamGroupProxy *,unsigned long &>(
        _QWORD *a1,
        const struct ProcessSubmixParams **a2,
        const struct tWAVEFORMATEX ***a3,
        struct IStreamGroupProxy **a4,
        CProcessSubmixProxy *a5)
{
  void *v9; // rax
  CProcessSubmixProxy *v10; // rbx
  int v11; // edi
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v9;
  if ( v9 )
  {
    v10 = CProcessSubmixProxy::CProcessSubmixProxy((CProcessSubmixProxy *)v9);
    a5 = v10;
    v13 = 0LL;
    v11 = CProcessSubmixProxy::RuntimeClassInitialize(v10, *a2, *a3, *a4);
    if ( v11 < 0 )
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(CProcessSubmixProxy *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v13);
    }
    else
    {
      v11 = (**(__int64 (__fastcall ***)(CProcessSubmixProxy *, GUID *, _QWORD *))v10)(
              v10,
              &GUID_6fa8c0b3_a926_48af_a753_f702dad2b4f0,
              a1);
      (*(void (__fastcall **)(CProcessSubmixProxy *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
