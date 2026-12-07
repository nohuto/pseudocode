/*
 * XREFs of ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?RegionCore_fill_path_with_outline@Win32kRS@@YAHPEBVREGION_CORE@@AEAVEPATHOBJ@@PEBVEXFORMOBJ@@@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     EngSetLastError
 */

__int64 __fastcall RGNOBJ::bCreate(
        RGNOBJ *this,
        struct EPATHOBJ *a2,
        const struct EXFORMOBJR *a3,
        const struct EXFORMOBJ *a4)
{
  unsigned int v4; // ebx
  __int64 v7; // rcx
  unsigned int sizeScan; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  const struct REGION_CORE *v12; // r8
  ULONG_PTR v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  v7 = *(_QWORD *)this;
  if ( qword_1402AEA78 )
  {
    return Win32kRS::RegionCore_fill_path_with_outline((Win32kRS *)((v7 + 24) & -(__int64)(v7 != 0)), a2, a3, a4);
  }
  sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)(v7 + 24));
  v14 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v14, sizeScan, v10, v11);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v14);
  if ( v14 )
  {
    RGNOBJ::vCopy((RGNOBJ *)&v14, this, v12);
    v4 = RGNOBJ::bOutline((RGNOBJ *)&v14, a2, a3);
  }
  else
  {
    EngSetLastError(8u);
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP(&v14);
  return v4;
}
