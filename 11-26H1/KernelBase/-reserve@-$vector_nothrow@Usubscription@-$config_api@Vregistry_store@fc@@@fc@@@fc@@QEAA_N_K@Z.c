/*
 * XREFs of ?reserve@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x18017F754
 * Callers:
 *     ?push_back@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUsubscription@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x18017ED24 (-push_back@-$vector_nothrow@Usubscription@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUs.c)
 * Callees:
 *     <none>
 */

char __fastcall fc::vector_nothrow<fc::config_api<fc::registry_store>::subscription>::reserve(PVOID *a1, char *a2)
{
  char *Heap; // rax
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  char *v7; // rax
  __int64 v8; // rcx

  if ( a2 <= a1[1] )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 32LL * (_QWORD)a2);
  v5 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      v6 = 0LL;
      if ( a1[2] )
      {
        do
        {
          v7 = (char *)*a1;
          v8 = 32 * v6++;
          *(_OWORD *)&v5[v8] = *(_OWORD *)((char *)*a1 + v8);
          *(_OWORD *)&v5[v8 + 16] = *(_OWORD *)&v7[v8 + 16];
        }
        while ( v6 < (unsigned __int64)a1[2] );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a1);
    }
    *a1 = v5;
    a1[1] = a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
