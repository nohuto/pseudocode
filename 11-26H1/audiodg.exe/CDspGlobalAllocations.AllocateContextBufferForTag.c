/*
 * XREFs of ?AllocateContextBufferForTag@CDspGlobalAllocations@@UEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@IIPEAPEAUIDeviceGraphBuffer@@PEAE@Z
 * Callers:
 *     ?AllocateContextBufferForTag@CDspApo@@UEAAJIW4ContextBufferAllocationOptions@@IPEAPEAXPEAEPEAPEAUIDeviceGraphBuffer@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAUIAudioDgDriver@@$$V@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBQEAUIAudioDgDriver@@@Z
 *     ??$copy_to@UIDeviceGraphBuffer@@@?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDeviceGraphBuffer@@@Z
 *     ??$emplace_back@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@QEAAAEAUGlobalAllocation@CDspGlobalAllocations@@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateDspBufferInstance@@YAJPEAPEAUIDeviceGraphBuffer@@PEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 *     ?erase@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@2@0@Z
 *     ?find@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAUIAudioDgDriver@@@Z
 *     ?GetContextBufferForTag_nolock@CDspGlobalAllocations@@AEAAJPEAUIAudioDgDriver@@IPEAPEAUIDeviceGraphBuffer@@@Z
 *     ?reset@?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CDspGlobalAllocations::GlobalAllocation_______lambda_c3a38333787a1de8fcab966deabd512b___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDspGlobalAllocations::AllocateContextBufferForTag(
        CDspGlobalAllocations *this,
        const struct _tlgProvider_t *a2,
        struct IAudioDgDriver *a3,
        int a4,
        unsigned int a5,
        struct IDeviceGraphBuffer **a6,
        unsigned __int8 *a7)
{
  unsigned __int8 *v10; // r14
  const char *v11; // r9
  __int64 result; // rax
  struct IAudioDgDriver *v13; // rdi
  int DspBufferInstance; // eax
  unsigned int v15; // edi
  __int64 *v16; // rsi
  __int64 v17; // rdi
  __int64 *v18; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21[8]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  RTL_SRWLOCK *v23; // [rsp+90h] [rbp+8h] BYREF
  struct IAudioDgDriver *v24; // [rsp+A0h] [rbp+18h] BYREF
  int v25; // [rsp+A8h] [rbp+20h] BYREF

  v25 = a4;
  v24 = a3;
  v10 = a7;
  *a7 = 0;
  try
  {
    if ( (**(int (__fastcall ***)(CDspGlobalAllocations *))this)(this) < 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 1);
      v23 = (RTL_SRWLOCK *)((char *)this + 8);
      if ( (int)CDspGlobalAllocations::GetContextBufferForTag_nolock((void **)this, v24, a4, a6) < 0 )
      {
        a7 = 0LL;
        v13 = v24;
        wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::reset((__int64 *)&a7);
        DspBufferInstance = CreateDspBufferInstance((CDspDeviceGraphBuffer **)&a7, a2, v13, 0LL, 0, a5, 1, 2);
        v15 = DspBufferInstance;
        if ( DspBufferInstance >= 0 )
        {
          std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::find(
            (__int64)this + 16,
            &v20,
            (const unsigned __int8 *)&v24);
          if ( v20 == *((_QWORD *)this + 3) )
          {
            v19 = std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::_Try_emplace<IAudioDgDriver * const &,>(
                    (float *)this + 4,
                    (__int64)v21,
                    (unsigned __int8 *)&v24);
            std::vector<CDspGlobalAllocations::GlobalAllocation>::emplace_back<unsigned int &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
              (__int64 *)(*(_QWORD *)v19 + 24LL),
              &v25,
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&a7);
          }
          else
          {
            v16 = (__int64 *)(v20 + 24);
            v17 = *(_QWORD *)(v20 + 32);
            v18 = std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CDspGlobalAllocations::GlobalAllocation_______lambda_c3a38333787a1de8fcab966deabd512b___(
                    &v20,
                    *(_QWORD *)(v20 + 24),
                    v17,
                    a4);
            std::vector<CDspGlobalAllocations::GlobalAllocation>::erase((__int64)v16, v21, *v18, v17);
            std::vector<CDspGlobalAllocations::GlobalAllocation>::emplace_back<unsigned int &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
              v16,
              &v25,
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&a7);
          }
          wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::copy_to<IDeviceGraphBuffer>((__int64 *)&a7, a6);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&a7);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v23);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            95LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspglobalallocations.cpp",
            (const char *)(unsigned int)DspBufferInstance);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&a7);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v23);
          result = v15;
        }
      }
      else
      {
        *v10 = 1;
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v23);
        result = 0LL;
      }
    }
    else
    {
      *v10 = 1;
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(a7) = wil::details::in1diag3::Return_CaughtException(
                    retaddr,
                    (void *)0x73,
                    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspglobalallocations.cpp",
                    v11);
    return (unsigned int)a7;
  }
  return result;
}
