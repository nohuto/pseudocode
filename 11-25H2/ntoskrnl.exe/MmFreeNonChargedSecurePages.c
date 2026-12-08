/*
 * XREFs of MmFreeNonChargedSecurePages
 * Callers:
 *     PspIumAllocatePartitionState
 *     PspIumFreePartitionPages
 *     PspIumFreePartitionState
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MiFreePagesFromMdl
 *     MiFreeSecureKernelPage
 *     MiPartitionObjectToPartition
 *     MiReleaseNonPagedResources
 *     PsDereferencePartition
 */

void __fastcall MmFreeNonChargedSecurePages(ULONG **BugCheckParameter2, int a2, unsigned int a3, __int64 *a4)
{
  unsigned __int64 v4; // rdi
  ULONG *v8; // rbx
  unsigned __int8 CurrentIrql; // r12
  __int64 *v10; // r15
  __int64 v11; // [rsp+28h] [rbp-D8h]
  _BYTE v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR v13; // [rsp+44h] [rbp-BCh] BYREF
  ULONG_PTR BugCheckParameter2a; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v15; // [rsp+58h] [rbp-A8h]
  __int16 v16; // [rsp+5Ah] [rbp-A6h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  int v18; // [rsp+78h] [rbp-88h]
  int v19; // [rsp+7Ch] [rbp-84h]

  v4 = a3;
  v12[0] = 0;
  memset_0(&BugCheckParameter2a, 0, 0xB0uLL);
  LODWORD(v13) = 0;
  v8 = MiPartitionObjectToPartition(BugCheckParameter2, 1, v12);
  CurrentIrql = KeGetCurrentIrql();
  v10 = &a4[v4];
  while ( a4 < v10 )
  {
    MiFreeSecureKernelPage(*a4, (__int64)v8, 0, (ULONG_PTR)&BugCheckParameter2a, &v13, v11, CurrentIrql == 2);
    if ( !a2 && _InterlockedDecrement64((volatile signed __int64 *)v8 + 54) < 0 )
    {
      KeBugCheckEx(0x1Au, 0x42403uLL, (ULONG_PTR)v8, 0LL, 0LL);
    }
    ++a4;
  }
  if ( (_DWORD)v13 )
  {
    BugCheckParameter2a = 0LL;
    v17 = 0LL;
    v19 = 0;
    v18 = (_DWORD)v13 << 12;
    v16 = 2;
    v15 = 8 * (v13 + 6);
    MiFreePagesFromMdl((ULONG_PTR)&BugCheckParameter2a, 0, 0, 0LL);
  }
  if ( a2 )
  {
    MiReleaseNonPagedResources((__int64)v8, v4);
  }
  if ( v12[0] )
  {
    PsDereferencePartition(*((_QWORD *)v8 + 23));
  }
}
