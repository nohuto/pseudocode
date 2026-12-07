/*
 * XREFs of ?ndisSSUpdateOidCacheValue@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisOidPostStatistics@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisSSUpdateOidCacheValue(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 i; // r8
  __int64 v4; // rbx
  PVOID Pool2; // rax

  v1 = *(_QWORD *)a1;
  v2 = *((_QWORD *)a1 + 4);
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 4448LL) + 600LL) + 24 * i;
    if ( *(_DWORD *)v4 == *(_DWORD *)(v2 + 32) )
    {
      if ( v4 )
      {
        *(_DWORD *)(v4 + 16) = *((_DWORD *)a1 + 10);
        *(_BYTE *)(v4 + 20) = 0;
        if ( !*((_DWORD *)a1 + 10) && *(_DWORD *)(v2 + 48) >= *(_DWORD *)(v4 + 4) )
        {
          Pool2 = *(PVOID *)(v4 + 8);
          if ( Pool2
            || (Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, *(unsigned int *)(v4 + 4), 'ssDN'),
                (*(_QWORD *)(v4 + 8) = Pool2) != 0LL) )
          {
            memmove(Pool2, *(const void **)(v2 + 40), *(unsigned int *)(v4 + 4));
            *(_BYTE *)(v4 + 20) = 1;
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xFu,
              0x28u,
              (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
              v1);
          }
        }
      }
      return;
    }
  }
}
