/*
 * XREFs of KiApplyProcessorErrata
 * Callers:
 *     KiRestoreFeatureBits
 *     KiSetFeatureBits
 * Callees:
 *     Feature_2875967801__private_IsEnabledNoReportingNoInline
 *     HviIsAnyHypervisorPresent
 */

char __fastcall KiApplyProcessorErrata(struct _KPRCB *a1)
{
  char CpuType; // al
  unsigned __int8 CpuModel; // cl
  unsigned __int64 v4; // rax
  unsigned __int8 v5; // al
  unsigned __int8 *p_CpuVendor; // [rsp+38h] [rbp+10h]

  p_CpuVendor = &a1->CpuVendor;
  if ( a1->CpuVendor == 1 )
  {
    CpuType = a1->CpuType;
    if ( CpuType > 15 && CpuType != 17 && !HviIsAnyHypervisorPresent() )
    {
      __writemsr(0xC0011029, __readmsr(0xC0011029) | 2);
    }
  }
  if ( *p_CpuVendor == 1 && a1->CpuType == 23 )
  {
    CpuModel = a1->CpuModel;
    if ( ((unsigned __int8)(CpuModel - 48) <= 0x1Fu || CpuModel >= 0x60u) && !HviIsAnyHypervisorPresent() )
    {
      __writemsr(0xC00110E3, __readmsr(0xC00110E3) | 2);
      __writemsr(0xC001102E, __readmsr(0xC001102E) | 0x200000000LL);
    }
  }
  LODWORD(v4) = Feature_2875967801__private_IsEnabledNoReportingNoInline();
  if ( (_DWORD)v4 )
  {
    LOBYTE(v4) = (_BYTE)p_CpuVendor;
    if ( *p_CpuVendor == 1 && a1->CpuType == 23 )
    {
      v5 = a1->CpuModel;
      if ( v5 <= 0x2Fu || (LOBYTE(v4) = v5 - 80, (unsigned __int8)v4 <= 0xFu) )
      {
        LOBYTE(v4) = HviIsAnyHypervisorPresent();
        if ( !(_BYTE)v4 )
        {
          v4 = __readmsr(0xC0011028) | 0x200;
          __writemsr(0xC0011028, v4);
        }
      }
    }
  }
  return v4;
}
