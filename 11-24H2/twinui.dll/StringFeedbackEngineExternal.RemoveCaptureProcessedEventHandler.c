/*
 * XREFs of ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase@K@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@AEAA_KAEBK@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@1@AEBK@Z
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ
 *     ?lock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unlock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineExternal::RemoveCaptureProcessedEventHandler(
        StringFeedbackEngineExternal *this,
        int a2)
{
  __int64 v3; // rbx
  int v4; // eax
  int v5[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  std::unique_lock<std::mutex>::unique_lock<std::mutex>(
    (__int64)v5,
    (StringFeedbackEngineExternal *)((char *)this + 16));
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::find<void>(
    (__int64)this + 48,
    (__int64)&v7,
    &v8);
  if ( *((_QWORD *)this + 7) == v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      105LL,
      (__int64)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)0x80070490LL,
      v5[0]);
  }
  v3 = *(_QWORD *)(v7 + 24);
  std::unique_lock<std::mutex>::unlock((__int64)v5);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 96LL))(*((_QWORD *)this + 1), v3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      110LL,
      (__int64)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v4,
      v5[0]);
  }
  std::unique_lock<std::mutex>::lock((__int64)v5);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Erase<unsigned long>(
    (_QWORD *)this + 6,
    (__int64)&v8);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
}
