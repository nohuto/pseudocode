/*
 * XREFs of ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x18017B5C8
 * Callers:
 *     ??$InitGlobalWithStorage@V?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@4@@Z @ 0x180123C44 (--$InitGlobalWithStorage@V-$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wi.c)
 * Callees:
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x18017BCE8 (--_Gfeature_storage@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 *     ??_Gprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x18017BD0C (--_Gprocess_marker@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 *     ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ @ 0x18017DBCC (-clear_subscription@-$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ.c)
 */

BOOLEAN __fastcall fc::config_api<fc::registry_store>::~config_api<fc::registry_store>(__int64 a1)
{
  void *v2; // r8
  unsigned __int64 i; // rdi
  BOOLEAN result; // al
  unsigned __int64 j; // rdi

  fc::config_api<fc::registry_store>::clear_subscription();
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 64); ++i )
      fc::config_api<fc::registry_store>::process_marker::`scalar deleting destructor'(*(_QWORD *)(a1 + 48) + 16 * i);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  result = fc::vector_nothrow<fc::change_sequence>::clear(a1 + 24);
  if ( *(_QWORD *)a1 )
  {
    for ( j = 0LL; j < *(_QWORD *)(a1 + 16); ++j )
      fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(*(_QWORD *)a1 + 16 * j);
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
