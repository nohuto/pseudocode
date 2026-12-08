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
  _OWORD *v10; // r14
  int v11; // r10d
  int *v12; // r9
  char *v13; // r8
  int v14; // ecx
  unsigned __int64 v15; // r8
  unsigned __int64 PteAddress; // r13
  __int64 v17; // r11
  unsigned __int64 v18; // r12
  int v19; // r15d
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // r8
  int v22; // r9d
  __int64 v23; // rax
  unsigned int v24; // edx
  unsigned int v25; // r10d
  unsigned int v26; // eax
  unsigned int v27; // esi
  unsigned int v28; // eax
  __int64 SectionAlignment; // rcx
  __int64 v30; // rax
  int v31; // r9d
  int v32; // r11d
  unsigned __int64 v33; // r10
  unsigned int v34; // eax
  unsigned __int64 v35; // r10
  int v36; // [rsp+30h] [rbp-98h]
  unsigned int v37; // [rsp+34h] [rbp-94h]
  int v39; // [rsp+3Ch] [rbp-8Ch]
  int v40; // [rsp+40h] [rbp-88h]
  unsigned __int64 v41; // [rsp+48h] [rbp-80h]
  unsigned __int64 v42; // [rsp+50h] [rbp-78h]
  PIMAGE_NT_HEADERS v44; // [rsp+60h] [rbp-68h]
  char *v45; // [rsp+68h] [rbp-60h]
  _OWORD v46[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v47; // [rsp+90h] [rbp-38h]

  v2 = *(char **)(a1 + 48);
  memset(v46, 0, sizeof(v46));
  v47 = 0LL;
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
    v44 = v8;
    v40 = *(_DWORD *)(a1 + 104) & 0x8000000;
    result = v2;
    NumberOfSections = v8->FileHeader.NumberOfSections;
    v10 = (_OWORD *)((char *)&v8->OptionalHeader.Magic + v8->FileHeader.SizeOfOptionalHeader);
    v11 = v8->FileHeader.NumberOfSections;
    v12 = (int *)(v10 + 1);
    while ( v11 )
    {
      v13 = &v2[*(v12 - 1)];
      if ( v13 < result )
      {
        return result;
      }
      v14 = *v12;
      if ( *v12 < (unsigned int)*(v12 - 2) )
      {
        v14 = *(v12 - 2);
      }
      --v11;
      result = (char *)(-(__int64)v8->OptionalHeader.SectionAlignment & (unsigned __int64)&v13[v8->OptionalHeader.SectionAlignment
                                                                                             - 1
                                                                                             + v14]);
      v12 += 10;
    }
    v39 = -1073741824;
    v45 = (char *)v10 + 40 * NumberOfSections - 1;
    PteAddress = MiGetPteAddress((unsigned __int64)v2);
    v36 = 0;
    v18 = 0LL;
    v42 = PteAddress + 8 * v17;
    v19 = NumberOfSections + 1;
    do
    {
      if ( v19 == 1 )
      {
        HIDWORD(v47) = 0;
        v10 = v46;
        v41 = 0LL;
        v37 = 0;
        v20 = MiGetPteAddress(v15) + 8;
      }
      else
      {
        v41 = (unsigned __int64)&v2[*((unsigned int *)v10 + 3)];
        v23 = MiGetPteAddress(v41);
        v22 = v36;
        v20 = v23;
        if ( v25 < v24 )
        {
          v25 = v24;
        }
        v37 = v25;
      }
      if ( v18 && v20 > v18 )
      {
        v26 = MiComputeDriverProtection(v22);
        MiSetSystemCodeProtection(a1, v18, v18, v26, a2);
        if ( v18 == PteAddress )
        {
          PteAddress += 8LL;
        }
        v21 = (unsigned __int64)v45;
        v18 = 0LL;
        v36 = 0;
      }
      if ( v20 >= v42 )
      {
        result = (char *)v46;
        if ( v10 != v46 )
        {
          break;
        }
      }
      v27 = *((_DWORD *)v10 + 9) & 0xE0000000;
      if ( !v40 && ((MiFlags & 0x8000) == 0 || (*((_DWORD *)v10 + 9) & 0x20000000) == 0) )
      {
        v27 = *((_DWORD *)v10 + 9) & 0x60000000 | 0x80000000;
      }
      if ( v27 == v39 && (v28 = v44->OptionalHeader.SectionAlignment, v28 <= 0x1000) )
      {
        SectionAlignment = v28;
      }
      else
      {
        v30 = MiGetPteAddress(v21);
        v33 = v30;
        if ( v30 == v20 )
        {
          v33 = v30 - 8;
          v18 = v20;
          v36 = v32 | v27 | v31;
        }
        if ( v33 >= PteAddress )
        {
          v34 = MiComputeDriverProtection(v32);
          MiSetSystemCodeProtection(a1, PteAddress, v35, v34, a2);
        }
        PteAddress = v20;
        v39 = v27;
        SectionAlignment = v44->OptionalHeader.SectionAlignment;
      }
      v10 = (_OWORD *)((char *)v10 + 40);
      result = (char *)(SectionAlignment + v37);
      v15 = (-SectionAlignment & (unsigned __int64)&result[v41 - 1]) - 1;
      v45 = (char *)v15;
      --v19;
    }
    while ( v19 );
  }
  return result;
}
