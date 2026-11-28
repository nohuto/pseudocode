/*
 * XREFs of ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x18025C200
 * Callers:
 *     <none>
 * Callees:
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x1800A134C (-Search@-$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z.c)
 *     DSA_DeleteItem @ 0x18037C1D0 (DSA_DeleteItem.c)
 */

__int64 __fastcall CBandWorkArea::RemoveBandDependency(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v6 = CDSA_Base<enum ZBID>::Search((HDSA *)(a1 + 24), (const enum ZBID *)&v10, v4, v5, v9, 1);
  if ( v6 == -1 )
    v7 = -2147023728;
  else
    v7 = !g_pfn_DSA_DeleteItem(*(HDSA *)(a1 + 24), v6) ? 0x80004005 : 0;
  ReleaseSRWLockExclusive(v2);
  return v7;
}
