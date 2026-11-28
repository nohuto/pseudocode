/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180017A10
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180014418 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z @ 0x18001259C (--0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU-$_Task_impl@V-$cloud_store_data@UMultiTa.c)
 *     ??$?8XUprocess_heap_deleter@wil@@@wistd@@YA_NAEBV?$unique_ptr@XUprocess_heap_deleter@wil@@@0@$$T@Z @ 0x1800125C0 (--$-8XUprocess_heap_deleter@wil@@@wistd@@YA_NAEBV-$unique_ptr@XUprocess_heap_deleter@wil@@@0@$$T.c)
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1800134EC (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180013528 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ @ 0x180013D50 (--1SemaphoreValue@details_abi@wil@@QEAA@XZ.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x1800153E0 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18001603C (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180018424 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18001C6A8 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v6; // rax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // r8
  char *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // rdx
  unsigned __int64 v14; // rax
  void *v15; // rdx
  __int128 v16; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v18; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0LL;
  v6 = wil::details::ProcessHeapAlloc(8u, 0x130uLL, (unsigned __int64)a3);
  _lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(&v18, (__int64)v6);
  if ( wistd::operator==<void,wil::process_heap_deleter>(&v18) )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, v16);
    if ( v18 )
      MemoryFree(v18);
    return 2147942414LL;
  }
  else
  {
    v10 = (char *)v18;
    v16 = 0LL;
    if ( ((unsigned __int8)v18 & 3) != 0 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v7);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)&v16,
            a1,
            v8,
            (unsigned __int64)v18 >> 2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v10 = 1;
      *((_QWORD *)v10 + 1) = *a2;
      v14 = v16;
      *a2 = 0LL;
      *((_OWORD *)v10 + 1) = __PAIR128__(*((unsigned __int64 *)&v16 + 1), v14);
      v16 = 0uLL;
      memset_0(v10 + 40, 0, 0x108uLL);
      *((_QWORD *)v10 + 4) = 0LL;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v10 + 40));
      wil::details_abi::SubscriptionList::SubscriptionList((_RTL_CRITICAL_SECTION *)(v10 + 232));
      *a3 = v10;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details **)&v16, v15);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"wil",
        (const char *)(unsigned int)v11,
        v16);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details **)&v16, v13);
      if ( v10 )
        MemoryFree(v10);
      return v12;
    }
  }
}
