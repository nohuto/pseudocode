/*
 * XREFs of ?reserve@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x18017F5CC
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017ED88 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x18017BCE8 (--_Gfeature_storage@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 */

char __fastcall fc::vector_nothrow<fc::config_api<fc::registry_store>::feature_storage>::reserve(
        __int64 a1,
        unsigned __int64 a2)
{
  char *Heap; // rax
  char *v5; // rsi
  unsigned __int64 i; // rbp
  _DWORD *v7; // rcx
  __int64 v8; // rdx

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * a2);
  v5 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
      {
        v7 = *(_DWORD **)a1;
        v8 = 16 * i;
        *(_DWORD *)&v5[v8] = *(_DWORD *)(*(_QWORD *)a1 + 16 * i);
        *(_DWORD *)&v5[v8 + 4] = v7[4 * i + 1];
        *(_QWORD *)&v5[v8 + 8] = *(_QWORD *)&v7[4 * i + 2];
        *(_QWORD *)&v7[(unsigned __int64)v8 / 4 + 2] = 0LL;
        fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(16 * i + *(_QWORD *)a1);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
