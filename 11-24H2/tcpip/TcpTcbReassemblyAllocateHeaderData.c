/*
 * XREFs of TcpTcbReassemblyAllocateHeaderData @ 0x1400A52E0
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400A4580 (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyAllocateHeaderData(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  _QWORD *v5; // rbx
  __int64 Pool3; // rax
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  v7[1] = 0LL;
  v7[0] = 1LL;
  result = ExAllocatePool3(64LL, 24LL, 1213358932LL, v7, 1);
  v5 = (_QWORD *)result;
  if ( result )
  {
    Pool3 = ExAllocatePool3(66LL, a2, 1112695636LL, v7, 1);
    v5[2] = Pool3;
    if ( Pool3 )
    {
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 8) + 16LL),
        Pool3,
        a2,
        &v8);
      result = (__int64)v5;
      *v5 = 0LL;
      *((_DWORD *)v5 + 2) = a2;
    }
    else
    {
      ExFreePoolWithTag(v5, 0x48526354u);
      return 0LL;
    }
  }
  return result;
}
