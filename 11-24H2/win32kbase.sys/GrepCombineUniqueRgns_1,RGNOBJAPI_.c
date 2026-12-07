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

__int64 __fastcall GrepCombineUniqueRgns<1,RGNOBJAPI>(RGNOBJAPI *this, struct RGNOBJ *a2, struct RGNOBJ *a3, int a4)
{
  __int64 v9; // rcx
  unsigned int sizeScan; // eax
  __int64 v11; // r8
  Win32kRS *v12; // [rsp+20h] [rbp-10h] BYREF
  Win32kRS *v13; // [rsp+28h] [rbp-8h] BYREF
  ULONG_PTR v14; // [rsp+58h] [rbp+28h] BYREF

  if ( !*(_QWORD *)a2 || !*(_QWORD *)a3 || (v9 = *(_QWORD *)this) == 0 )
  {
    EngSetLastError(6u);
    return 0LL;
  }
  sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)(v9 + 24));
  v14 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v14, sizeScan);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v14);
  if ( !v14 )
  {
    goto LABEL_14;
  }
  if ( qword_1402ADA58 )
  {
    Win32kRS::RegionCore_vCopy(
      (Win32kRS *)((v14 + 24) & -(__int64)(v14 != 0)),
      (struct REGION_CORE *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
      (const struct REGION_CORE *)(v14 + 24));
  }
  else
  {
    v11 = *(_QWORD *)this;
    v13 = (Win32kRS *)((v14 + 24) & -(__int64)(v14 != 0));
    v12 = (Win32kRS *)((v11 + 24) & -(__int64)(v11 != 0));
    RGNCOREOBJ::vCopy(&v13, &v12);
  }
  if ( !(unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v14, a2, a3, a4)
    || !(unsigned int)RGNOBJAPI::bSwap(this, (struct RGNOBJ *)&v14) )
  {
LABEL_14:
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v14);
    return 0LL;
  }
  if ( v14 )
  {
    PopThreadGuardedObject((_QWORD *)(v14 + 80));
  }
  RGNOBJ::vDeleteRGNOBJ(&v14);
  return RGNOBJ::iComplexity(this);
}
