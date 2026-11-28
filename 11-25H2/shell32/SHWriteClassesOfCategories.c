/*
 * XREFs of SHWriteClassesOfCategories @ 0x180193DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18001FAE8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z @ 0x180224874 (-Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z.c)
 *     ??$make_shared@VCComCatCacheTask@@$$V@std@@YA?AV?$shared_ptr@VCComCatCacheTask@@@0@XZ @ 0x180224B60 (--$make_shared@VCComCatCacheTask@@$$V@std@@YA-AV-$shared_ptr@VCComCatCacheTask@@@0@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18030BD40 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHWriteClassesOfCategories(
        unsigned int a1,
        struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        int a5,
        int a6,
        HANDLE hEvent)
{
  int v11; // ebp
  const struct _GUID *v12; // r8
  CComCatCacheTask *v13; // rsi
  std::_Ref_count_base *v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  std::_Ref_count_base *v17; // rsi
  DWORD CurrentThreadId; // eax
  CComCatCacheTask *v20; // [rsp+40h] [rbp-48h] BYREF
  std::_Ref_count_base *v21; // [rsp+48h] [rbp-40h]

  if ( a6 )
  {
    v11 = _WriteClassesOfCategories(a1, a2, a3, a4, a5);
    if ( hEvent )
      SetEvent(hEvent);
  }
  else
  {
    std::make_shared<CComCatCacheTask,>(&v20);
    v12 = a2;
    v13 = v20;
    v11 = CComCatCacheTask::Initialize(v20, a1, v12, a3, a4, a5, hEvent);
    v14 = v21;
    if ( v11 >= 0 )
    {
      if ( v21 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v21 + 2);
        v14 = v21;
        v13 = v20;
      }
      v15 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      if ( v15 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v15);
        v16[2] = v13;
        v16[3] = v14;
        v17 = 0LL;
        *v16 = &off_180631D48;
      }
      else
      {
        v16 = 0LL;
        v17 = v14;
      }
      CurrentThreadId = GetCurrentThreadId();
      SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v16, 0LL);
      if ( v16 )
        (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
    }
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
  }
  return (unsigned int)v11;
}
