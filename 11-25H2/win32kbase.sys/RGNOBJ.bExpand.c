/*
 * XREFs of ?bExpand@RGNOBJ@@QEAAHK@Z
 * Callers:
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bAddScans@RGNMEMOBJ@@AEAAHJPEAVEDGE@@K@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?RegionCore_bExpand@Win32kRS@@YAHPEAVREGION_CORE@@K@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     EngSetLastError
 */

__int64 __fastcall RGNOBJ::bExpand(RGNOBJ *this, struct REGION_CORE *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  const struct REGION_CORE *v7; // r8
  ULONG_PTR v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( qword_1402AEA78 )
  {
    return Win32kRS::RegionCore_bExpand((Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)), a2);
  }
  v8 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v8, (__int64)a2, a3, a4);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v8);
  if ( v8 )
  {
    RGNOBJ::vCopy((RGNOBJ *)&v8, this, v7);
    RGNOBJ::vSwap(this, (struct RGNOBJ *)&v8);
    v4 = 1;
  }
  else
  {
    EngSetLastError(8u);
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP(&v8);
  return v4;
}
