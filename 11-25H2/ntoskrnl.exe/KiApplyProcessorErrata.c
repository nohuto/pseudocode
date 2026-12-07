/*
 * XREFs of KiApplyProcessorErrata
 * Callers:
 *     KiRestoreFeatureBits
 *     KiSetFeatureBits
 * Callees:
 *     Feature_2875967801__private_IsEnabledNoReportingNoInline
 *     HviIsAnyHypervisorPresent
 */

char __fastcall KiApplyProcessorErrata(_BYTE *a1)
{
  char v2; // al
  unsigned __int8 v3; // cl
  unsigned __int64 v4; // rax
  unsigned __int8 v5; // al
  _BYTE *v7; // [rsp+38h] [rbp+10h]

  v7 = a1 + 141;
  if ( a1[141] == 1 )
  {
    v2 = a1[64];
    if ( v2 > 15 && v2 != 17 && !HviIsAnyHypervisorPresent() )
    {
      __writemsr(0xC0011029, __readmsr(0xC0011029) | 2);
    }
  }
  if ( *v7 == 1 && a1[64] == 23 )
  {
    v3 = a1[67];
    if ( ((unsigned __int8)(v3 - 48) <= 0x1Fu || v3 >= 0x60u) && !HviIsAnyHypervisorPresent() )
    {
      __writemsr(0xC00110E3, __readmsr(0xC00110E3) | 2);
      __writemsr(0xC001102E, __readmsr(0xC001102E) | 0x200000000LL);
    }
  }
  LODWORD(v4) = Feature_2875967801__private_IsEnabledNoReportingNoInline();
  if ( (_DWORD)v4 )
  {
    LOBYTE(v4) = (_BYTE)v7;
    if ( *v7 == 1 && a1[64] == 23 )
    {
      v5 = a1[67];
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
