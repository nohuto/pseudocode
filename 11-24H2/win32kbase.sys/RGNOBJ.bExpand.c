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

__int64 __fastcall RGNOBJ::bExpand(RGNOBJ *this, struct REGION_CORE *a2)
{
  unsigned int v2; // ebx
  const struct REGION_CORE *v5; // r8
  ULONG_PTR v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( qword_1402ADA58 )
  {
    return Win32kRS::RegionCore_bExpand((Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)), a2);
  }
  v6 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v6, (unsigned int)a2);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v6);
  if ( v6 )
  {
    RGNOBJ::vCopy((RGNOBJ *)&v6, this, v5);
    RGNOBJ::vSwap(this, (struct RGNOBJ *)&v6);
    v2 = 1;
  }
  else
  {
    EngSetLastError(8u);
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP(&v6);
  return v2;
}
