/*
 * XREFs of ??1test_state@tip2@@QEAA@XZ
 * Callers:
 *     ??1?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@XZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ
 */

void __fastcall tip2::test_state::~test_state(tip2::test_state *this)
{
  unsigned __int64 *v2; // rsi
  unsigned __int64 i; // rbx
  void *v4; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  void *v8; // rbx
  HANDLE v9; // rax

  tip2::vector_nothrow<tip2::test_flag>::clear((_QWORD *)this + 14);
  v2 = (unsigned __int64 *)((char *)this + 104);
  if ( *((_QWORD *)this + 11) )
  {
    for ( i = 0LL; i < *v2; ++i )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)(*((_QWORD *)this + 11) + 8 * i));
    }
    v4 = (void *)*((_QWORD *)this + 11);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 12) = 0LL;
  *v2 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v7 = 0LL;
      do
      {
        wil::StoredFailureInfo::`scalar deleting destructor'((volatile signed __int32 **)(v7 + *((_QWORD *)this + 8)));
        ++v6;
        v7 += 168LL;
      }
      while ( v6 < *((_QWORD *)this + 10) );
    }
    v8 = (void *)*((_QWORD *)this + 8);
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v8);
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this);
}
