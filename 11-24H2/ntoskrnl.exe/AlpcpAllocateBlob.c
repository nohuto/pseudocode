/*
 * XREFs of AlpcpAllocateBlob
 * Callers:
 *     AlpcpCaptureHandleAttributeInternal
 *     AlpcpCreateClientPort
 *     AlpcpCreateConnectionPort
 *     AlpcpCreateRegion
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AlpcpAllocateBuffer
 *     AlpcpAllocateMessageFunction
 *     ExAllocateFromPagedLookasideList
 *     ExAllocatePool2
 */

char *__fastcall AlpcpAllocateBlob(__int64 a1, __int64 a2, int a3)
{
  SIZE_T v3; // rdx
  char *result; // rax
  char v6; // dl
  char v7; // cl
  ULONG v8; // ecx
  void *(__fastcall *v9)(__int64, SIZE_T, ULONG); // rax

  v3 = a2 + 48;
  if ( a3 || *(_QWORD *)(a1 + 48) < v3 )
  {
    v8 = *(_DWORD *)(a1 + 4);
    if ( *(_QWORD *)(a1 + 48) )
    {
      v9 = (void *(__fastcall *)(__int64, SIZE_T, ULONG))*((_QWORD *)&AlpcpLookasides.L.AllocateEx
                                                         + 16 * (unsigned __int64)*(unsigned int *)(a1 + 8));
      if ( v9 == AlpcpAllocateBuffer )
      {
        result = (char *)AlpcpAllocateBuffer(1LL, v3, v8);
        v6 = 0;
      }
      else
      {
        if ( v9 == AlpcpAllocateMessageFunction )
        {
          result = (char *)AlpcpAllocateMessageFunction(1LL, v3, v8);
        }
        else
        {
          result = (char *)guard_dispatch_icall_no_overrides(1LL);
        }
        v6 = 0;
      }
    }
    else
    {
      result = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v3, v8);
      v6 = 0;
    }
  }
  else
  {
    result = (char *)ExAllocateFromPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(a1 + 8));
    v6 = 2;
  }
  if ( result )
  {
    *(_QWORD *)result = 0LL;
    *((_QWORD *)result + 1) = 0LL;
    *((_QWORD *)result + 2) = 0LL;
    *((_QWORD *)result + 3) = 0LL;
    *((_QWORD *)result + 5) = 0LL;
    *((_QWORD *)result + 4) = 0LL;
    result[17] = *(_BYTE *)a1;
    *((_QWORD *)result + 1) = result;
    *(_QWORD *)result = result;
    v7 = result[16];
    *((_QWORD *)result + 3) = 1LL;
    result[16] = v6 | v7 & 0xFD;
    result += 48;
  }
  return result;
}
