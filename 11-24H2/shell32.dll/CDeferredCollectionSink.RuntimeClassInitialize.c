/*
 * XREFs of ?RuntimeClassInitialize@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDeferredCollectionSink@@V1@AEAPEAUIItemCollection@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionSink@@AEAPEAUIItemCollection@@AEAPEAUIUnknown@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDeferredCollectionSink::RuntimeClassInitialize(
        CDeferredCollectionSink *this,
        struct IItemCollection *a2,
        struct IUnknown *a3)
{
  *((_DWORD *)this + 22) = GetCurrentThreadId();
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_ab481469_2d98_42d2_9ddf_9161e8bd44b1,
         (char *)this + 72) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 16LL))(*((_QWORD *)this + 9));
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_9fe77996_6593_47c2_8eb1_3fcad33189e1,
         (char *)this + 80) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 16LL))(*((_QWORD *)this + 10));
  }
  return (*(__int64 (__fastcall **)(struct IItemCollection *, CDeferredCollectionSink *, char *))(*(_QWORD *)a2 + 112LL))(
           a2,
           this,
           (char *)this + 64);
}
