/*
 * XREFs of ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 * Callers:
 *     GreCombineRgn
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?RegionCore_vCopy@Win32kRS@@YAXPEAVREGION_CORE@@PEBV2@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

__int64 __fastcall GrepCombineUniqueRgns<1,RGNOBJAPI>(
        RGNOBJAPI *this,
        struct RGNOBJ *a2,
        struct RGNOBJ *a3,
        unsigned int a4)
{
  __int64 v9; // rcx
  unsigned int sizeScan; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  Win32kRS *v16; // [rsp+20h] [rbp-10h] BYREF
  Win32kRS *v17; // [rsp+28h] [rbp-8h] BYREF
  ULONG_PTR v18; // [rsp+58h] [rbp+28h] BYREF

  if ( !*(_QWORD *)a2 || !*(_QWORD *)a3 || (v9 = *(_QWORD *)this) == 0 )
  {
    EngSetLastError(6u);
    return 0LL;
  }
  sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)(v9 + 24));
  v18 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v18, sizeScan, v11, v12);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v18);
  if ( !v18 )
  {
    goto LABEL_14;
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
  if ( !(unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v18, a2, a3, a4)
    || !(unsigned int)RGNOBJAPI::bSwap(this, (struct RGNOBJ *)&v18, v13, v14) )
  {
LABEL_14:
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v18);
    return 0LL;
  }
  if ( v18 )
  {
    PopThreadGuardedObject((_QWORD *)(v18 + 80));
  }
  RGNOBJ::vDeleteRGNOBJ(&v18);
  return RGNOBJ::iComplexity(this);
}
