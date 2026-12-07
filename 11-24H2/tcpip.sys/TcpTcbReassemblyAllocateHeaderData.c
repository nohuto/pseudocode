/*
 * XREFs of TcpTcbReassemblyAllocateHeaderData
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TcpTcbReassemblyAllocateHeaderData(__int64 a1, unsigned int a2)
{
  _QWORD *result; // rax
  _QWORD *v5; // rbx
  PVOID v6; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  result = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'HRcT', &ExtendedParameters, 1u);
  v5 = result;
  if ( result )
  {
    v6 = ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, a2, 'BRcT', &ExtendedParameters, 1u);
    v5[2] = v6;
    if ( v6 )
    {
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 8) + 16LL),
        (__int64)v6,
        a2,
        (__int64)&v8);
      result = v5;
      *v5 = 0LL;
      *((_DWORD *)v5 + 2) = a2;
    }
    else
    {
      ExFreePoolWithTag(v5, 'HRcT');
      return 0LL;
    }
  }
  return result;
}
