/*
 * XREFs of MiCreatePerNodeZeroingConductor
 * Callers:
 *     MiZeroPageThread
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiGetNodeSystemInformation
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall MiCreatePerNodeZeroingConductor(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // rsi
  __int64 NodeSystemInformation; // rax
  unsigned int v8; // edx
  ULONG_PTR v9; // r9
  __int64 v10; // r14
  unsigned __int64 PoolMm; // rax
  _BYTE *v12; // rdi
  _QWORD *v14; // rax
  ULONG_PTR v15; // r9
  __int128 **v16; // rax
  int v17; // ebx
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  __int128 v19; // [rsp+58h] [rbp-40h] BYREF

  v18 = 0LL;
  v6 = *(_QWORD *)(a1 + 16) + 57216LL * a2;
  NodeSystemInformation = MiGetNodeSystemInformation(a2);
  v9 = v8;
  LODWORD(v9) = v8 | 0x80000000;
  v10 = NodeSystemInformation;
  PoolMm = ExAllocatePoolMm(0x40uLL, 0x418uLL, 1666869581, v9);
  v12 = (_BYTE *)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  *(_DWORD *)(PoolMm + 56) = a2;
  *(_QWORD *)(PoolMm + 48) = a1;
  v14 = (_QWORD *)(PoolMm + 112);
  v14[1] = v14;
  *v14 = v14;
  v12[80] = a3;
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 128LL);
  v16 = (__int128 **)&qword_140E2DD58;
  if ( (*(_BYTE *)(v10 + 36) & 1) == 0 )
  {
    v16 = (__int128 **)v10;
  }
  v19 = **v16;
  v17 = PsCreateSystemThreadEx(
          (__int64)&v18,
          0x1FFFFF,
          0LL,
          v15,
          0LL,
          (__int64)MiNodeZeroConductor,
          (__int64)v12,
          &v19,
          0LL);
  if ( v17 < 0 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  else
  {
    *(_QWORD *)(v6 + 15288) = v18;
  }
  return (unsigned int)v17;
}
