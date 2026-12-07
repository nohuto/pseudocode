/*
 * XREFs of ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 * Callers:
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$0DB@@@YAXPEAU?$SYSMM_PUSHLOCK@$0DB@@@@Z
 *     ??$SmmReleasePushLockExclusive@$00@@YAXPEAU?$SYSMM_PUSHLOCK@$00@@@Z
 *     SmmAcquireBlock
 *     SmmGetLowerOrderFromPageCount
 *     SmmGetOrderBlockSizeInBytes
 *     SmmNotifyBytesAllocate
 *     SmmReleaseBlock
 */

__int64 __fastcall SmmAllocateLogicalAddressAt(
        struct SYSMM_LOGICAL_ALLOCATOR *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        struct SYSMM_LOGICAL_BLOCK **a5)
{
  unsigned __int64 *v5; // rbx
  __int64 *v7; // rdi
  _QWORD *v8; // r14
  __int64 v11; // r15
  unsigned __int64 v12; // r12
  const void *v13; // rcx
  unsigned __int8 LowerOrderFromPageCount; // al
  unsigned __int64 v15; // r9
  unsigned __int8 v16; // cl
  bool v17; // cf
  unsigned __int8 v18; // dl
  __int64 v19; // r8
  __int64 *v20; // rax
  __int64 OrderBlockSizeInBytes; // rax
  _QWORD *v22; // r8
  __int64 v23; // rdx
  __int64 *v24; // rdx

  v5 = (unsigned __int64 *)((char *)a1 + 1320);
  v7 = 0LL;
  v8 = 0LL;
  v11 = a2;
  v12 = a3;
  SmmAcquirePushLockExclusive<49>((unsigned __int64 *)a1 + 165);
  v13 = a4;
  while ( 1 )
  {
    if ( !v12 )
    {
      v8[2] = v13;
      *a5 = (struct SYSMM_LOGICAL_BLOCK *)v7;
      SmmNotifyBytesAllocate(a1, a3, a3);
      SmmReleasePushLockExclusive<1>(v5);
      return 0LL;
    }
    LowerOrderFromPageCount = SmmGetLowerOrderFromPageCount(v12 >> 12);
    v16 = v19;
    v17 = (unsigned __int8)v19 < LowerOrderFromPageCount;
    v18 = LowerOrderFromPageCount;
    LOBYTE(v19) = 1;
    if ( v17 )
    {
      v18 = v16;
    }
    v20 = SmmAcquireBlock((__int64)a1, v18, v19, v15);
    if ( !v20 )
    {
      break;
    }
    if ( v8 )
    {
      v8[3] = v20;
    }
    if ( !v7 )
    {
      v7 = v20;
    }
    OrderBlockSizeInBytes = SmmGetOrderBlockSizeInBytes(((unsigned __int64)v20[4] >> 53) & 0x3F);
    v13 = a4;
    v22[3] = 0LL;
    v12 -= OrderBlockSizeInBytes;
    v22[4] = v23 | 0x1010000000000000LL;
    v11 += OrderBlockSizeInBytes;
    v22[2] = a4;
    v8 = v22;
  }
  WdLogSingleEntry3(3LL, (__int64)a1, a2, a3);
  WdLogGlobalForLineNumber = 1928;
  while ( v7 )
  {
    v24 = v7;
    v7 = (__int64 *)v7[3];
    SmmReleaseBlock((__int64)a1, v24);
  }
  SmmReleasePushLockExclusive<1>(v5);
  return 3221225495LL;
}
