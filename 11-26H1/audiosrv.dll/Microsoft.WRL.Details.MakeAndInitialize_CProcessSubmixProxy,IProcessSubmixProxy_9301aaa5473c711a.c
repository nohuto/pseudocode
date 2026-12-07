/*
 * XREFs of ??$MakeAndInitialize@VCProcessSubmixProxy@@UIProcessSubmixProxy@@AEAPEAUProcessSubmixParams@@PEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIStreamGroupProxy@@AEAKAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAUIProcessSubmixProxy@@AEAPEAUProcessSubmixParams@@$$QEAPEAUPROCESS_SUBMIX_DESCRIPTOR@@$$QEAPEAUIStreamGroupProxy@@AEAKAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callers:
 *     ?GetProcessSubmix@CBaseStreamGroupProxy@@UEAAJPEAUProcessSubmixParams@@KAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     ??0CProcessSubmixProxy@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CProcessSubmixProxy@@QEAAJPEBUProcessSubmixParams@@PEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIStreamGroupProxy@@KAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProcessSubmixProxy,IProcessSubmixProxy,ProcessSubmixParams * &,PROCESS_SUBMIX_DESCRIPTOR *,IStreamGroupProxy *,unsigned long &,std::vector<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>> const &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 **a4,
        CProcessSubmixProxy *a5,
        __int64 **a6)
{
  void *v10; // rax
  int v11; // edi
  CProcessSubmixProxy *v12; // rbx
  int v14; // [rsp+20h] [rbp-28h]
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = operator new[](0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v10;
  if ( v10 )
  {
    v12 = CProcessSubmixProxy::CProcessSubmixProxy((CProcessSubmixProxy *)v10);
    a5 = v12;
    v15 = 0LL;
    v11 = CProcessSubmixProxy::RuntimeClassInitialize((unsigned __int64)v12, *a2, *a3, *a4, v14, a6);
    if ( v11 >= 0 )
    {
      v11 = (**(__int64 (__fastcall ***)(CProcessSubmixProxy *, GUID *, _QWORD *))v12)(
              v12,
              &GUID_6fa8c0b3_a926_48af_a753_f702dad2b4f0,
              a1);
      (*(void (__fastcall **)(CProcessSubmixProxy *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    else if ( v12 )
    {
      (*(void (__fastcall **)(CProcessSubmixProxy *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v15);
  return (unsigned int)v11;
}
