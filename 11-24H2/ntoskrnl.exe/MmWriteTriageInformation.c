/*
 * XREFs of MmWriteTriageInformation
 * Callers:
 *     IoFillTriageDumpBuffer
 * Callees:
 *     ExVerifySuite
 *     RtlGetNtProductType
 */

__int64 __fastcall MmWriteTriageInformation(_OWORD *a1)
{
  int v2; // ebx
  unsigned int v3; // ecx
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-50h]
  __int128 v6; // [rsp+30h] [rbp-40h]
  __int128 v7; // [rsp+40h] [rbp-30h]
  __int128 v8; // [rsp+50h] [rbp-20h]
  __int128 v9; // [rsp+60h] [rbp-10h]
  _NT_PRODUCT_TYPE NtProductType; // [rsp+80h] [rbp+10h] BYREF

  NtProductType = 0;
  v2 = VerifierTriageActionTaken;
  *(_QWORD *)&v5 = 0x5000000001LL;
  DWORD2(v5) = MmSpecialPoolTag;
  RtlGetNtProductType(&NtProductType);
  if ( NtProductType != NtProductWinNt
    || ExVerifySuite(EmbeddedNT)
    || ExVerifySuite(EmbeddedRestricted)
    || ExVerifySuite(SecurityAppliance) )
  {
    v2 |= 0x80000000;
  }
  LODWORD(v6) = MmVerifierData;
  v3 = (unsigned __int8)MiFlags;
  *((_QWORD *)&v6 + 1) = qword_140E376D8;
  *(_QWORD *)&v7 = qword_140E2CBC8;
  *((_QWORD *)&v7 + 1) = qword_140E376E0;
  *(_QWORD *)&v8 = qword_140E376D0;
  *((_QWORD *)&v8 + 1) = qword_140E3D8C0;
  *(_QWORD *)&v9 = qword_140E3CF40;
  result = qword_140E3CF48;
  HIDWORD(v5) = v2;
  *a1 = v5;
  DWORD1(v6) = (v3 >> 1) & 1;
  a1[1] = v6;
  *((_QWORD *)&v9 + 1) = result;
  a1[2] = v7;
  a1[3] = v8;
  a1[4] = v9;
  return result;
}
