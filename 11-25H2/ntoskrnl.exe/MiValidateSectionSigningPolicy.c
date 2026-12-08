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
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // edi
  char v19; // bl
  char v20; // r8
  char v21; // bl
  int v22; // ecx
  __int64 v23; // [rsp+28h] [rbp-40h]
  __int64 v24; // [rsp+30h] [rbp-38h]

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
    LOBYTE(v24) = a9;
    LOBYTE(v23) = a8;
    if ( (a7 & 8) == 0 )
    {
      v15 = v13;
    }
    v18 = MiValidateSectionCreate((ULONG_PTR)a2, a3, a4, a5, v15, v23, v24);
    if ( v18 < 0 )
    {
      v17 = (unsigned int)(a1 != 1) + 1;
      dword_140E2D978 = (a1 != 1) + 1;
    }
    v19 = *(_BYTE *)(*(_QWORD *)a3 + 15LL);
    if ( (a7 & 2) != 0 && v18 < 0 )
    {
      if ( v18 != -1073740760 || (a7 & 9) != 1 )
      {
        return (unsigned int)v18;
      }
      v20 = a8;
      v21 = v19 & 0xF;
      v22 = 2;
    }
    else
    {
      if ( (a7 & 4) == 0 )
      {
        return (unsigned int)v18;
      }
      if ( v18 < 0 )
      {
        return 0;
      }
      v21 = v19 & 0xF;
      LOBYTE(v16) = a9;
      LOBYTE(v17) = v21;
      if ( (unsigned int)SeCompareSigningLevels(v17, v16) )
      {
        return (unsigned int)v18;
      }
      v20 = a9;
      v22 = 1;
    }
    EtwTimLogProhibitNonMicrosoftBinaries(v22, (__int64)Process, v20, v21, &a2->FileName.Length);
    return (unsigned int)v18;
  }
  return 3221225485LL;
}
