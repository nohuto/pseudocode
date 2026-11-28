/*
 * XREFs of MapSAToRpcSA @ 0x1800E98D0
 * Callers:
 *     RegCreateKeyExInternalA @ 0x18003E400 (RegCreateKeyExInternalA.c)
 *     RegSaveKeyExW @ 0x18010CE10 (RegSaveKeyExW.c)
 *     RegSaveKeyExA @ 0x180144E30 (RegSaveKeyExA.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall MapSAToRpcSA(__int64 a1, __int64 a2)
{
  void *v3; // rdi
  ULONG v5; // esi
  PVOID Heap; // rax
  NTSTATUS SelfRelativeSD; // eax
  ULONG result; // eax

  *(_QWORD *)(a2 + 8) = 0LL;
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    if ( RtlValidSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a1 + 8)) )
    {
      v5 = RtlLengthSecurityDescriptor(v3);
      Heap = *(PVOID *)(a2 + 8);
      if ( Heap )
      {
        if ( *(_DWORD *)(a2 + 16) >= v5 )
          goto LABEL_6;
      }
      else
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        *(_QWORD *)(a2 + 8) = Heap;
        if ( Heap )
        {
          *(_DWORD *)(a2 + 16) = v5;
LABEL_6:
          *(_DWORD *)(a2 + 20) = v5;
          SelfRelativeSD = RtlMakeSelfRelativeSD(v3, Heap, (PULONG)(a2 + 16));
          result = RtlNtStatusToDosError(SelfRelativeSD);
          goto LABEL_7;
        }
      }
      result = 14;
    }
    else
    {
      result = 87;
    }
LABEL_7:
    if ( result )
      return result;
    goto LABEL_8;
  }
  *(_QWORD *)(a2 + 16) = 0LL;
  result = 0;
LABEL_8:
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 16);
  return result;
}
