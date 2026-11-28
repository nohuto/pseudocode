/*
 * XREFs of EQoSpReturnUrlPolicy @ 0x14016F748
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x14016D9B4 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x14016DB64 (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x14016E50C (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x14016E530 (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x14016F0DC (EQoSpQueryAllocator.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

_DWORD *__fastcall EQoSpReturnUrlPolicy(__int64 a1, unsigned __int16 *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // r15
  _DWORD *Allocator; // rsi
  int v9; // eax
  bool v10; // zf
  unsigned int v11; // ebx
  _WORD *v12; // rax
  _WORD *v13; // r14
  __int64 v14; // rax
  _DWORD *v15; // rcx
  _DWORD *v16; // rdx
  __int64 v17; // r9
  int v18; // edx
  __int64 v19; // rax
  _QWORD *v20; // rbx
  __int16 v21; // cx
  __int64 v22; // rax
  __int64 v23; // rbx
  bool v24; // cl
  unsigned __int16 v25; // ax
  unsigned int v26; // r12d
  _WORD *v27; // rax
  _WORD *v28; // r14
  unsigned int v29; // r12d
  _WORD *v30; // rax
  _WORD *v31; // r14
  __int64 v32; // r14
  unsigned __int16 *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v37; // [rsp+60h] [rbp+40h] BYREF
  __int64 v38; // [rsp+68h] [rbp+48h] BYREF

  v37 = 0LL;
  v7 = 0LL;
  Allocator = (_DWORD *)EQoSpQueryAllocator(a3, 0x50u, 8, a4);
  if ( Allocator )
  {
    memset(Allocator, 0, 0x50uLL);
    v9 = Allocator[7] | 1;
    *Allocator = 1;
    v10 = EQoSPolicyUseNLA == 0;
    Allocator[7] = v9;
    if ( v10 )
      Allocator[7] = v9 | 6;
    *(_OWORD *)(Allocator + 9) = *(_OWORD *)((char *)&EQoSpWellKnownPolicyOwnerInformation
                                           + (*(_DWORD *)(a1 + 24) != 0 ? 0x14 : 0));
  }
  v11 = *a2;
  if ( (_WORD)v11 )
  {
    v12 = (_WORD *)EQoSpQueryAllocator(a3, v11 + 2, 2, &v37);
    v13 = v12;
    if ( v12 )
    {
      memmove(v12, *((const void **)a2 + 1), v11);
      v13[(unsigned __int64)*a2 >> 1] = 0;
      *((_QWORD *)Allocator + 2) = v37;
      *((_WORD *)Allocator + 12) = *a2;
    }
  }
  if ( Allocator )
    v7 = Allocator + 16;
  if ( (*((_DWORD *)a2 + 15) & 1) == 0 )
  {
    v14 = EQoSpQueryAllocator(a3, 0x48u, 8, &v37);
    if ( v14 )
    {
      *(_DWORD *)(v14 + 44) = 0;
      v15 = a2 + 28;
      *(_DWORD *)(v14 + 68) = 0;
      v16 = (_DWORD *)(v14 + 48);
      *(_DWORD *)v14 = 4719592;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_DWORD *)(v14 + 16) = 1;
      *(_WORD *)(v14 + 20) = a2[28];
      *(_OWORD *)(v14 + 24) = 0LL;
      *(_DWORD *)(v14 + 40) = 0;
      if ( *(_WORD *)(v14 + 20) == 2 )
        EQoSpCopyIPv4AddressAndPrefix(v15, v16);
      else
        EQoSpCopyIPv6AddressAndPrefix((__int64)v15, (__int64)v16);
      *v7 = v37;
      v7 = (_QWORD *)(v17 + 8);
    }
  }
  v18 = *(_DWORD *)(a1 + 24);
  if ( v18 )
  {
    v19 = EQoSpQueryAllocator(a3, v18 + 16, 8, &v37);
    if ( v19 )
    {
      *(_WORD *)v19 = 1003;
      v20 = (_QWORD *)(v19 + 8);
      v21 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_WORD *)(v19 + 2) = v21 + 16;
      memmove((void *)(v19 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v7 = v37;
      v7 = v20;
    }
  }
  v22 = EQoSpQueryAllocator(a3, 0x38u, 8, &v37);
  v23 = v22;
  if ( v22 )
  {
    *(_DWORD *)v22 = 3671022;
    *(_QWORD *)(v22 + 8) = 0LL;
    v24 = (a2[8] & 0x20) != 0;
    v38 = 0LL;
    *(_BYTE *)(v22 + 16) = v24;
    *(_BYTE *)(v22 + 17) = a2[8] & 1;
    v25 = 0;
    if ( (a2[8] & 0x10) == 0 )
      v25 = a2[9];
    *(_WORD *)(v23 + 18) = v25;
    v26 = a2[12];
    v27 = (_WORD *)EQoSpQueryAllocator(a3, v26 + 2, 2, &v38);
    v28 = v27;
    if ( v27 )
    {
      memmove(v27, *((const void **)a2 + 4), v26);
      v28[(unsigned __int64)a2[12] >> 1] = 0;
      *(_QWORD *)(v23 + 24) = v38;
      *(_DWORD *)(v23 + 32) = a2[12];
    }
    v29 = a2[20];
    v30 = (_WORD *)EQoSpQueryAllocator(a3, v29 + 2, 2, &v38);
    v31 = v30;
    if ( v30 )
    {
      memmove(v30, *((const void **)a2 + 6), v29);
      v31[(unsigned __int64)a2[20] >> 1] = 0;
      *(_QWORD *)(v23 + 40) = v38;
      *(_DWORD *)(v23 + 48) = a2[20];
    }
    *v7 = v37;
    v7 = (_QWORD *)(v23 + 8);
  }
  if ( Allocator )
    v7 = Allocator + 18;
  v32 = *((_QWORD *)a2 + 11);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v32 + 16));
  v33 = a2 + 44;
  if ( *(_BYTE *)(v32 + 41) != 0xFF )
  {
    v34 = EQoSpQueryAllocator(a3, 0x18u, 8, &v37);
    if ( v34 )
    {
      *(_DWORD *)v34 = 1574865;
      *(_QWORD *)(v34 + 8) = 0LL;
      v33 = a2 + 44;
      *(_BYTE *)(v34 + 16) = *(_BYTE *)(v32 + 41);
      *v7 = v37;
      v7 = (_QWORD *)(v34 + 8);
    }
  }
  if ( *(_QWORD *)(v32 + 64) == -1LL )
  {
    if ( *(_QWORD *)(v32 + 72) == -1LL )
      goto LABEL_38;
  }
  else
  {
    v33 = a2 + 44;
  }
  v35 = EQoSpQueryAllocator(a3, 0x28u, 8, &v37);
  if ( v35 )
  {
    *(_DWORD *)v35 = 2623443;
    *(_QWORD *)(v35 + 8) = 0LL;
    *(_QWORD *)(v35 + 16) = *(_QWORD *)(v32 + 64);
    *(_QWORD *)(v35 + 32) = *(_QWORD *)(v32 + 72);
    *(_QWORD *)(v35 + 24) = *(_QWORD *)(v32 + 80);
    *v7 = v37;
  }
LABEL_38:
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v33 + 24LL));
  return Allocator;
}
