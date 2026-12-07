/*
 * XREFs of AlpcpAllocateCompletionPacketLookaside
 * Callers:
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpInitializeCompletionList
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     IopFreeMiniCompletionPacket
 *     memset_0
 */

_DWORD *__fastcall AlpcpAllocateCompletionPacketLookaside(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  _DWORD *Pool2; // rax
  _DWORD *v7; // rbx
  __int64 v8; // rdi
  _QWORD *v9; // rsi
  _BYTE *v10; // rax
  ULONG_PTR *v12; // rsi
  ULONG_PTR v13; // rcx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * a1 + 56, 'nIlA');
  v7 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 24 * v3 + 56);
    *(_QWORD *)v7 = 0LL;
    v8 = 0LL;
    v7[2] = v3;
    *((_QWORD *)v7 + 5) = a2;
    *((_QWORD *)v7 + 6) = a3;
    while ( 1 )
    {
      if ( (unsigned int)v8 >= (unsigned int)v3 )
      {
        return v7;
      }
      ExtendedParameters = 0LL;
      ExtendedParameters.PreferredNode = 0;
      v9 = &v7[6 * v8 + 14];
      *(_BYTE *)&ExtendedParameters.0 = 1;
      v9[2] = v7;
      v10 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x50uLL, ' pcI', &ExtendedParameters, 1u);
      if ( v10 )
      {
        v10[16] = 4;
        *((_QWORD *)v10 + 7) = AlpcpLookasidePacketCallbackRoutine;
        *((_QWORD *)v10 + 8) = v9;
        v10[72] = 1;
      }
      v9[1] = v10;
      if ( !v10 )
      {
        break;
      }
      v8 = (unsigned int)(v8 + 1);
      *v9 = *((_QWORD *)v7 + 4);
      *((_QWORD *)v7 + 4) = v9;
    }
    if ( (_DWORD)v8 )
    {
      v12 = (ULONG_PTR *)&v7[6 * v8 + 16];
      do
      {
        v12 -= 3;
        v13 = *v12;
        *(_QWORD *)(v13 + 56) = 0LL;
        IopFreeMiniCompletionPacket(v13);
        LODWORD(v8) = v8 - 1;
      }
      while ( (_DWORD)v8 );
    }
    ExFreePoolWithTag(v7, 0);
  }
  return 0LL;
}
