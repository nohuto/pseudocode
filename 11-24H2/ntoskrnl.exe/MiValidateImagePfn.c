/*
 * XREFs of MiValidateImagePfn
 * Callers:
 *     MiValidateInPage
 *     MiWalkEntireImage
 * Callees:
 *     ExFreePoolWithTag
 *     KeCopyPage
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiControlAreaHasHostRelocationsApplied
 *     MiGetPteAddress
 *     MiGetSectionStrongImageReference
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiMarkPfnVerified
 *     MiReleaseFaultPte
 *     MiReleasePtes
 *     MiReserveFaultPte
 *     MiReservePtes
 *     MiRevertRelocatedImagePfn
 *     SeValidateImageData
 */

__int64 __fastcall MiValidateImagePfn(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        char a6,
        __int64 a7,
        int a8,
        int a9)
{
  __int64 v10; // r13
  _QWORD *v11; // rbx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r14
  int v14; // r9d
  void *v15; // rsi
  int v16; // edx
  char v17; // r8
  char v18; // r10
  int v19; // ebp
  int v20; // eax
  __int64 v21; // r12
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rax
  __int64 v24; // r9
  ULONG_PTR v25; // rbx
  int v26; // ebx
  char v27; // dl
  __int64 result; // rax
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // [rsp+20h] [rbp-68h]
  char v32; // [rsp+30h] [rbp-58h]
  int v33; // [rsp+90h] [rbp+8h]
  char v37; // [rsp+B0h] [rbp+28h]

  v10 = 48 * a7 - 0x220000000000LL;
  v11 = (_QWORD *)(*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL);
  v12 = v11[5] & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (*(_DWORD *)(a1 + 92) & 0xC0000) != 0 && !v11[8] )
  {
    result = MiGetSectionStrongImageReference(*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v13 = MiReservePtes(&qword_140E376E8, 1LL);
  if ( v13 )
  {
    v37 = 0;
    v14 = 1;
  }
  else
  {
    if ( ((MiFlags & 0x2000) == 0 || (*(_DWORD *)(a1 + 92) & 0xC0000) == 0) && !a9 )
    {
      return 3221225626LL;
    }
    v13 = MiReserveFaultPte();
    if ( !v13 )
    {
      return 3221225626LL;
    }
    v14 = 1;
    v37 = 1;
  }
  v15 = 0LL;
  v16 = a8 | 2;
  v33 = 0;
  v17 = 0;
  v32 = 0;
  v18 = 3;
  if ( (a6 & 2) == 0 )
  {
    v16 = a8;
  }
  if ( (MiFlags & 0x2000) == 0 || (*(_DWORD *)(a1 + 92) & 0xC0000) == 0 )
  {
    v19 = v16;
    if ( a9 )
    {
      LOBYTE(v20) = MiControlAreaHasHostRelocationsApplied(a1);
      if ( !v20 )
      {
        goto LABEL_10;
      }
      v17 = v14;
      v32 = v14;
    }
    goto LABEL_8;
  }
  v19 = v16;
  if ( a9 )
  {
    LOBYTE(v30) = MiControlAreaHasHostRelocationsApplied(a1);
    if ( !v30 )
    {
      goto LABEL_10;
    }
    v17 = v18;
    v32 = v18;
LABEL_8:
    v33 = v14;
    goto LABEL_10;
  }
  if ( v11[4] )
  {
    v19 = v16 | 1;
  }
LABEL_10:
  v21 = (__int64)(v13 << 25) >> 16;
  ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(v14 + (v18 & (unsigned __int8)-((v17 & 2) != 0)), v10);
  ValidPte = MiMakeValidPte(v13, a7, ProtectionPfnCompatible | 0x20000000u);
  v25 = ValidPte;
  if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && v13 >= MiGetPteAddress(0xFFFF800000000000uLL) )
  {
    MiCheckLinearProtectedPteAccessedBit(v13, v25, 128);
  }
  *(_QWORD *)v13 = v25;
  if ( !v33 )
  {
    goto LABEL_12;
  }
  v29 = MiRevertRelocatedImagePfn((__int64)(v13 << 25) >> 16, (__int64 *)a1, a4, v24, v32);
  v15 = (void *)v29;
  if ( v29 == -1 )
  {
    v15 = 0LL;
LABEL_12:
    LODWORD(v31) = v19;
    v26 = SeValidateImageData(v12, v21, 4096LL, a2, v31, a3);
    if ( v26 < 0 )
    {
      _InterlockedIncrement(&dword_140E2D904);
      if ( v15 && (v32 & 2) != 0 )
      {
        KeCopyPage(v21, (__int64)v15, 1LL);
      }
    }
    else
    {
      v27 = 0;
      if ( (MiFlags & 0x20000) != 0 && (*(_DWORD *)(a1 + 92) & 0xC0000) == 0 && ((*(_BYTE *)(v10 + 16) >> 5) & 2) != 0 )
      {
        v27 = 3;
      }
      if ( (*(_DWORD *)(v10 + 16) & 0x400LL) != 0 )
      {
        MiMarkPfnVerified(v10, v27);
      }
    }
    goto LABEL_16;
  }
  if ( v29 )
  {
    if ( (v32 & 2) == 0 )
    {
      v21 = v29;
    }
    goto LABEL_12;
  }
  v26 = -1073741670;
LABEL_16:
  if ( v37 )
  {
    MiReleaseFaultPte((_QWORD *)v13);
  }
  else
  {
    MiReleasePtes((__int64)&qword_140E376E8, v13, 1u);
  }
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  return (unsigned int)v26;
}
