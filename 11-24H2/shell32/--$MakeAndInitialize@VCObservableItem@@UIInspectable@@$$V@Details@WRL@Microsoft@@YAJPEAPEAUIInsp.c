/*
 * XREFs of ??$MakeAndInitialize@VCObservableItem@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18032848C
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18032ADE0 (-ActivateInstance@-$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUII.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180154A48 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CObservableItem@@QEAA@XZ @ 0x180329B9C (--0CObservableItem@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItem,IInspectable,>(_QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  CObservableItem *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CObservableItem::CObservableItem((CObservableItem *)v2);
    v6 = 0LL;
    v3 = (**(__int64 (__fastcall ***)(CObservableItem *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
    (*(void (__fastcall **)(CObservableItem *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v6);
  return v3;
}
