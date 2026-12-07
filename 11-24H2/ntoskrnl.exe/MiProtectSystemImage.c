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
  __int64 v9; // rdx
  _OWORD *v10; // r14
  int v11; // r10d
  unsigned int *v12; // r9
  char *v13; // r8
  unsigned int v14; // ecx
  __int64 SectionAlignment; // rdx
  __int64 v16; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 PteAddress; // r13
  __int64 v19; // r11
  unsigned __int64 v20; // r12
  int v21; // r15d
  unsigned __int64 v22; // rbp
  unsigned __int64 v23; // r8
  int v24; // r9d
  __int64 v25; // rax
  unsigned int v26; // edx
  unsigned int v27; // r10d
  unsigned int v28; // eax
  unsigned int v29; // esi
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // r9d
  int v34; // r11d
  unsigned __int64 v35; // r10
  unsigned int v36; // eax
  unsigned __int64 v37; // r10
  int v38; // [rsp+30h] [rbp-98h]
  unsigned int v39; // [rsp+34h] [rbp-94h]
  int v41; // [rsp+3Ch] [rbp-8Ch]
  int v42; // [rsp+40h] [rbp-88h]
  unsigned __int64 v43; // [rsp+48h] [rbp-80h]
  unsigned __int64 v44; // [rsp+50h] [rbp-78h]
  PIMAGE_NT_HEADERS v46; // [rsp+60h] [rbp-68h]
  char *v47; // [rsp+68h] [rbp-60h]
  _OWORD v48[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v49; // [rsp+90h] [rbp-38h]

  v2 = *(char **)(a1 + 48);
  memset(v48, 0, sizeof(v48));
  v49 = 0LL;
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
    v46 = v7;
    v42 = *(_DWORD *)(a1 + 104) & 0x8000000;
    result = v2;
    NumberOfSections = v7->FileHeader.NumberOfSections;
    v9 = v7->OptionalHeader.SizeOfImage >> 12;
    v10 = (_OWORD *)((char *)&v7->OptionalHeader.Magic + v7->FileHeader.SizeOfOptionalHeader);
    v11 = v7->FileHeader.NumberOfSections;
    v12 = (unsigned int *)(v10 + 1);
    while ( v11 )
    {
      v13 = &v2[*(v12 - 1)];
      if ( v13 < result )
      {
        return result;
      }
      v14 = *v12;
      SectionAlignment = v7->OptionalHeader.SectionAlignment;
      if ( *v12 < *(v12 - 2) )
      {
        v14 = *(v12 - 2);
      }
      --v11;
      v16 = SectionAlignment + v14 - 1LL;
      v9 = -SectionAlignment;
      result = (char *)(v9 & (unsigned __int64)&v13[v16]);
      v12 += 10;
    }
    v41 = -1073741824;
    v47 = (char *)v10 + 40 * NumberOfSections - 1;
    PteAddress = MiGetPteAddress((unsigned __int64)v2, v9, v47, v12);
    v38 = 0;
    v20 = 0LL;
    v44 = PteAddress + 8 * v19;
    v21 = NumberOfSections + 1;
    do
    {
      if ( v21 == 1 )
      {
        HIDWORD(v49) = 0;
        v10 = v48;
        v43 = 0LL;
        v39 = 0;
        v22 = MiGetPteAddress(v17) + 8;
      }
      else
      {
        v43 = (unsigned __int64)&v2[*((unsigned int *)v10 + 3)];
        v25 = MiGetPteAddress(v43, *((unsigned int *)v10 + 2));
        v24 = v38;
        v22 = v25;
        if ( v27 < v26 )
        {
          v27 = v26;
        }
        v39 = v27;
      }
      if ( v20 && v22 > v20 )
      {
        v28 = MiComputeDriverProtection(v24);
        MiSetSystemCodeProtection(a1, v20, v20, v28, a2);
        if ( v20 == PteAddress )
        {
          PteAddress += 8LL;
        }
        v23 = (unsigned __int64)v47;
        v20 = 0LL;
        v38 = 0;
      }
      if ( v22 >= v44 )
      {
        result = (char *)v48;
        if ( v10 != v48 )
        {
          break;
        }
      }
      v29 = *((_DWORD *)v10 + 9) & 0xE0000000;
      if ( !v42 && ((MiFlags & 0x8000) == 0 || (*((_DWORD *)v10 + 9) & 0x20000000) == 0) )
      {
        v29 = *((_DWORD *)v10 + 9) & 0x60000000 | 0x80000000;
      }
      if ( v29 == v41 && (v30 = v46->OptionalHeader.SectionAlignment, v30 <= 0x1000) )
      {
        v31 = v30;
      }
      else
      {
        v32 = MiGetPteAddress(v23);
        v35 = v32;
        if ( v32 == v22 )
        {
          v35 = v32 - 8;
          v20 = v22;
          v38 = v34 | v29 | v33;
        }
        if ( v35 >= PteAddress )
        {
          v36 = MiComputeDriverProtection(v34);
          MiSetSystemCodeProtection(a1, PteAddress, v37, v36, a2);
        }
        PteAddress = v22;
        v41 = v29;
        v31 = v46->OptionalHeader.SectionAlignment;
      }
      v10 = (_OWORD *)((char *)v10 + 40);
      result = (char *)(v31 + v39);
      v17 = (-v31 & (unsigned __int64)&result[v43 - 1]) - 1;
      v47 = (char *)v17;
      --v21;
    }
    while ( v21 );
  }
  return result;
}
