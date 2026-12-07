/*
 * XREFs of ?GetContextBufferForTag_nolock@CDspGlobalAllocations@@AEAAJPEAUIAudioDgDriver@@IPEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     ?AllocateContextBufferForTag@CDspGlobalAllocations@@UEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@IIPEAPEAUIDeviceGraphBuffer@@PEAE@Z
 *     ?GetContextBufferForTag@CDspGlobalAllocations@@UEAAJPEAUIAudioDgDriver@@IPEAPEAUIDeviceGraphBuffer@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAUIAudioDgDriver@@@Z
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDspGlobalAllocations::GetContextBufferForTag_nolock(
        void **this,
        struct IAudioDgDriver *a2,
        int a3,
        struct IDeviceGraphBuffer **a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  struct IDeviceGraphBuffer *v9; // rax
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  struct IAudioDgDriver *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::find(
    (__int64)(this + 2),
    &v11,
    (const unsigned __int8 *)&v12);
  if ( v11 != this[3] )
  {
    v7 = *((_QWORD *)v11 + 3);
    v8 = *((_QWORD *)v11 + 4);
    while ( v7 != v8 )
    {
      if ( *(_DWORD *)v7 == a3 )
      {
        v11 = 0LL;
        wil::details::weak_query_policy::query(
          *(struct IWeakReference **)(v7 + 8),
          &GUID_babbea14_24f0_4cb6_b006_f02170932429,
          &v11);
        v9 = (struct IDeviceGraphBuffer *)v11;
        if ( v11 )
        {
          v11 = 0LL;
          *a4 = v9;
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v11);
          return 0LL;
        }
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v11);
      }
      v7 += 16LL;
    }
  }
  return 2147943568LL;
}
