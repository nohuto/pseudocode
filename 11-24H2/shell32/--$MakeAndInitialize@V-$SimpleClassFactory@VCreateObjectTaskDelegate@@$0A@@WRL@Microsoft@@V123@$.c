/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@12@@Z @ 0x18022BD98
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801D8F10 (--$CreateClassFactory@V-$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@@Deta.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180154A48 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180347F6C (--0-$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CreateObjectTaskDelegate,0>,Microsoft::WRL::SimpleClassFactory<CreateObjectTaskDelegate,0>,>(
        __int64 *a1)
{
  void *v2; // rax
  __int64 ObjectTask; // rax
  __int64 v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
    return 2147942414LL;
  ObjectTask = Microsoft::WRL::SimpleClassFactory<CreateObjectTaskDelegate,0>::SimpleClassFactory<CreateObjectTaskDelegate,0>(v2);
  v5 = ObjectTask;
  v6 = 0LL;
  if ( ObjectTask )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)ObjectTask + 8LL))(ObjectTask);
  *a1 = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v6);
  return 0LL;
}
