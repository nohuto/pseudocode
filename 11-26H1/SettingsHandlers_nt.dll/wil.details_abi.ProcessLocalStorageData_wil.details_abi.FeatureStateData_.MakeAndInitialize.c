/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 * Callees:
 *     ??$?8XUprocess_heap_deleter@wil@@@wistd@@YA_NAEBV?$unique_ptr@XUprocess_heap_deleter@wil@@@0@$$T@Z
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        size_t *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  LPVOID v6; // rax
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
  v6 = wil::details::ProcessHeapAlloc(8u, 0x130uLL);
  _lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(&v18, (__int64)v6);
  if ( wistd::operator==<void,wil::process_heap_deleter>(&v18) )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 328LL, (__int64)"wil", (const char *)0x8007000ELL);
    if ( v18 )
    {
      MemoryFree(v18);
    }
    return 2147942414LL;
  }
  else
  {
    v10 = (char *)v18;
    v16 = 0LL;
    if ( ((unsigned __int8)v18 & 3) != 0 )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v7);
    }
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details **)&v16,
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
      wil::details::in1diag3::Return_Hr(retaddr, 331LL, (__int64)"wil", (const char *)(unsigned int)v11);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details **)&v16, v13);
      if ( v10 )
      {
        MemoryFree(v10);
      }
      return v12;
    }
  }
}
