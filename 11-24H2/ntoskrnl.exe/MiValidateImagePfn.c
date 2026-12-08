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
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r14
  int v14; // r9d
  void *v15; // rsi
  char v16; // r8
  char v17; // r10
  int v18; // eax
  __int64 v19; // r12
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rax
  __int64 v22; // r9
  ULONG_PTR v23; // rbx
  int v24; // ebx
  char v25; // dl
  __int64 result; // rax
  __int64 v27; // rax
  int v28; // eax
  char v29; // [rsp+30h] [rbp-58h]
  int v30; // [rsp+90h] [rbp+8h]
  char v32; // [rsp+B0h] [rbp+28h]

  v10 = 48 * a7 - 0x220000000000LL;
  v11 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v12 = *(_QWORD *)(v11 + 40) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (*(_DWORD *)(a1 + 92) & 0xC0000) != 0 && !*(_QWORD *)(v11 + 64) )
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
    v32 = 0;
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
    v32 = 1;
  }
  v15 = 0LL;
  v30 = 0;
  v16 = 0;
  v29 = 0;
  v17 = 3;
  if ( (MiFlags & 0x2000) == 0 || (*(_DWORD *)(a1 + 92) & 0xC0000) == 0 )
  {
    if ( a9 )
    {
      LOBYTE(v18) = MiControlAreaHasHostRelocationsApplied(a1);
      if ( !v18 )
      {
        goto LABEL_8;
      }
      v16 = v14;
      v29 = v14;
    }
    goto LABEL_6;
  }
  if ( a9 )
  {
    LOBYTE(v28) = MiControlAreaHasHostRelocationsApplied(a1);
    if ( v28 )
    {
      v16 = v17;
      v29 = v17;
LABEL_6:
      v30 = v14;
    }
  }
LABEL_8:
  v19 = (__int64)(v13 << 25) >> 16;
  ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(v14 + (v17 & (unsigned __int8)-((v16 & 2) != 0)), v10);
  ValidPte = MiMakeValidPte(v13, a7, ProtectionPfnCompatible | 0x20000000u);
  v23 = ValidPte;
  if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && v13 >= MiGetPteAddress(0xFFFF800000000000uLL) )
  {
    MiCheckLinearProtectedPteAccessedBit(v13, v23, 128);
  }
  *(_QWORD *)v13 = v23;
  if ( !v30 )
  {
    goto LABEL_10;
  }
  v27 = MiRevertRelocatedImagePfn((__int64)(v13 << 25) >> 16, (__int64 *)a1, a4, v22, v29);
  v15 = (void *)v27;
  if ( v27 == -1 )
  {
    v15 = 0LL;
LABEL_10:
    v24 = SeValidateImageData(v12);
    if ( v24 < 0 )
    {
      _InterlockedIncrement(&dword_140E2D904);
      if ( v15 && (v29 & 2) != 0 )
      {
        KeCopyPage(v19, (__int64)v15);
      }
    }
    else
    {
      v25 = 0;
      if ( (MiFlags & 0x20000) != 0 && (*(_DWORD *)(a1 + 92) & 0xC0000) == 0 && ((*(_BYTE *)(v10 + 16) >> 5) & 2) != 0 )
      {
        v25 = 3;
      }
      if ( (*(_DWORD *)(v10 + 16) & 0x400LL) != 0 )
      {
        MiMarkPfnVerified(v10, v25);
      }
    }
    goto LABEL_14;
  }
  if ( v27 )
  {
    if ( (v29 & 2) == 0 )
    {
      v19 = v27;
    }
    goto LABEL_10;
  }
  v24 = -1073741670;
LABEL_14:
  if ( v32 )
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
  return (unsigned int)v24;
}
