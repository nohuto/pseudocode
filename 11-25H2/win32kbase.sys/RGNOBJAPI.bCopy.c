/*
 * XREFs of ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 * Callers:
 *     GreCopyVisRgn
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNOBJ@@IEAAHAEAV1@PEAK@Z
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?RegionCore_bCopy@Win32kRS@@YA_NPEAVREGION_CORE@@PEBV2@@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 */

__int64 __fastcall RGNOBJAPI::bCopy(RGNOBJAPI *this, struct RGNOBJ *a2, const struct REGION_CORE *a3)
{
  unsigned int v3; // ebx
  const struct REGION_CORE *v6; // r8
  __int64 v7; // r9
  const struct REGION_CORE *v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  ULONG_PTR v12; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( qword_1402AEA78 )
  {
    return Win32kRS::RegionCore_bCopy(
             (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
             (struct REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL)),
             a3);
  }
  LODWORD(v12) = 0;
  if ( (unsigned int)RGNOBJ::bIsResizeRequiredBeforeCopyingRegion(this, a2, (unsigned int *)&v12) )
  {
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12, (unsigned int)v12, (__int64)v6, v7);
    if ( v12 )
    {
      RGNOBJ::vCopy((RGNOBJ *)&v12, a2, v9);
      v3 = RGNOBJAPI::bSwap(this, (struct RGNOBJ *)&v12, v10, v11);
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v12);
    return v3;
  }
  else
  {
    RGNOBJ::vCopy(this, a2, v6);
    return 1LL;
  }
}
