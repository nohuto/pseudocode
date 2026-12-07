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

__int64 __fastcall AlpcpAllocateBlob(__int64 a1, __int64 a2, int a3)
{
  SIZE_T v3; // rdx
  __int64 result; // rax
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
        result = (__int64)AlpcpAllocateBuffer(1LL, v3, v8);
        v6 = 0;
      }
      else
      {
        if ( v9 == AlpcpAllocateMessageFunction )
        {
          result = (__int64)AlpcpAllocateMessageFunction(1LL, v3, v8);
        }
        else
        {
          result = guard_dispatch_icall_no_overrides(1LL, v3, v8);
        }
        v6 = 0;
      }
    }
    else
    {
      result = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v3, v8);
      v6 = 0;
    }
  }
  else
  {
    result = (__int64)ExAllocateFromPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(a1 + 8));
    v6 = 2;
  }
  if ( result )
  {
    *(_QWORD *)result = 0LL;
    *(_QWORD *)(result + 8) = 0LL;
    *(_QWORD *)(result + 16) = 0LL;
    *(_QWORD *)(result + 24) = 0LL;
    *(_QWORD *)(result + 40) = 0LL;
    *(_QWORD *)(result + 32) = 0LL;
    *(_BYTE *)(result + 17) = *(_BYTE *)a1;
    *(_QWORD *)(result + 8) = result;
    *(_QWORD *)result = result;
    v7 = *(_BYTE *)(result + 16);
    *(_QWORD *)(result + 24) = 1LL;
    *(_BYTE *)(result + 16) = v6 | v7 & 0xFD;
    result += 48LL;
  }
  return result;
}
