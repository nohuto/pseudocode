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
  char *v7; // rt1
  PIMAGE_NT_HEADERS v8; // rsi
  __int64 NumberOfSections; // r15
  __int64 v10; // rdx
  _OWORD *v11; // r14
  int v12; // r10d
  unsigned int *v13; // r9
  char *v14; // r8
  unsigned int v15; // ecx
  __int64 SectionAlignment; // rdx
  __int64 v17; // rax
  unsigned __int64 v18; // r8
  unsigned __int64 PteAddress; // r13
  __int64 v20; // r11
  unsigned __int64 v21; // r12
  int v22; // r15d
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // r8
  int v25; // r9d
  __int64 v26; // rax
  unsigned int v27; // edx
  unsigned int v28; // r10d
  unsigned int v29; // eax
  unsigned int v30; // esi
  unsigned int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // r9d
  int v35; // r11d
  unsigned __int64 v36; // r10
  unsigned int v37; // eax
  unsigned __int64 v38; // r10
  int v39; // [rsp+30h] [rbp-98h]
  unsigned int v40; // [rsp+34h] [rbp-94h]
  int v42; // [rsp+3Ch] [rbp-8Ch]
  int v43; // [rsp+40h] [rbp-88h]
  unsigned __int64 v44; // [rsp+48h] [rbp-80h]
  unsigned __int64 v45; // [rsp+50h] [rbp-78h]
  PIMAGE_NT_HEADERS v47; // [rsp+60h] [rbp-68h]
  char *v48; // [rsp+68h] [rbp-60h]
  _OWORD v49[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v50; // [rsp+90h] [rbp-38h]

  v2 = *(char **)(a1 + 48);
  memset(v49, 0, sizeof(v49));
  v50 = 0LL;
  result = (char *)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v2);
  v6 = 0;
  if ( (_DWORD)result )
  {
    if ( v2 == PsNtosImageBase || (v7 = *(char **)&KeNumberProcessorsGroup0[17], v2 == v7) )
    {
      LOBYTE(v6) = a2 != 0;
      return (char *)MiActOnLargeKernelHalPages(v2, (__int64)MiProtectLargeKernelHalRange, v6);
    }
  }
  else
  {
    v8 = RtlImageNtHeader(v2);
    v47 = v8;
    v43 = *(_DWORD *)(a1 + 104) & 0x8000000;
    result = v2;
    NumberOfSections = v8->FileHeader.NumberOfSections;
    v10 = v8->OptionalHeader.SizeOfImage >> 12;
    v11 = (_OWORD *)((char *)&v8->OptionalHeader.Magic + v8->FileHeader.SizeOfOptionalHeader);
    v12 = v8->FileHeader.NumberOfSections;
    v13 = (unsigned int *)(v11 + 1);
    while ( v12 )
    {
      v14 = &v2[*(v13 - 1)];
      if ( v14 < result )
      {
        return result;
      }
      v15 = *v13;
      SectionAlignment = v8->OptionalHeader.SectionAlignment;
      if ( *v13 < *(v13 - 2) )
      {
        v15 = *(v13 - 2);
      }
      --v12;
      v17 = SectionAlignment + v15 - 1LL;
      v10 = -SectionAlignment;
      result = (char *)(v10 & (unsigned __int64)&v14[v17]);
      v13 += 10;
    }
    v42 = -1073741824;
    v48 = (char *)v11 + 40 * NumberOfSections - 1;
    PteAddress = MiGetPteAddress((unsigned __int64)v2, v10, v48, v13);
    v39 = 0;
    v21 = 0LL;
    v45 = PteAddress + 8 * v20;
    v22 = NumberOfSections + 1;
    do
    {
      if ( v22 == 1 )
      {
        HIDWORD(v50) = 0;
        v11 = v49;
        v44 = 0LL;
        v40 = 0;
        v23 = MiGetPteAddress(v18) + 8;
      }
      else
      {
        v44 = (unsigned __int64)&v2[*((unsigned int *)v11 + 3)];
        v26 = MiGetPteAddress(v44, *((unsigned int *)v11 + 2));
        v25 = v39;
        v23 = v26;
        if ( v28 < v27 )
        {
          v28 = v27;
        }
        v40 = v28;
      }
      if ( v21 && v23 > v21 )
      {
        v29 = MiComputeDriverProtection(v25);
        MiSetSystemCodeProtection(a1, v21, v21, v29, a2);
        if ( v21 == PteAddress )
        {
          PteAddress += 8LL;
        }
        v24 = (unsigned __int64)v48;
        v21 = 0LL;
        v39 = 0;
      }
      if ( v23 >= v45 )
      {
        result = (char *)v49;
        if ( v11 != v49 )
        {
          break;
        }
      }
      v30 = *((_DWORD *)v11 + 9) & 0xE0000000;
      if ( !v43 && ((MiFlags & 0x8000) == 0 || (*((_DWORD *)v11 + 9) & 0x20000000) == 0) )
      {
        v30 = *((_DWORD *)v11 + 9) & 0x60000000 | 0x80000000;
      }
      if ( v30 == v42 && (v31 = v47->OptionalHeader.SectionAlignment, v31 <= 0x1000) )
      {
        v32 = v31;
      }
      else
      {
        v33 = MiGetPteAddress(v24);
        v36 = v33;
        if ( v33 == v23 )
        {
          v36 = v33 - 8;
          v21 = v23;
          v39 = v35 | v30 | v34;
        }
        if ( v36 >= PteAddress )
        {
          v37 = MiComputeDriverProtection(v35);
          MiSetSystemCodeProtection(a1, PteAddress, v38, v37, a2);
        }
        PteAddress = v23;
        v42 = v30;
        v32 = v47->OptionalHeader.SectionAlignment;
      }
      v11 = (_OWORD *)((char *)v11 + 40);
      result = (char *)(v32 + v40);
      v18 = (-v32 & (unsigned __int64)&result[v44 - 1]) - 1;
      v48 = (char *)v18;
      --v22;
    }
    while ( v22 );
  }
  return result;
}
