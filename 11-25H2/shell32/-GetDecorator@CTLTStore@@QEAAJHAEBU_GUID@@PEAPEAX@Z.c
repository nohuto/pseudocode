/*
 * XREFs of ?GetDecorator@CTLTStore@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1805DB248
 * Callers:
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x180057030 (-ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTLTStore::GetDecorator(CTLTStore *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v6; // ebx
  unsigned int v7; // edi
  _QWORD *ItemPtr; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, void **); // rcx

  *a4 = 0LL;
  v6 = a2;
  v7 = -2147467259;
  (*(void (__fastcall **)(_QWORD, __int64, const struct _GUID *))(**((_QWORD **)this + 3) + 24LL))(
    *((_QWORD *)this + 3),
    a2,
    a3);
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 2), v6);
  if ( ItemPtr )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))ItemPtr[13];
    if ( v9 )
      v7 = (**v9)(v9, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3));
  return v7;
}
