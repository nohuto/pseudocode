/*
 * XREFs of MiInitializeSystemImageRegion
 * Callers:
 *     MiInitSystem
 * Callees:
 *     __security_check_cookie
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAllocatePool
 *     MiCreateInitialSystemWsles
 *     MiFreeKernelPadSections
 *     MiInitializeBootLoadedDriverPfns
 *     MiInitializeDriverPtes
 *     MiInitializeDynamicRegion
 *     MiSplitBitmapPages
 *     MxMarkActiveDriverBits
 *     RtlClearBitsEx
 */

__int64 __fastcall MiInitializeSystemImageRegion(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r8
  unsigned __int64 *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rsi
  _QWORD *v8; // rdi
  unsigned __int64 i; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // ebx
  PVOID Pool; // rax
  char v15[8]; // [rsp+30h] [rbp-68h] BYREF
  char v16; // [rsp+38h] [rbp-60h] BYREF

  v1 = qword_140E38E40;
  v3 = qword_140E38E38;
  if ( !(unsigned int)MiInitializeDynamicRegion(11, qword_140E38E38, qword_140E38E40) )
  {
    return 0LL;
  }
  v4 = v3 + v1 - 1;
  v5 = (unsigned __int64 *)&v16;
  v6 = 4LL;
  do
  {
    v3 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v4 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *(v5 - 1) = v3;
    *v5 = v4;
    v5 += 2;
    --v6;
  }
  while ( v6 );
  MxMarkActiveDriverBits((unsigned __int64 *)&qword_140E2F170, (signed __int64 **)v3, v4, (__int64)v15, 3);
  v7 = qword_140E2F178;
  v8 = (_QWORD *)((((unsigned __int64)qword_140E2F178 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  for ( i = 0LL; i < qword_140E2F170; i += 0x8000LL )
  {
    if ( (*v8 & 0x800LL) == 0 )
    {
      if ( !(unsigned int)MiSplitBitmapPages(4u, v7, 8LL, 0LL) )
      {
        return 0LL;
      }
      RtlClearBitsEx((__int64)&qword_140E2F170, i, 0x8000uLL);
    }
    v7 += 4096LL;
    ++v8;
  }
  qword_140E2DAD8 = 0LL;
  qword_140E2DB00 = 0LL;
  v10 = 0LL;
  qword_140E2F170 = i;
  while ( !(_DWORD)v10 )
  {
    v11 = qword_140E2DAC0[v10];
    v12 = (*(_DWORD *)(v11 + 64) >> 12) + ((*(_DWORD *)(v11 + 64) & 0xFFF) != 0);
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(*(_QWORD *)(v11 + 48)) )
    {
      v12 = (v12 + 511) & 0xFFFFFE00;
    }
    Pool = MiAllocatePool(0x40uLL, 8 * (((v12 & 0x3F) != 0) + (v12 >> 6)), 538987885);
    if ( !Pool )
    {
      return 0LL;
    }
    v10 = 1LL;
    qword_140E2DAC8[0] = v12;
    qword_140E2DAC8[1] = Pool;
  }
  if ( !(unsigned int)MiInitializeBootLoadedDriverPfns(a1)
    || !(unsigned int)MiInitializeDriverPtes(a1)
    || !MiCreateInitialSystemWsles() )
  {
    return 0LL;
  }
  MiFreeKernelPadSections(
    *(_QWORD **)(qword_140E2DAC0[0] + 48),
    *(_QWORD *)(qword_140E2DAC0[0] + 48) + *(_DWORD *)(qword_140E2DAC0[0] + 64));
  return 1LL;
}
