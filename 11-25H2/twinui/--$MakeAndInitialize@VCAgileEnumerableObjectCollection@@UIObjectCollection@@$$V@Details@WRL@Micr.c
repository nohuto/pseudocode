/*
 * XREFs of ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x1800B15EC
 * Callers:
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z @ 0x18010C854 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Det_ea_18010C854.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAgileEnumerableObjectCollection@@QEAA@XZ @ 0x1800B16A8 (--0CAgileEnumerableObjectCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ @ 0x1800F777C (-RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(
        _QWORD *a1)
{
  void *v2; // rax
  CAgileEnumerableObjectCollection *v4; // rdi
  int v5; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
    return 2147942414LL;
  v4 = CAgileEnumerableObjectCollection::CAgileEnumerableObjectCollection((CAgileEnumerableObjectCollection *)v2);
  v6 = 0LL;
  v5 = CAgileEnumerableObjectCollection::RuntimeClassInitialize(v4);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(CAgileEnumerableObjectCollection *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           a1);
    (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v4 + 16LL))(v4);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v5;
}
