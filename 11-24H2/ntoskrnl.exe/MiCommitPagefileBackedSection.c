/*
 * XREFs of MiCommitPagefileBackedSection
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     MiAddViewsForSection
 *     MiChargeSegmentCommit
 *     MiGetProtoPteAddress
 *     MiSetProtectionOnSection
 *     MiVadPureReserve
 */

__int64 __fastcall MiCommitPagefileBackedSection(__int64 a1, __int64 a2)
{
  unsigned int v2; // r12d
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // r13
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  __int64 *ProtoPteAddress; // rbp
  __int64 result; // rax
  ULONG_PTR i; // rbx
  int v12; // [rsp+90h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp+10h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int64 v15; // [rsp+A8h] [rbp+20h]

  v2 = *(_DWORD *)(a1 + 44);
  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)a1;
  BugCheckParameter2 = 0LL;
  v14 = 0LL;
  v12 = 0;
  v7 = *(unsigned int *)(a2 + 48);
  v15 = v3;
  if ( (v2 | MmCompatibleProtectionMask[(v7 >> 7) & 7] | 0x700) != (MmCompatibleProtectionMask[(v7 >> 7) & 7] | 0x700) )
  {
    return 3221225550LL;
  }
  v8 = v3 >> 12;
  ProtoPteAddress = (__int64 *)MiGetProtoPteAddress(a2, v5 >> 12, 0, (__int64 *)&BugCheckParameter2);
  MiGetProtoPteAddress(a2, v3 >> 12, 0, &v14);
  if ( MiVadPureReserve(a2) )
  {
    for ( i = BugCheckParameter2; ; i = *(_QWORD *)(i + 16) )
    {
      result = MiAddViewsForSection((int **)i, 1uLL, 8);
      if ( (int)result < 0 )
      {
        break;
      }
      if ( i == v14 )
      {
        if ( !ProtoPteAddress )
        {
          ProtoPteAddress = (__int64 *)MiGetProtoPteAddress(a2, v5 >> 12, 0, (__int64 *)&BugCheckParameter2);
        }
        v3 = v15;
        goto LABEL_3;
      }
    }
  }
  else
  {
LABEL_3:
    if ( (unsigned int)MiChargeSegmentCommit((__int64 *)BugCheckParameter2, ProtoPteAddress, v8 - (v5 >> 12) + 1) )
    {
      return MiSetProtectionOnSection(*(_QWORD *)(a1 + 88), a2, v5, v3, v2, 0, &v12, 0LL);
    }
    else
    {
      return 3221225773LL;
    }
  }
  return result;
}
