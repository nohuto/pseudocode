/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ
 * Callees:
 *     ??0CObservableItemCollection@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(
        _QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  CObservableItemCollection *v4; // rax
  CObservableItemCollection *v5; // rbx
  CObservableItemCollection *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  v7 = (CObservableItemCollection *)v2;
  if ( v2 )
  {
    v4 = CObservableItemCollection::CObservableItemCollection((CObservableItemCollection *)v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v7, (__int64)v4);
    v8 = 0LL;
    v5 = v7;
    v3 = CObservableItemCollection::RuntimeClassInitialize(v7);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(CObservableItemCollection *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_87b4795a_1309_4663_9a24_16ef3361a9d8,
             a1);
      (*(void (__fastcall **)(CObservableItemCollection *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    else if ( v5 )
    {
      (*(void (__fastcall **)(CObservableItemCollection *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v8);
  return (unsigned int)v3;
}
