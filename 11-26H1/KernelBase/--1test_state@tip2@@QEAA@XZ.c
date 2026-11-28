/*
 * XREFs of ??1test_state@tip2@@QEAA@XZ @ 0x18014F320
 * Callers:
 *     ??1?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@XZ @ 0x18014F278 (--1-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18014F6AC (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 *     ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18014F6FC (--_Gtest_flag@tip2@@QEAAPEAXI@Z.c)
 */

void __fastcall tip2::test_state::~test_state(tip2::test_state *this, unsigned int a2)
{
  unsigned __int64 i; // rdi
  unsigned __int64 j; // rdi
  unsigned __int64 k; // rdi

  if ( *((_QWORD *)this + 14) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 16); ++i )
      tip2::test_flag::`scalar deleting destructor'((tip2::test_flag *)(*((_QWORD *)this + 14) + 104 * i), a2);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  if ( *((_QWORD *)this + 11) )
  {
    for ( j = 0LL; j < *((_QWORD *)this + 13); ++j )
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)(*((_QWORD *)this + 11) + 8 * j));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 11));
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    for ( k = 0LL; k < *((_QWORD *)this + 10); ++k )
      wil::StoredFailureInfo::`scalar deleting destructor'(
        (wil::StoredFailureInfo *)(*((_QWORD *)this + 8) + 168 * k),
        a2);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this);
}
