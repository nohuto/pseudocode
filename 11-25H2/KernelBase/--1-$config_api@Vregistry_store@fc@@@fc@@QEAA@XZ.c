/*
 * XREFs of ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x18011FE04
 * Callers:
 *     ??$InitGlobalWithStorage@V?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@4@@Z @ 0x18011FD4C (--$InitGlobalWithStorage@V-$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wi.c)
 * Callees:
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ @ 0x18011FF2C (-clear_subscription@-$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ.c)
 *     ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x18017ADF8 (--_Gfeature_storage@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 *     ??_Gprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x18017AE1C (--_Gprocess_marker@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 */

BOOLEAN __fastcall fc::config_api<fc::registry_store>::~config_api<fc::registry_store>(__int64 a1)
{
  void *v2; // r8
  unsigned __int64 *v3; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi
  BOOLEAN result; // al
  unsigned __int64 v7; // rsi
  __int64 v8; // rdi

  fc::config_api<fc::registry_store>::clear_subscription();
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  *(_QWORD *)(a1 + 104) = 0LL;
  v3 = (unsigned __int64 *)(a1 + 64);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v4 = 0LL;
    if ( *v3 )
    {
      v5 = 0LL;
      do
      {
        fc::config_api<fc::registry_store>::process_marker::`scalar deleting destructor'(v5 + *(_QWORD *)(a1 + 48));
        ++v4;
        v5 += 16LL;
      }
      while ( v4 < *v3 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  *v3 = 0LL;
  result = tip2::vector_nothrow<unsigned int>::clear(a1 + 24);
  if ( *(_QWORD *)a1 )
  {
    v7 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v8 = 0LL;
      do
      {
        fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(v8 + *(_QWORD *)a1);
        ++v7;
        v8 += 16LL;
      }
      while ( v7 < *(_QWORD *)(a1 + 16) );
    }
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
