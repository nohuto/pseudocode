/*
 * XREFs of ExpQueryNumaAvailableMemory
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExFreePoolWithTag
 *     MmGetAvailablePages
 *     MmGetChannelInformation
 *     MmGetProcessPartitionId
 */

__int64 __fastcall ExpQueryNumaAvailableMemory(__int64 a1)
{
  unsigned int v2; // edx
  _DWORD *v3; // r8
  unsigned __int16 ProcessPartitionId; // r15
  __int64 result; // rax
  unsigned int v6; // esi
  __int64 i; // rbx
  __int64 v8; // rdi
  __int64 j; // r8
  size_t v10; // [rsp+30h] [rbp-58h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h]
  size_t v13; // [rsp+50h] [rbp-38h]

  P = 0LL;
  v10 = 0LL;
  ProcessPartitionId = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
  if ( v2 >= 4 )
  {
    *(_DWORD *)a1 = (unsigned __int16)KeNumberNodes - 1;
    v6 = (unsigned __int16)KeNumberNodes;
    if ( (v2 - 8) >> 3 <= (unsigned __int16)KeNumberNodes )
    {
      v6 = (v2 - 8) >> 3;
    }
    if ( v2 >= 8 && v6 )
    {
      *v3 = 8 * v6 + 8;
      if ( (unsigned __int16)KeNumberNodes <= 1u )
      {
        *(_QWORD *)(a1 + 8) = MmGetAvailablePages(ProcessPartitionId) << 12;
      }
      else
      {
        for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
        {
          result = MmGetChannelInformation(ProcessPartitionId, i, &P, &v10);
          if ( (int)result < 0 )
          {
            return result;
          }
          v8 = 0LL;
          v12 = 0LL;
          v13 = v10 / 0x28;
          for ( j = 0LL; (unsigned int)j < v10 / 0x28; j = (unsigned int)(j + 1) )
          {
            v8 += *((_QWORD *)P + 5 * j + 2) + *((_QWORD *)P + 5 * j + 3);
            v12 = v8;
          }
          ExFreePoolWithTag(P, 0);
          *(_QWORD *)(a1 + 8 * i + 8) = v8 << 12;
        }
      }
      return 0LL;
    }
    else
    {
      *v3 = 4;
      return 0LL;
    }
  }
  else
  {
    if ( v3 )
    {
      *v3 = 4;
    }
    return 3221225476LL;
  }
}
