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
  const struct REGION_CORE *v8; // r8
  ULONG_PTR v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( qword_1402ADA58 )
  {
    return Win32kRS::RegionCore_bCopy(
             (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
             (struct REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL)),
             a3);
  }
  LODWORD(v9) = 0;
  if ( (unsigned int)RGNOBJ::bIsResizeRequiredBeforeCopyingRegion(this, a2, (unsigned int *)&v9) )
  {
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9, v9);
    if ( v9 )
    {
      RGNOBJ::vCopy((RGNOBJ *)&v9, a2, v8);
      v3 = RGNOBJAPI::bSwap(this, (struct RGNOBJ *)&v9);
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v9);
    return v3;
  }
  else
  {
    RGNOBJ::vCopy(this, a2, v6);
    return 1LL;
  }
}
