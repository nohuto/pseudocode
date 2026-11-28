/*
 * XREFs of NtfsLockFileRange @ 0x14002B870
 * Callers:
 *     NtfsNonCachedIo @ 0x140214D70 (NtfsNonCachedIo.c)
 *     NtfsLockSystemFilePages @ 0x14028DB74 (NtfsLockSystemFilePages.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 *     NtfsMapStream @ 0x1401CE920 (NtfsMapStream.c)
 */

struct _MDL *__fastcall NtfsLockFileRange(__int64 a1, __int64 a2, unsigned __int64 a3, ULONG a4)
{
  PVOID v7; // r9
  struct _MDL *v8; // r14
  struct _MDL *v9; // r12
  int v10; // r8d
  ULONG v11; // ebx
  struct _MDL *Mdl; // rax
  struct _MDL *v13; // r15
  PVOID Bcb; // [rsp+38h] [rbp-60h] BYREF
  struct _MDL *v16; // [rsp+40h] [rbp-58h]
  PVOID VirtualAddress; // [rsp+48h] [rbp-50h] BYREF
  struct _MDL *v18; // [rsp+50h] [rbp-48h]
  __int64 v19; // [rsp+A8h] [rbp+10h]

  v19 = a2;
  v7 = 0LL;
  Bcb = 0LL;
  VirtualAddress = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  v9 = 0LL;
  v16 = 0LL;
  v10 = *(_DWORD *)(a2 + 452);
  if ( v10 )
  {
    a4 = (-v10 & (v10 + a3 + a4 - 1)) - (a3 & -v10);
    a3 &= -v10;
  }
  while ( a4 )
  {
    if ( a4 >= (__int64)(((a3 + 0x40000) & 0xFFFFFFFFFFFC0000uLL) - a3) )
      v11 = ((a3 + 0x40000) & 0xFFFC0000) - a3;
    else
      v11 = a4;
    NtfsMapStream(a1, a2, a3, v11, &Bcb, &VirtualAddress);
    Mdl = IoAllocateMdl(VirtualAddress, v11, 0, 0, 0LL);
    v13 = Mdl;
    v16 = Mdl;
    if ( !Mdl )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2266u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 795238LL);
    }
    MmProbeAndLockPages(Mdl, 0, IoReadAccess);
    if ( v8 )
    {
      v9->Next = v13;
    }
    else
    {
      v8 = v13;
      v18 = v13;
    }
    v9 = v13;
    v16 = 0LL;
    v7 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v7 = 0LL;
      Bcb = 0LL;
    }
    a4 -= v11;
    a3 += v11;
    a2 = v19;
  }
  if ( v7 )
    CcUnpinData(v7);
  return v8;
}
