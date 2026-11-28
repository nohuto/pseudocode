/*
 * XREFs of ?OnCreated@CExecuteRunAppFilter@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x180584ED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExecuteRunAppFilter::OnCreated(IUnknown **this, struct ICreateProcessOutputs *a2)
{
  void **v4; // rcx
  void *v5; // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[2], &IID_ICreatedProcess, &GUID_c2b937aa_3110_4398_8a56_f34c6342d244, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct ICreateProcessOutputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v4 = (void **)this[4];
  if ( !v4 )
    return 0LL;
  v5 = *v4;
  if ( v5 )
  {
    CloseHandle(v5);
    this[4]->lpVtbl = 0LL;
  }
  return (*(__int64 (__fastcall **)(struct ICreateProcessOutputs *, IUnknown *))(*(_QWORD *)a2 + 24LL))(a2, this[4]);
}
