/*
 * XREFs of MiProtectSystemImage
 * Callers:
 *     MiDriverLoadSucceeded
 *     MiWriteProtectSystemImages
 *     MmLoadSystemImageEx
 * Callees:
 *     __security_check_cookie
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiActOnLargeKernelHalPages
 *     MiComputeDriverProtection
 *     MiGetPteAddress
 *     MiSetSystemCodeProtection
 *     RtlImageNtHeader
 */

char *__fastcall MiProtectSystemImage(__int64 a1, int a2)
{
  char *v2; // rdi
  char *result; // rax
  unsigned int v6; // ebx
  PIMAGE_NT_HEADERS v7; // rsi
  __int64 NumberOfSections; // r15
  _OWORD *v9; // r14
  int v10; // r10d
  int *v11; // r9
  char *v12; // r8
  int v13; // ecx
  unsigned __int64 v14; // r8
  unsigned __int64 PteAddress; // r13
  __int64 v16; // r11
  unsigned __int64 v17; // r12
  int v18; // r15d
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // r8
  int v21; // r9d
  __int64 v22; // rax
  unsigned int v23; // edx
  unsigned int v24; // r10d
  unsigned int v25; // eax
  unsigned int v26; // esi
  unsigned int v27; // eax
  __int64 SectionAlignment; // rcx
  __int64 v29; // rax
  int v30; // r9d
  int v31; // r11d
  unsigned __int64 v32; // r10
  unsigned int v33; // eax
  unsigned __int64 v34; // r10
  int v35; // [rsp+30h] [rbp-98h]
  unsigned int v36; // [rsp+34h] [rbp-94h]
  int v38; // [rsp+3Ch] [rbp-8Ch]
  int v39; // [rsp+40h] [rbp-88h]
  unsigned __int64 v40; // [rsp+48h] [rbp-80h]
  unsigned __int64 v41; // [rsp+50h] [rbp-78h]
  PIMAGE_NT_HEADERS v43; // [rsp+60h] [rbp-68h]
  char *v44; // [rsp+68h] [rbp-60h]
  _OWORD v45[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v46; // [rsp+90h] [rbp-38h]

  v2 = *(char **)(a1 + 48);
  memset(v45, 0, sizeof(v45));
  v46 = 0LL;
  result = (char *)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v2);
  v6 = 0;
  if ( (_DWORD)result )
  {
    if ( v2 == PsNtosImageBase || v2 == PsHalImageBase )
    {
      LOBYTE(v6) = a2 != 0;
      return (char *)MiActOnLargeKernelHalPages(v2, (__int64)MiProtectLargeKernelHalRange, v6);
    }
  }
  else
  {
    v7 = RtlImageNtHeader(v2);
    v43 = v7;
    v39 = *(_DWORD *)(a1 + 104) & 0x8000000;
    result = v2;
    NumberOfSections = v7->FileHeader.NumberOfSections;
    v9 = (_OWORD *)((char *)&v7->OptionalHeader.Magic + v7->FileHeader.SizeOfOptionalHeader);
    v10 = v7->FileHeader.NumberOfSections;
    v11 = (int *)(v9 + 1);
    while ( v10 )
    {
      v12 = &v2[*(v11 - 1)];
      if ( v12 < result )
      {
        return result;
      }
      v13 = *v11;
      if ( *v11 < (unsigned int)*(v11 - 2) )
      {
        v13 = *(v11 - 2);
      }
      --v10;
      result = (char *)(-(__int64)v7->OptionalHeader.SectionAlignment & (unsigned __int64)&v12[v7->OptionalHeader.SectionAlignment
                                                                                             - 1
                                                                                             + v13]);
      v11 += 10;
    }
    v38 = -1073741824;
    v44 = (char *)v9 + 40 * NumberOfSections - 1;
    PteAddress = MiGetPteAddress((unsigned __int64)v2);
    v35 = 0;
    v17 = 0LL;
    v41 = PteAddress + 8 * v16;
    v18 = NumberOfSections + 1;
    do
    {
      if ( v18 == 1 )
      {
        HIDWORD(v46) = 0;
        v9 = v45;
        v40 = 0LL;
        v36 = 0;
        v19 = MiGetPteAddress(v14) + 8;
      }
      else
      {
        v40 = (unsigned __int64)&v2[*((unsigned int *)v9 + 3)];
        v22 = MiGetPteAddress(v40);
        v21 = v35;
        v19 = v22;
        if ( v24 < v23 )
        {
          v24 = v23;
        }
        v36 = v24;
      }
      if ( v17 && v19 > v17 )
      {
        v25 = MiComputeDriverProtection(v21);
        MiSetSystemCodeProtection(a1, v17, v17, v25, a2);
        if ( v17 == PteAddress )
        {
          PteAddress += 8LL;
        }
        v20 = (unsigned __int64)v44;
        v17 = 0LL;
        v35 = 0;
      }
      if ( v19 >= v41 )
      {
        result = (char *)v45;
        if ( v9 != v45 )
        {
          break;
        }
      }
      v26 = *((_DWORD *)v9 + 9) & 0xE0000000;
      if ( !v39 && ((MiFlags & 0x8000) == 0 || (*((_DWORD *)v9 + 9) & 0x20000000) == 0) )
      {
        v26 = *((_DWORD *)v9 + 9) & 0x60000000 | 0x80000000;
      }
      if ( v26 == v38 && (v27 = v43->OptionalHeader.SectionAlignment, v27 <= 0x1000) )
      {
        SectionAlignment = v27;
      }
      else
      {
        v29 = MiGetPteAddress(v20);
        v32 = v29;
        if ( v29 == v19 )
        {
          v32 = v29 - 8;
          v17 = v19;
          v35 = v31 | v26 | v30;
        }
        if ( v32 >= PteAddress )
        {
          v33 = MiComputeDriverProtection(v31);
          MiSetSystemCodeProtection(a1, PteAddress, v34, v33, a2);
        }
        PteAddress = v19;
        v38 = v26;
        SectionAlignment = v43->OptionalHeader.SectionAlignment;
      }
      v9 = (_OWORD *)((char *)v9 + 40);
      result = (char *)(SectionAlignment + v36);
      v14 = (-SectionAlignment & (unsigned __int64)&result[v40 - 1]) - 1;
      v44 = (char *)v14;
      --v18;
    }
    while ( v18 );
  }
  return result;
}
