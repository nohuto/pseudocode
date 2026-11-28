/*
 * XREFs of NtfsRepairTrackFileName @ 0x1400502B0
 * Callers:
 *     NtfsRepairClearInUse @ 0x1400F6450 (NtfsRepairClearInUse.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 */

void __fastcall NtfsRepairTrackFileName(unsigned __int8 *a1, __int64 a2)
{
  __int16 v2; // bp
  void *v4; // rcx
  unsigned __int16 v5; // bp
  unsigned __int16 v7; // di
  unsigned __int16 *v8; // r14
  PVOID PoolWithTag; // rax

  v2 = a1[64];
  v4 = *(void **)(a2 + 32);
  v5 = 2 * v2;
  v7 = v5 + 2;
  if ( !v4 )
  {
    v8 = (unsigned __int16 *)(a2 + 26);
    goto LABEL_8;
  }
  if ( (a1[65] & 1) != 0 && (*(_DWORD *)(a2 + 12) & 4) == 0 )
  {
    v8 = (unsigned __int16 *)(a2 + 26);
    PoolWithTag = *(PVOID *)(a2 + 32);
    if ( *(_WORD *)(a2 + 26) < v7 )
    {
      ExFreePoolWithTag(v4, 0);
      v4 = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
      PoolWithTag = 0LL;
      *v8 = 0;
      *(_WORD *)(a2 + 24) = 0;
    }
    if ( v4 )
    {
      if ( !PoolWithTag )
        return;
      goto LABEL_11;
    }
LABEL_8:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int16)(v5 + 2), 0x4846744Eu);
    *(_QWORD *)(a2 + 32) = PoolWithTag;
    if ( !PoolWithTag )
      return;
    *v8 = v7;
LABEL_11:
    memmove(PoolWithTag, a1 + 66, v5);
    *(_WORD *)(a2 + 24) = v5;
    if ( (a1[65] & 1) != 0 )
      *(_DWORD *)(a2 + 12) |= 4u;
  }
}
