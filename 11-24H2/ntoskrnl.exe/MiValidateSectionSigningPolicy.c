/*
 * XREFs of MiValidateSectionSigningPolicy
 * Callers:
 *     MiCreateNewSection
 *     MiValidateExistingImage
 * Callees:
 *     EtwTimLogProhibitNonMicrosoftBinaries
 *     MiValidateSectionCreate
 *     SeCompareSigningLevels
 */

__int64 __fastcall MiValidateSectionSigningPolicy(
        unsigned int a1,
        PFILE_OBJECT a2,
        ULONG_PTR a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  int v13; // edx
  _KPROCESS *Process; // r12
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // edi
  char v18; // bl
  char v19; // r8
  char v20; // bl
  int v21; // ecx
  __int64 v22; // [rsp+28h] [rbp-40h]
  __int64 v23; // [rsp+30h] [rbp-38h]

  if ( a1 < 2 )
  {
    if ( (a7 & 6) == 0 )
    {
      return 0LL;
    }
    v13 = a6 | 0x2000000;
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( (a7 & 2) != 0 )
    {
      v13 = a6;
    }
    v15 = v13 | 0x800000;
    LOBYTE(v23) = a9;
    LOBYTE(v22) = a8;
    if ( (a7 & 8) == 0 )
    {
      v15 = v13;
    }
    v17 = MiValidateSectionCreate((ULONG_PTR)a2, a3, a4, a5, v15, v22, v23);
    if ( v17 < 0 )
    {
      v16 = (unsigned int)(a1 != 1) + 1;
      dword_140E2D878 = (a1 != 1) + 1;
    }
    v18 = *(_BYTE *)(*(_QWORD *)a3 + 15LL);
    if ( (a7 & 2) != 0 && v17 < 0 )
    {
      if ( v17 != -1073740760 || (a7 & 9) != 1 )
      {
        return (unsigned int)v17;
      }
      v19 = a8;
      v20 = v18 & 0xF;
      v21 = 2;
    }
    else
    {
      if ( (a7 & 4) == 0 )
      {
        return (unsigned int)v17;
      }
      if ( v17 < 0 )
      {
        return 0;
      }
      v20 = v18 & 0xF;
      LOBYTE(v16) = v20;
      if ( (unsigned int)SeCompareSigningLevels(v16) )
      {
        return (unsigned int)v17;
      }
      v19 = a9;
      v21 = 1;
    }
    EtwTimLogProhibitNonMicrosoftBinaries(v21, (__int64)Process, v19, v20, &a2->FileName.Length);
    return (unsigned int)v17;
  }
  return 3221225485LL;
}
