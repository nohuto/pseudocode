/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@12@@Z
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CIconicRepresentationLoader,0>,Microsoft::WRL::SimpleClassFactory<CIconicRepresentationLoader,0>,>(
        _QWORD *a1)
{
  void *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rbx

  *a1 = 0LL;
  v2 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v3 = Microsoft::WRL::SimpleClassFactory<CIconicRepresentationLoader,0>::SimpleClassFactory<CIconicRepresentationLoader,0>((__int64)v2);
  v4 = v3;
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
    *a1 = v4;
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  }
  else
  {
    *a1 = 0LL;
  }
  return 0LL;
}
