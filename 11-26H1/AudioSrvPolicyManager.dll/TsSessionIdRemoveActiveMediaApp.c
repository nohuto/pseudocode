/*
 * XREFs of ?TsSessionIdRemoveActiveMediaApp@@YAJKPEAVCApplication@@@Z
 * Callers:
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUIAudioAppVolumePolicyChange@@PEAPEAU1@@std@@YAPEAPEAUIAudioAppVolumePolicyChange@@PEAPEAU1@00@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@std@@@std@@@2@AEBK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionSendAppManagerNotification@@YAJPEAVTSSession@@@Z
 *     __std_find_trivial_8
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TsSessionIdRemoveActiveMediaApp(int a1, struct CApplication *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __m128i *trivial_8; // rax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+20h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v11 = a1;
  EnterCriticalSection(&stru_180069A18);
  v13 = &stru_180069A18;
  std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::find(
    v5,
    &v12,
    (const unsigned __int8 *)&v11);
  if ( v12 == qword_180069A48 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1328LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)0x80070490LL);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 2147943568LL;
  }
  else
  {
    v6 = *(_QWORD *)(v12 + 24);
    LeaveCriticalSection(&stru_180069A18);
    trivial_8 = (__m128i *)_std_find_trivial_8(
                             *(const __m128i **)(v6 + 48),
                             *(const __m128i **)(v6 + 56),
                             (unsigned __int64)a2);
    v8 = *(_QWORD *)(v6 + 56);
    if ( trivial_8 != (__m128i *)v8 )
    {
      std::_Copy_memmove<IAudioAppVolumePolicyChange * *,IAudioAppVolumePolicyChange * *>(
        &trivial_8->m128i_u64[1],
        v8,
        trivial_8);
      *(_QWORD *)(v6 + 56) -= 8LL;
      TsSessionSendAppManagerNotification((__int64 **)v6);
    }
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 0LL;
  }
}
