/*
 * XREFs of ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?RegionCore_vCopy@Win32kRS@@YAXPEAVREGION_CORE@@PEBV2@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

__int64 __fastcall RGNOBJAPI::iCombine(RGNOBJAPI *this, struct RGNOBJ *a2, struct RGNOBJ *a3, unsigned int a4)
{
  unsigned int sizeScan; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // r8
  Win32kRS *v16; // [rsp+20h] [rbp-10h] BYREF
  Win32kRS *v17; // [rsp+28h] [rbp-8h] BYREF
  ULONG_PTR v18; // [rsp+50h] [rbp+20h] BYREF

  sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)this + 24LL));
  v18 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v18, sizeScan, v9, v10);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v18);
  if ( !v18 )
  {
    goto LABEL_9;
  }
  if ( qword_1402AEA78 )
  {
    Win32kRS::RegionCore_vCopy(
      (Win32kRS *)((v18 + 24) & -(__int64)(v18 != 0)),
      (struct REGION_CORE *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
      (const struct REGION_CORE *)(v18 + 24));
  }
  else
  {
    v15 = *(_QWORD *)this;
    v17 = (Win32kRS *)((v18 + 24) & -(__int64)(v18 != 0));
    v16 = (Win32kRS *)((v15 + 24) & -(__int64)(v15 != 0));
    RGNCOREOBJ::vCopy(&v17, &v16);
  }
  v11 = RGNOBJ::iCombine((RGNOBJ *)&v18, a2, a3, a4);
  if ( v11 && (unsigned int)RGNOBJAPI::bSwap(this, (struct RGNOBJ *)&v18, v12, v13) )
  {
    if ( v18 )
    {
      PopThreadGuardedObject((_QWORD *)(v18 + 80));
    }
    RGNOBJ::vDeleteRGNOBJ(&v18);
    return v11;
  }
  else
  {
LABEL_9:
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v18);
    return 0LL;
  }
}
