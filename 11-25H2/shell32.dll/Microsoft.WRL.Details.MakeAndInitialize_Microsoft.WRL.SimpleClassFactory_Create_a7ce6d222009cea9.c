/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@12@@Z
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CreateObjectTaskDelegate,0>,Microsoft::WRL::SimpleClassFactory<CreateObjectTaskDelegate,0>,>(
        _QWORD *a1)
{
  void *v2; // rax
  _QWORD *ObjectTask; // rax
  _QWORD *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
  {
    return 2147942414LL;
  }
  ObjectTask = Microsoft::WRL::SimpleClassFactory<CreateObjectTaskDelegate,0>::SimpleClassFactory<CreateObjectTaskDelegate,0>((__int64)v2);
  v5 = ObjectTask;
  v6 = 0LL;
  if ( ObjectTask )
  {
    (*(void (__fastcall **)(_QWORD *))(*ObjectTask + 8LL))(ObjectTask);
  }
  *a1 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v6);
  return 0LL;
}
