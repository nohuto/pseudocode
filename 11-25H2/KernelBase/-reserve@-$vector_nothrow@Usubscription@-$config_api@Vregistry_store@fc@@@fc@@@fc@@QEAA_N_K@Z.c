/*
 * XREFs of ?reserve@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x18017F328
 * Callers:
 *     ?push_back@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUsubscription@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x18017E5E4 (-push_back@-$vector_nothrow@Usubscription@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUs.c)
 * Callees:
 *     <none>
 */

char __fastcall fc::vector_nothrow<fc::config_api<fc::registry_store>::subscription>::reserve(PVOID *a1, char *a2)
{
  char *Heap; // rax
  unsigned __int64 v5; // rcx
  char *v6; // rsi
  __int64 v7; // rdx
  char *v8; // rax
  __int128 v9; // xmm1

  if ( a2 <= a1[1] )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 32LL * (_QWORD)a2);
  v5 = 0LL;
  v6 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      if ( a1[2] )
      {
        v7 = 0LL;
        do
        {
          v8 = (char *)*a1;
          ++v5;
          *(_OWORD *)&v6[v7] = *(_OWORD *)((char *)*a1 + v7);
          v9 = *(_OWORD *)&v8[v7 + 16];
          v7 += 32LL;
          *(_OWORD *)&v6[v7 - 16] = v9;
        }
        while ( v5 < (unsigned __int64)a1[2] );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a1);
    }
    *a1 = v6;
    a1[1] = a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
