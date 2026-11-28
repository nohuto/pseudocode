/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@12@@Z @ 0x180228A94
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801C66C0 (--$CreateClassFactory@V-$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@@Detail.c)
 * Callees:
 *     ??0?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180056404 (--0-$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014DEE8 (--1-$MakeAllocator@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Inte.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CreateObjectTaskServer,0>,Microsoft::WRL::SimpleClassFactory<CreateObjectTaskServer,0>,>(
        _QWORD *a1)
{
  _QWORD *ObjectTask; // rax
  _QWORD *v4; // rbx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 )
    return 2147942414LL;
  ObjectTask = Microsoft::WRL::SimpleClassFactory<CreateObjectTaskServer,0>::SimpleClassFactory<CreateObjectTaskServer,0>();
  v4 = ObjectTask;
  v5 = 0LL;
  if ( ObjectTask )
    (*(void (__fastcall **)(_QWORD *))(*ObjectTask + 8LL))(ObjectTask);
  *a1 = v4;
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v5);
  return 0LL;
}
