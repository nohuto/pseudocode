/*
 * XREFs of ?reserve@?$KArray@V?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@$00@Rtl@@QEAA_N_K@Z
 * Callers:
 *     ?grow@?$KArray@V?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@$00@Rtl@@AEAA_N_K@Z
 * Callees:
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 */

char __fastcall Rtl::KArray<KRef<NDIS_BIND_PROTOCOL_DRIVER>,1>::reserve(unsigned int *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebp
  unsigned int v5; // ebx
  _QWORD *PoolWithTag; // r14
  unsigned int v7; // ecx
  PVOID *v8; // rdi
  unsigned int i; // r8d
  __int64 v10; // rdx
  __int64 v11; // rax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  if ( *a1 >= a2 )
  {
    return 1;
  }
  if ( a2 < 0xFFFFFFFF )
  {
    v5 = 0;
    NumberOfBytes = 0LL;
    if ( (int)RtlULongLongMult(8uLL, a2, &NumberOfBytes) >= 0 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, NumberOfBytes, 'rrAK');
      if ( PoolWithTag )
      {
        v7 = a1[1];
        v8 = (PVOID *)(a1 + 2);
        for ( i = 0; i < v7; v7 = a1[1] )
        {
          v10 = i++;
          v11 = *((_QWORD *)*v8 + v10);
          *((_QWORD *)*v8 + v10) = 0LL;
          PoolWithTag[v10] = v11;
        }
        if ( *v8 )
        {
          if ( v7 )
          {
            do
            {
              KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref((KRef<NDIS_BIND_PROTOCOL_DRIVER> *)*v8 + v5++);
            }
            while ( v5 < a1[1] );
            v8 = (PVOID *)(a1 + 2);
          }
          ExFreePoolWithTag(*v8, 'rrAK');
        }
        *a1 = v2;
        *v8 = PoolWithTag;
        return 1;
      }
    }
  }
  return 0;
}
