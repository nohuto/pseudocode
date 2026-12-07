/*
 * XREFs of MiSnapDriverRange
 * Callers:
 *     MiBackSingleImageWithPagefile
 *     MiCheckForDiscardableLongJumpTable
 *     MiDisablePagingOfDriver
 *     MiEnablePagingOfDriver
 *     MiFreeDriverInitialization
 *     MiHandleDriverNonPagedSections
 *     MiIdentifyImageDiscardablePages
 *     MiLockRegistryRecoverySection
 *     MiMarkKernelImageCfgBits
 *     MmDiscardDriverSection
 *     MmProtectDriverSection
 * Callees:
 *     __security_check_cookie
 *     MiGetPteAddress
 *     MiIsKernelHalPadSection
 *     MmImageSectionPagable
 *     RtlImageNtHeader
 */

__int64 __fastcall MiSnapDriverRange(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // esi
  void *v10; // rbx
  PIMAGE_NT_HEADERS v11; // rdx
  unsigned __int64 v12; // r10
  unsigned __int64 SectionAlignment; // r11
  __int64 NumberOfSections; // r9
  unsigned __int64 v15; // r14
  __int64 SizeOfOptionalHeader; // r8
  unsigned __int64 PteAddress; // rbp
  unsigned __int64 v18; // r13
  unsigned int *v19; // rdi
  __int64 v20; // r8
  unsigned int v21; // eax
  unsigned int v23; // ebx
  int v24; // eax
  bool v25; // cf
  int v26; // eax
  __int64 v27; // rax
  unsigned __int64 v28; // r11
  __int16 v29; // dx
  unsigned int v30; // ecx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  PVOID v33; // rax
  PVOID v34; // rt1
  bool v35; // zf
  unsigned int v36; // [rsp+20h] [rbp-B8h]
  unsigned int v37; // [rsp+24h] [rbp-B4h]
  unsigned __int64 v38; // [rsp+28h] [rbp-B0h]
  void *v41; // [rsp+58h] [rbp-80h]
  _IMAGE_NT_HEADERS64 *v42; // [rsp+60h] [rbp-78h]
  __int64 v43; // [rsp+68h] [rbp-70h]
  __int64 v44; // [rsp+70h] [rbp-68h] BYREF
  int v45; // [rsp+78h] [rbp-60h]
  __int128 v46; // [rsp+7Ch] [rbp-5Ch]
  __int64 v47; // [rsp+8Ch] [rbp-4Ch]
  int v48; // [rsp+94h] [rbp-44h]

  v6 = 0;
  v44 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  v46 = 0LL;
  v10 = *(void **)(a1 + 48);
  v47 = 0LL;
  v41 = v10;
  v11 = RtlImageNtHeader(v10);
  v42 = v11;
  v12 = a4 - (_QWORD)v10;
  SectionAlignment = v11->OptionalHeader.SectionAlignment;
  NumberOfSections = v11->FileHeader.NumberOfSections;
  v15 = (unsigned int)SectionAlignment;
  v38 = a4 - (_QWORD)v10;
  if ( SectionAlignment > 0x1000 )
  {
    v15 = 4096LL;
  }
  v37 = v11->FileHeader.NumberOfSections;
  if ( a2 > (unsigned int)NumberOfSections )
  {
    return 0LL;
  }
  SizeOfOptionalHeader = v11->FileHeader.SizeOfOptionalHeader;
  v43 = SizeOfOptionalHeader;
  v48 = 0x40000000;
  PteAddress = 0LL;
  v18 = 0LL;
  v19 = (unsigned int *)((char *)&v11->OptionalHeader.Magic
                       + 32 * NumberOfSections
                       + 8 * NumberOfSections
                       + SizeOfOptionalHeader);
  DWORD1(v46) = (_DWORD)v11 + SizeOfOptionalHeader + 8 * (NumberOfSections + 4 * NumberOfSections + 3) - (_DWORD)v10;
  v45 = DWORD1(v46);
  while ( a2 <= (unsigned int)NumberOfSections )
  {
    if ( a2 )
    {
      v19 = (unsigned int *)((char *)&v11->OptionalHeader + 32 * a2 + 8 * a2 + SizeOfOptionalHeader - 40);
    }
    else
    {
      v19 = (unsigned int *)&v44;
    }
    v20 = v19[4];
    v21 = v19[2];
    if ( (unsigned int)v20 < v21 )
    {
      v20 = v21;
    }
    v36 = v20;
    if ( a4 )
    {
      v32 = v19[3];
      if ( v12 >= v32 && v12 < (unsigned int)(v20 + v32) )
      {
        if ( (a3 & 0x40) != 0 && (v19[9] & 0x2000000) != 0 )
        {
          return 0LL;
        }
LABEL_28:
        if ( !PteAddress )
        {
          PteAddress = MiGetPteAddress(
                         ((unsigned __int64)v10 + v19[3] + 4095) & 0xFFFFFFFFFFFFF000uLL,
                         v11,
                         v20,
                         NumberOfSections);
        }
        v27 = MiGetPteAddress(-(__int64)v15 & ((unsigned __int64)v10 + v15 + (unsigned int)v20 + v19[3] - 1));
        v18 = v27;
        if ( (v29 & 0xFFF) == 0 || (a3 & 0xC) == 0 || v15 >= 0x1000 )
        {
          v18 = v27 - 8;
        }
        if ( v28 <= 0x1000 )
        {
          goto LABEL_35;
        }
      }
    }
    else
    {
      if ( (a3 & 8) != 0 )
      {
        v26 = (v19[9] & 0xE0000000) != 0;
        goto LABEL_27;
      }
      if ( (a3 & 1) != 0 )
      {
        v26 = MmImageSectionPagable((__int64)v19);
        goto LABEL_26;
      }
      if ( (a3 & 4) != 0 )
      {
        v23 = v19[9] & 0xE0000000;
        v24 = MmImageSectionPagable((__int64)v19);
        v25 = v23 != 0;
        v10 = v41;
        v26 = v25 && v24 == 0;
LABEL_26:
        v20 = v36;
        NumberOfSections = v37;
        v12 = v38;
        goto LABEL_27;
      }
      if ( (a3 & 0x10) != 0 )
      {
        v26 = v19[9] & 0x20000000;
LABEL_27:
        if ( v26 )
        {
          goto LABEL_28;
        }
        goto LABEL_20;
      }
      if ( (a3 & 0x20) != 0 )
      {
        if ( *(_BYTE *)v19 != 80
          || *((_BYTE *)v19 + 1) != 65
          || *((_BYTE *)v19 + 2) != 71
          || *((_BYTE *)v19 + 3) != 69
          || *((_BYTE *)v19 + 4) != 75 )
        {
          goto LABEL_20;
        }
        v35 = *((_BYTE *)v19 + 5) == 68;
      }
      else if ( a3 < 0 )
      {
        if ( *(_BYTE *)v19 != 80
          || *((_BYTE *)v19 + 1) != 65
          || *((_BYTE *)v19 + 2) != 71
          || *((_BYTE *)v19 + 3) != 69
          || *((_BYTE *)v19 + 4) != 67
          || *((_BYTE *)v19 + 5) != 77
          || *((_BYTE *)v19 + 6) != 82 )
        {
          goto LABEL_20;
        }
        v35 = *((_BYTE *)v19 + 7) == 67;
      }
      else
      {
        v11 = (PIMAGE_NT_HEADERS)*v19;
        if ( !(_DWORD)v11 && v19 != (unsigned int *)&v44 )
        {
          return 0LL;
        }
        if ( (*(_DWORD *)(a1 + 104) & 0x4000000) != 0 && (_DWORD)v11 == 1414090313 || (v19[9] & 0x2000000) == 0 )
        {
          goto LABEL_20;
        }
        v33 = *(PVOID *)(a1 + 48);
        if ( v33 != PsNtosImageBase )
        {
          v34 = *(PVOID *)&KeNumberProcessorsGroup0[17];
          if ( v33 != v34 )
          {
            goto LABEL_28;
          }
        }
        v35 = !MiIsKernelHalPadSection((__int64)v19);
      }
      if ( v35 )
      {
        goto LABEL_28;
      }
    }
LABEL_20:
    if ( PteAddress )
    {
      if ( PteAddress <= v18 )
      {
        *a5 = PteAddress;
        *a6 = v18;
        if ( a2 + 1 <= (unsigned int)NumberOfSections )
        {
          return a2 + 1;
        }
        return v6;
      }
      PteAddress = 0LL;
    }
LABEL_35:
    v11 = v42;
    ++a2;
    SizeOfOptionalHeader = v43;
  }
  if ( PteAddress )
  {
    v30 = v19[4];
    if ( v30 < v19[2] )
    {
      v30 = v19[2];
    }
    v31 = MiGetPteAddress(
            ((-(__int64)v15 & ((unsigned __int64)v10 + v15 + v19[3] + v30 - 1)) + 4095) & 0xFFFFFFFFFFFFF000uLL,
            v11,
            SizeOfOptionalHeader)
        - 8;
    if ( PteAddress <= v31 )
    {
      *a5 = PteAddress;
      *a6 = v31;
    }
  }
  return 0LL;
}
