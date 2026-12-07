/*
 * XREFs of KiFreeProcessorStacks
 * Callers:
 *     KiFreeProcessorStateInitializationParameters
 * Callees:
 *     KiDeleteKernelShadowStack
 *     MmDeleteKernelStack
 *     MmFreeIndependentPages
 *     MmFreeIsrStack
 *     MmSetPageProtection
 */

char __fastcall KiFreeProcessorStacks(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rax
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+48h] [rbp-20h]
  __int128 v16; // [rsp+50h] [rbp-18h]

  v1 = a1[8];
  v3 = 5LL;
  if ( v1 )
  {
    v13 = 0LL;
    DWORD1(v13) = 5;
    v14 = 0LL;
    v16 = 0LL;
    v15 = v1;
    MmDeleteKernelStack((__int64)&v13);
  }
  v4 = a1[9];
  if ( v4 )
  {
    MmFreeIsrStack(v4);
  }
  v5 = a1[10];
  if ( v5 )
  {
    MmFreeIsrStack(v5);
  }
  v6 = a1 + 11;
  v7 = 5LL;
  do
  {
    if ( *v6 )
    {
      MmFreeIsrStack(*v6);
    }
    ++v6;
    --v7;
  }
  while ( v7 );
  v8 = a1[16];
  if ( v8 )
  {
    KiDeleteKernelShadowStack(0LL, a1[17], 4, 0, v8 + 8);
  }
  v9 = a1[28];
  if ( v9 )
  {
    MmSetPageProtection(v9, 0x1000uLL, 4u);
    MmFreeIndependentPages(a1[28], 0x1000uLL);
  }
  v10 = a1 + 23;
  do
  {
    v11 = *(v10 - 5);
    if ( v11 )
    {
      LOBYTE(v11) = KiDeleteKernelShadowStack(0LL, *v10, 3, 0, *(v10 - 5));
    }
    ++v10;
    --v3;
  }
  while ( v3 );
  return v11;
}
