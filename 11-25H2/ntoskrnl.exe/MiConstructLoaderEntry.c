/*
 * XREFs of MiConstructLoaderEntry
 * Callers:
 *     MiInitializeLoadedModuleList
 *     MmLoadSystemImageEx
 * Callees:
 *     ExFreePoolWithTag
 *     IoIsDeviceEjectable
 *     memmove
 *     memset_0
 *     MiAllocatePool
 *     MiBackSingleImageWithPagefile
 *     MiCaptureImageExceptionValues
 *     MiChargeResident
 *     MiDereferenceControlAreaFile
 *     MiGetExtendedLoaderBitmap
 *     MiInitializeImageSectionLocks
 *     MiLockdownSections
 *     MiManageSubsectionView
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     RtlImageNtHeader
 */

__int64 __fastcall MiConstructLoaderEntry(__int64 a1, const void **a2, const void **a3, int a4, __int64 *a5)
{
  ULONG_PTR v8; // rdx
  void *v9; // r15
  _WORD *Pool; // rax
  _WORD *v11; // r14
  PIMAGE_NT_HEADERS v12; // rsi
  unsigned __int64 NumberOfSections; // r9
  unsigned int v14; // ebx
  unsigned int v15; // edx
  int v16; // ecx
  int v17; // ecx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbp
  ULONG_PTR v20; // rdx
  PVOID v21; // rax
  __int64 v22; // rbx
  __int64 v23; // r12
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // eax
  _OWORD *v28; // rax
  __int64 v29; // rdx
  __int128 v30; // xmm1
  int v31; // edi
  PVOID v32; // rax
  PVOID v33; // rt1
  __int16 v34; // ax
  __int64 v35; // rcx
  char *v36; // r14
  unsigned __int64 v37; // r14
  unsigned __int8 v38; // cl
  int v39; // edx
  ULONG_PTR v40; // rax
  __int64 v41; // rdx
  unsigned __int64 v42; // r8
  __int64 v43; // [rsp+20h] [rbp-108h]
  __int128 v44; // [rsp+28h] [rbp-100h]
  __int64 v45; // [rsp+38h] [rbp-F0h]
  unsigned __int64 v46; // [rsp+40h] [rbp-E8h]
  unsigned __int64 v47; // [rsp+50h] [rbp-D8h] BYREF
  char v48[208]; // [rsp+58h] [rbp-D0h] BYREF
  int v49; // [rsp+140h] [rbp+18h]

  v43 = 0LL;
  v8 = *(unsigned __int16 *)a3 + 2LL;
  *a5 = 0LL;
  DWORD1(v44) = 0;
  v9 = 0LL;
  Pool = MiAllocatePool(0x100uLL, v8, 1413770573);
  *((_QWORD *)&v44 + 1) = Pool;
  v11 = Pool;
  if ( !Pool )
  {
    goto LABEL_13;
  }
  LOWORD(v44) = *(_WORD *)a3;
  WORD1(v44) = *(_WORD *)a3;
  memmove(Pool, a3[1], *(unsigned __int16 *)a3);
  v11[(unsigned __int64)*(unsigned __int16 *)a3 >> 1] = 0;
  v46 = *(_QWORD *)(a1 + 48);
  v12 = RtlImageNtHeader((PVOID)v46);
  NumberOfSections = v12->FileHeader.NumberOfSections;
  v49 = v12->FileHeader.NumberOfSections;
  if ( 0xFFFFFFFFFFFFFFFFuLL / NumberOfSections < 0xC )
  {
    v14 = -1073741520;
LABEL_14:
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    return v14;
  }
  v15 = (v12->OptionalHeader.SizeOfImage >> 12) + ((v12->OptionalHeader.SizeOfImage & 0xFFF) != 0);
  v16 = -((v15 & 0x3F) != 0);
  v15 >>= 6;
  v17 = -v16;
  v45 = 8 * (v15 + v17 + 2);
  v18 = v45 + 304;
  if ( !(8 * (v15 + v17 + 2)) )
  {
    goto LABEL_5;
  }
  v19 = (*(unsigned __int16 *)a2 + 9LL) & 0xFFFFFFFFFFFFFFF8uLL;
  v20 = v18 + v19;
  if ( v18 + v19 <= v18 )
  {
    goto LABEL_5;
  }
  if ( (_DWORD)NumberOfSections )
  {
    if ( v20 + 12 * NumberOfSections > v20 )
    {
      v20 += 12 * NumberOfSections;
      goto LABEL_10;
    }
LABEL_5:
    v14 = -1073741701;
    goto LABEL_14;
  }
LABEL_10:
  v21 = MiAllocatePool(0x40uLL, v20, 1682730317);
  v22 = (__int64)v21;
  if ( !v21
    || (v23 = *(_QWORD *)(a1 + 112), v9 = v21, v23)
    && (v24 = *(_QWORD *)MiSectionControlArea(*(_QWORD *)(a1 + 112)),
        v26 = v25,
        LOBYTE(v26) = (*(_DWORD *)(v24 + 8) & 0xFFF) != 0,
        v43 = (unsigned int)((*(_DWORD *)(v24 + 8) >> 12) + v26),
        !(unsigned int)MiChargeResident(&MiSystemPartition, (unsigned int)v43, v25)) )
  {
LABEL_13:
    v14 = -1073741670;
    goto LABEL_14;
  }
  if ( (a4 & 0x10000000) != 0 )
  {
    *(_OWORD *)v22 = *(_OWORD *)a1;
    *(_OWORD *)(v22 + 16) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(v22 + 32) = *(_OWORD *)(a1 + 32);
    *(_OWORD *)(v22 + 48) = *(_OWORD *)(a1 + 48);
    *(_OWORD *)(v22 + 64) = *(_OWORD *)(a1 + 64);
    *(_OWORD *)(v22 + 80) = *(_OWORD *)(a1 + 80);
    *(_OWORD *)(v22 + 96) = *(_OWORD *)(a1 + 96);
    *(_OWORD *)(v22 + 112) = *(_OWORD *)(a1 + 112);
    *(_OWORD *)(v22 + 128) = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(v22 + 144) = *(_OWORD *)(a1 + 144);
  }
  else
  {
    v28 = (_OWORD *)v22;
    v29 = 2LL;
    do
    {
      *v28 = *(_OWORD *)a1;
      v28[1] = *(_OWORD *)(a1 + 16);
      v28[2] = *(_OWORD *)(a1 + 32);
      v28[3] = *(_OWORD *)(a1 + 48);
      v28[4] = *(_OWORD *)(a1 + 64);
      v28[5] = *(_OWORD *)(a1 + 80);
      v28[6] = *(_OWORD *)(a1 + 96);
      v28 += 8;
      v30 = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      *(v28 - 1) = v30;
      --v29;
    }
    while ( v29 );
    *v28 = *(_OWORD *)a1;
    v28[1] = *(_OWORD *)(a1 + 16);
    v28[2] = *(_OWORD *)(a1 + 32);
  }
  *(_QWORD *)(v22 + 232) = 0LL;
  v31 = 1;
  *(_DWORD *)(v22 + 184) |= 1u;
  *(_QWORD *)(v22 + 264) = v22 + 256;
  *(_QWORD *)(v22 + 256) = v22 + 256;
  if ( (a4 & 0x10000000) != 0 )
  {
    *(_DWORD *)(v22 + 184) |= 0x5C000u;
    v34 = 1;
    if ( (*(_DWORD *)(v22 + 104) & 0x4000000) != 0 )
    {
      v32 = *(PVOID *)(v22 + 48);
      if ( v32 != PsNtosImageBase )
      {
        v33 = *(PVOID *)&KeNumberProcessorsGroup0[17];
        if ( v32 != v33 )
        {
          v34 = 0;
        }
      }
    }
    *(_WORD *)(v22 + 108) = v34;
    *(_QWORD *)(v22 + 136) = 1LL;
  }
  v36 = (char *)(v45 + MiGetExtendedLoaderBitmap(v22));
  *(_QWORD *)(v22 + 192) = v43;
  if ( v49 )
  {
    *(_DWORD *)(v22 + 296) = v49;
    *(_QWORD *)(v22 + 200) = &v36[v19];
    MiInitializeImageSectionLocks(v35);
  }
  if ( v12->OptionalHeader.MajorOperatingSystemVersion >= 5u && v12->OptionalHeader.MajorImageVersion >= 5u )
  {
    *(_DWORD *)(v22 + 104) |= 0x8000000u;
  }
  if ( (v12->OptionalHeader.DllCharacteristics & 0x80) != 0 )
  {
    *(_DWORD *)(v22 + 104) |= 0x20u;
  }
  if ( (a4 & 8) != 0 )
  {
    *(_DWORD *)(v22 + 104) |= 0x4000000u;
  }
  *(_QWORD *)(v22 + 96) = v36;
  *(_WORD *)(v22 + 88) = *(_WORD *)a2;
  *(_WORD *)(v22 + 90) = *(_WORD *)a2;
  memmove(v36, a2[1], *(unsigned __int16 *)a2);
  *(_WORD *)(*(_QWORD *)(v22 + 96) + 2 * ((unsigned __int64)*(unsigned __int16 *)a2 >> 1)) = 0;
  *(_QWORD *)(v22 + 40) = 0LL;
  *(_QWORD *)(v22 + 56) = v46 + v12->OptionalHeader.AddressOfEntryPoint;
  *(_DWORD *)(v22 + 120) = v12->OptionalHeader.CheckSum;
  if ( v23 )
  {
    memset_0(v48, 0, 0x90uLL);
    v37 = MiSectionControlArea(v23);
    v38 = *(_BYTE *)(*(_QWORD *)v37 + 15LL);
    v47 = v37;
    *(_WORD *)(v22 + 110) = (16 * ((v38 >> 4) & 7)) | *(_WORD *)(v22 + 110) & 0xFF80 | v38 & 0xF;
    *(_QWORD *)(v22 + 176) = v46 | 3;
    MiManageSubsectionView((__int64 *)&v47, (_QWORD *)(v22 + 160), 3);
  }
  else
  {
    v37 = 0LL;
  }
  *(_DWORD *)(v22 + 152) = v12->OptionalHeader.SizeOfImage;
  *(_DWORD *)(v22 + 156) = v12->FileHeader.TimeDateStamp;
  MiCaptureImageExceptionValues(v22);
  MiLockdownSections(v22);
  if ( (dword_140FC61F4 & 1) != 0 || (a4 & 2) != 0 )
  {
    *(_DWORD *)(v22 + 184) |= 8u;
  }
  v39 = *(_DWORD *)(v22 + 184);
  if ( (v39 & 4) != 0 || (a4 & 0x20) != 0 )
  {
    v39 |= 0x2000u;
    *(_DWORD *)(v22 + 184) = v39;
  }
  *(_OWORD *)(v22 + 72) = v44;
  if ( (v39 & 4) != 0 )
  {
    goto LABEL_54;
  }
  if ( v23 )
  {
    v40 = MiReferenceControlAreaFile(v37);
    if ( IoIsDeviceEjectable(*(PDEVICE_OBJECT *)(v40 + 8)) || (*(_DWORD *)(v41 + 52) & 0x11) != 0 )
    {
      v31 = 0;
    }
    MiDereferenceControlAreaFile(v37, v42);
    if ( !v31 )
    {
LABEL_54:
      MiBackSingleImageWithPagefile(v22);
    }
  }
  *a5 = v22;
  return 0LL;
}
