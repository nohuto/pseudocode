/*
 * XREFs of MmFreeSecureKernelPages
 * Callers:
 *     PspIumAllocatePhysicalPages
 *     PspIumFreePhysicalPages
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFreePagesFromMdl
 *     MiFreeSecureKernelPage
 */

void __fastcall MmFreeSecureKernelPages(__int64 a1, int a2)
{
  __int64 *v4; // rbx
  unsigned __int64 v5; // r14
  __int64 v6; // r12
  unsigned __int8 CurrentIrql; // al
  BOOL v8; // esi
  __int64 v9; // [rsp+28h] [rbp-D8h]
  _DWORD v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v12; // [rsp+58h] [rbp-A8h]
  __int16 v13; // [rsp+5Ah] [rbp-A6h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+7Ch] [rbp-84h]

  memset_0(&BugCheckParameter2, 0, 0xB0uLL);
  v4 = (__int64 *)(a1 + 48);
  v5 = a1 + 48 + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 40) >> 12);
  v6 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(48LL * *(_QWORD *)(a1 + 48) - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  CurrentIrql = KeGetCurrentIrql();
  v10[0] = 0;
  if ( a1 + 48 < v5 )
  {
    v8 = CurrentIrql == 2;
    do
    {
      MiFreeSecureKernelPage(*v4++, v6, a2, (ULONG_PTR)&BugCheckParameter2, v10, v9, v8);
    }
    while ( (unsigned __int64)v4 < v5 );
    if ( v10[0] )
    {
      BugCheckParameter2 = 0LL;
      v14 = 0LL;
      v16 = 0;
      v15 = v10[0] << 12;
      v12 = 8 * (LOWORD(v10[0]) + 6);
      v13 = 2;
      MiFreePagesFromMdl((ULONG_PTR)&BugCheckParameter2, 0, 0, 0LL);
    }
  }
  *(_WORD *)(a1 + 10) &= ~2u;
}
