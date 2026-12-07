/*
 * XREFs of ??$MakeAndInitialize@VCAPOServiceProvider@@UIServiceProvider@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@@Z
 * Callers:
 *     ?GetServiceProvider@CAPOProcessingHostObject@@QEAAJPEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0CAPOServiceProvider@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAPOServiceProvider@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAPOServiceProvider,IServiceProvider,>(_QWORD *a1)
{
  CAPOServiceProvider *v2; // rax
  GUID *v3; // rdi
  int v4; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CAPOServiceProvider *)operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v3 = (GUID *)CAPOServiceProvider::CAPOServiceProvider(v2);
  v6 = 0LL;
  v4 = CAPOServiceProvider::RuntimeClassInitialize(v3);
  if ( v4 < 0 )
  {
    if ( v3 )
    {
      (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v3->Data1 + 16LL))(v3);
    }
    Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v6);
  }
  else
  {
    v4 = (**(__int64 (__fastcall ***)(GUID *, GUID *, _QWORD *))&v3->Data1)(
           v3,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           a1);
    (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v3->Data1 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
