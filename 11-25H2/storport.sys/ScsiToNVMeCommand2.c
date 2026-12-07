/*
 * XREFs of ScsiToNVMeCommand2
 * Callers:
 *     NvmeNamespaceExecuteScsiSrbEx
 * Callees:
 *     _guard_dispatch_icall
 *     MdlToNVMeCommandPrp
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeFreeDmaBuffer
 *     RaidGetSystemAddressForMdl
 *     ScsiInquiryRequest
 *     ScsiModeSelectRequest
 *     ScsiModeSenseRequest
 *     ScsiReadWriteRequest
 *     ScsiSecurityProtocolIn
 *     ScsiSecurityProtocolOut
 *     ScsiStartStopUnitRequest
 *     ScsiSyncCacheRequest
 *     ScsiUnmapRequest
 *     SetPrpFromBuffer
 *     SetSrbSenseData
 */

__int64 __fastcall ScsiToNVMeCommand2(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  char v6; // r15
  __int64 v7; // rdi
  __int64 v9; // rax
  unsigned __int8 *v11; // r8
  char v12; // di
  unsigned int v13; // r11d
  __int64 v14; // r10
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // ecx
  __int64 v20; // r8
  char v21; // si
  unsigned __int8 v22; // r9
  unsigned int v23; // edi
  __int64 i; // r11
  __int64 v25; // rcx
  unsigned __int64 v26; // r10
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // ecx
  __int64 v30; // r14
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  __int64 v34; // rcx
  int started; // eax
  int DmaBuffer; // esi
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // edi
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned __int64 v48; // r10
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rax
  _MDL *v52; // rdi
  int v53; // eax
  char v54; // cl
  int v55; // eax
  unsigned int v56; // r15d
  __int64 v57; // r8
  char v58; // cl
  const void **v59; // r14
  int v60; // eax
  __int64 *v61; // rdx
  const void **v62; // rdi
  bool v63; // zf
  char v64; // cl
  int v65; // eax
  int v66; // ecx
  int v67; // ecx
  __int64 v68; // rax
  int *v69; // r8
  __int64 v70; // rax
  void (__fastcall *v71)(__int64, _QWORD, int *); // rax
  __int64 v72; // rcx
  void *QuadPart; // rax
  const void **v74; // rax
  void *v76[2]; // [rsp+30h] [rbp-10h] BYREF
  const void *v77; // [rsp+80h] [rbp+40h] BYREF
  __int64 v78; // [rsp+88h] [rbp+48h]
  __int64 v79; // [rsp+90h] [rbp+50h]

  v79 = a3;
  v4 = *(_QWORD *)(a1 + 16);
  v77 = 0LL;
  v6 = *(_BYTE *)(a2 + 2);
  v7 = a3;
  *(_OWORD *)v76 = 0LL;
  v9 = HIDWORD(*(_QWORD *)(v4 + 136));
  LOBYTE(v9) = v9 & 1;
  v78 = v9;
  if ( v6 != 40 )
  {
    v22 = *(_BYTE *)(a2 + 10);
    v11 = (unsigned __int8 *)(a2 + 72);
    goto LABEL_31;
  }
  v11 = 0LL;
  v12 = 0;
  if ( *(_DWORD *)(a2 + 20) )
  {
    goto LABEL_22;
  }
  v13 = *(_DWORD *)(a2 + 56);
  v14 = 0LL;
  if ( !v13 )
  {
    goto LABEL_22;
  }
  while ( 1 )
  {
    v15 = *(unsigned int *)(a2 + 4 * v14 + 120);
    if ( (unsigned int)v15 >= 0x80 )
    {
      v16 = *(unsigned int *)(a2 + 16);
      if ( (unsigned int)v15 < (unsigned int)v16 )
      {
        break;
      }
    }
LABEL_17:
    v14 = (unsigned int)(v14 + 1);
    if ( (unsigned int)v14 >= v13 )
    {
      goto LABEL_22;
    }
  }
  v17 = (unsigned int)v15;
  v18 = *(_DWORD *)(v15 + a2) - 64;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( v19 == 1 && v17 + 40 <= v16 )
      {
        if ( !*(_DWORD *)(v17 + a2 + 12) )
        {
          goto LABEL_22;
        }
        v20 = a2 + 32;
        goto LABEL_21;
      }
    }
    else if ( v17 + 56 <= v16 )
    {
      v12 = 1;
      if ( !*(_BYTE *)(v17 + a2 + 10) )
      {
        goto LABEL_22;
      }
      v11 = (unsigned __int8 *)(v17 + a2 + 24);
    }
    goto LABEL_16;
  }
  if ( v17 + 40 > v16 )
  {
LABEL_16:
    if ( v12 )
    {
      goto LABEL_22;
    }
    goto LABEL_17;
  }
  if ( !*(_BYTE *)(v17 + a2 + 10) )
  {
    goto LABEL_22;
  }
  v20 = a2 + 24;
LABEL_21:
  v11 = (unsigned __int8 *)(v17 + v20);
LABEL_22:
  v21 = 0;
  v22 = 0;
  if ( !*(_DWORD *)(a2 + 20) )
  {
    v23 = *(_DWORD *)(a2 + 56);
    for ( i = 0LL; (unsigned int)i < v23; i = (unsigned int)(i + 1) )
    {
      v25 = *(unsigned int *)(a2 + 4 * i + 120);
      if ( (unsigned int)v25 >= 0x80 )
      {
        v26 = *(unsigned int *)(a2 + 16);
        if ( (unsigned int)v25 < (unsigned int)v26 )
        {
          v27 = (unsigned int)v25;
          v28 = *(_DWORD *)(v25 + a2) - 64;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 )
            {
              if ( v29 == 1 && v27 + 40 <= v26 )
              {
                break;
              }
            }
            else if ( v27 + 56 <= v26 )
            {
              v22 = *(_BYTE *)(v27 + a2 + 10);
              v21 = 1;
            }
          }
          else if ( v27 + 40 <= v26 )
          {
            v22 = *(_BYTE *)(v27 + a2 + 10);
            break;
          }
          if ( v21 )
          {
            break;
          }
        }
      }
    }
  }
  v7 = v79;
LABEL_31:
  v30 = *a4 + 4096;
  if ( v22 < 6u || !v11 )
  {
    SetSrbSenseData(a2, 8, 5, 32, 0);
    return (unsigned int)-1056964601;
  }
  v31 = *v11;
  if ( v31 > 0x42 )
  {
    if ( v31 > 0x8A )
    {
      v41 = v31 - 143;
      if ( !v41 )
      {
        goto LABEL_102;
      }
      v42 = v41 - 12;
      if ( v42 )
      {
        v43 = v42 - 7;
        if ( v43 )
        {
          if ( v43 != 19 )
          {
            goto LABEL_77;
          }
          v53 = ScsiSecurityProtocolOut(a1, a2, v11, *a4 + 4096);
        }
        else
        {
          v53 = ScsiSecurityProtocolIn(a1, a2, v11, *a4 + 4096);
        }
        DmaBuffer = v53;
        *(_DWORD *)(*a4 + 4256) |= 1u;
        goto LABEL_103;
      }
      goto LABEL_57;
    }
    if ( v31 != 138 )
    {
      v37 = v31 - 72;
      if ( v37 )
      {
        v38 = v37 - 5;
        if ( v38 )
        {
          v39 = v38 - 8;
          if ( !v39 )
          {
            goto LABEL_71;
          }
          v40 = v39 - 5;
          if ( !v40 )
          {
            goto LABEL_70;
          }
          if ( v40 != 46 )
          {
            goto LABEL_77;
          }
LABEL_68:
          started = ScsiReadWriteRequest(a1, a2, v11, v7, 1, a4);
          goto LABEL_52;
        }
      }
LABEL_57:
      *(_BYTE *)(a2 + 3) = 6;
      goto LABEL_58;
    }
LABEL_72:
    started = ScsiReadWriteRequest(a1, a2, v11, v7, 0, a4);
    goto LABEL_52;
  }
  if ( v31 == 66 )
  {
    started = ScsiUnmapRequest(a1, a2, (__int64)v11, (__int64)a4);
    goto LABEL_52;
  }
  if ( v31 > 0x28 )
  {
    if ( v31 != 42 )
    {
      if ( v31 == 47 )
      {
        goto LABEL_102;
      }
      if ( v31 == 53 )
      {
        started = ScsiSyncCacheRequest(a1, a2, *a4 + 4096);
        goto LABEL_52;
      }
      if ( v31 != 59 )
      {
        goto LABEL_77;
      }
      goto LABEL_57;
    }
    goto LABEL_72;
  }
  if ( v31 == 40 )
  {
    goto LABEL_68;
  }
  if ( !*v11 )
  {
LABEL_102:
    *(_BYTE *)(a2 + 3) = 1;
    DmaBuffer = 0;
    goto LABEL_103;
  }
  v32 = v31 - 18;
  if ( !v32 )
  {
    started = ScsiInquiryRequest(a1, a2, (__int64)v11);
LABEL_52:
    DmaBuffer = started;
    goto LABEL_103;
  }
  v33 = v32 - 3;
  if ( !v33 )
  {
LABEL_71:
    started = ScsiModeSelectRequest(a1, a2, (char *)v11);
    goto LABEL_52;
  }
  v34 = v33 - 5;
  if ( !(_DWORD)v34 )
  {
LABEL_70:
    started = ScsiModeSenseRequest(a1, a2, (char *)v11);
    goto LABEL_52;
  }
  if ( (_DWORD)v34 == 1 )
  {
    started = ScsiStartStopUnitRequest(v34, a2, (__int64)v11);
    goto LABEL_52;
  }
LABEL_77:
  if ( v6 == 40 && (*(_BYTE *)(a2 + 24) & 0xC0) == 0xC0 )
  {
    v44 = *(_DWORD *)(a2 + 56);
    v45 = 0LL;
    if ( v44 )
    {
      while ( 1 )
      {
        v46 = *(unsigned int *)(a2 + 4 * v45 + 120);
        v47 = 0LL;
        if ( (unsigned int)v46 >= 0x80 )
        {
          v48 = *(unsigned int *)(a2 + 16);
          if ( (unsigned int)v46 <= (unsigned int)v48 && *(_DWORD *)(v46 + a2) == 1 && v46 + 24 <= v48 )
          {
            break;
          }
        }
        v45 = (unsigned int)(v45 + 1);
        if ( (unsigned int)v45 >= v44 )
        {
          goto LABEL_87;
        }
      }
      v47 = v46 + a2;
LABEL_87:
      if ( v47 && *(_QWORD *)(v47 + 16) )
      {
        v49 = 0LL;
        while ( 1 )
        {
          v50 = *(unsigned int *)(a2 + 4 * v49 + 120);
          if ( (unsigned int)v50 >= 0x80 && (unsigned int)v50 < *(_DWORD *)(a2 + 16) )
          {
            v51 = a2 + v50;
            if ( *(_DWORD *)(a2 + v50) == 160 )
            {
              break;
            }
          }
          v49 = (unsigned int)(v49 + 1);
          if ( (unsigned int)v49 >= *(_DWORD *)(a2 + 56) )
          {
            goto LABEL_98;
          }
        }
        if ( v51 )
        {
          v52 = *(_MDL **)(v51 + 8);
          if ( v52 )
          {
            *(_QWORD *)(v51 + 8) = 0LL;
            MmUnlockPages(v52);
            IoFreeMdl(v52);
          }
        }
      }
    }
  }
LABEL_98:
  SetSrbSenseData(a2, 6, 5, 32, 0);
LABEL_58:
  DmaBuffer = -1073741808;
LABEL_103:
  if ( *(_BYTE *)(a2 + 3) || (*(_DWORD *)(*a4 + 4256) & 4) != 0 )
  {
    return (unsigned int)DmaBuffer;
  }
  v54 = *(_BYTE *)(a2 + 2);
  if ( v54 == 40 )
  {
    v55 = *(_DWORD *)(a2 + 24);
  }
  else
  {
    v55 = *(_DWORD *)(a2 + 12);
  }
  if ( (v55 & 0xC0) == 0 || (v54 != 40 ? (v56 = *(_DWORD *)(a2 + 16)) : (v56 = *(_DWORD *)(a2 + 60)), !v56) )
  {
    *(_DWORD *)(*a4 + 4256) &= ~2u;
    return (unsigned int)DmaBuffer;
  }
  if ( (_BYTE)v78 )
  {
    DmaBuffer = MdlToNVMeCommandPrp(v30, v56, *(_DWORD **)(v79 + 8), (_QWORD *)*a4, a4[1]);
    if ( DmaBuffer < 0 )
    {
      goto LABEL_153;
    }
    v62 = (const void **)(a2 + 24);
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v66 = *(_DWORD *)v62;
    }
    else
    {
      v66 = *(_DWORD *)(a2 + 12);
    }
    v67 = v66 & 0x40;
    v59 = (const void **)(a2 + 24);
    v68 = *(_QWORD *)(a1 + 16);
    v69 = (int *)(*(_QWORD *)(v68 + 128) + 1144LL);
    if ( *(_QWORD *)(v79 + 8) )
    {
      if ( *(_QWORD *)(v68 + 128) != -1144LL )
      {
        if ( *(_QWORD *)v69 )
        {
          v70 = *(_QWORD *)(*(_QWORD *)v69 + 8LL);
          if ( v70 )
          {
            if ( v69[7] >= 3 && (v71 = *(void (__fastcall **)(__int64, _QWORD, int *))(v70 + 240)) != 0LL )
            {
              v63 = v67 == 0;
              v72 = *(_QWORD *)v69;
              LOBYTE(v69) = !v63;
              v71(v72, *(_QWORD *)(v79 + 8), v69);
            }
            else
            {
              KeFlushIoBuffers(*(PMDL *)(v79 + 8), v67 != 0, 1u);
            }
LABEL_127:
            v63 = (_BYTE)v78 == 0;
            *(_DWORD *)(*a4 + 4256) |= 2u;
            v64 = *(_BYTE *)(a2 + 2);
            if ( v63 )
            {
              if ( v64 == 40 )
              {
                v65 = *(_DWORD *)v62;
              }
              else
              {
                v65 = *(_DWORD *)(a2 + 12);
              }
              if ( (v65 & 0x80u) != 0 )
              {
                if ( v64 == 40 )
                {
                  v62 = (const void **)(a2 + 64);
                }
                memmove(v76[0], *v62, v56);
                *(_DWORD *)(*a4 + 4256) |= 0x200u;
              }
              *(void **)(*a4 + 4160) = v76[0];
              QuadPart = v76[1];
            }
            else
            {
              v74 = (const void **)(a2 + 64);
              if ( v64 != 40 )
              {
                v74 = v62;
              }
              *(_QWORD *)(*a4 + 4160) = *v74;
              QuadPart = (void *)MmGetPhysicalAddress(*(PVOID *)(*a4 + 4160)).QuadPart;
            }
            *(_QWORD *)(*a4 + 4168) = QuadPart;
            *(_DWORD *)(*a4 + 4248) = v56;
            return (unsigned int)DmaBuffer;
          }
        }
      }
    }
LABEL_126:
    v62 = v59;
    if ( DmaBuffer < 0 )
    {
      goto LABEL_153;
    }
    goto LABEL_127;
  }
  DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), v56, (__int64)v11, v76, &v76[1], 0);
  if ( DmaBuffer < 0 )
  {
    goto LABEL_153;
  }
  if ( !(unsigned int)SetPrpFromBuffer(*a4, *a4 + 4096, (__int64)v76[1], v56, (_QWORD *)*a4, a4[1]) )
  {
    DmaBuffer = -1073741823;
    NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v56, v57, (__int64)v76[0], (__int64)v76[1]);
  }
  v58 = *(_BYTE *)(a2 + 2);
  v59 = (const void **)(a2 + 24);
  if ( v58 == 40 )
  {
    v60 = *(_DWORD *)v59;
  }
  else
  {
    v60 = *(_DWORD *)(a2 + 12);
  }
  if ( (v60 & 0x40) == 0 )
  {
    goto LABEL_126;
  }
  v61 = (__int64 *)(a2 + 64);
  if ( v58 != 40 )
  {
    v61 = (__int64 *)(a2 + 24);
  }
  DmaBuffer = RaidGetSystemAddressForMdl(*(_QWORD *)(v79 + 8), *v61, *(_BYTE *)(v79 + 64) != 0 ? 16 : 32, &v77);
  if ( DmaBuffer >= 0 )
  {
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      *(_QWORD *)(a2 + 64) = v77;
    }
    else
    {
      *v59 = v77;
    }
    goto LABEL_126;
  }
LABEL_153:
  *(_BYTE *)(a2 + 3) = 4;
  return (unsigned int)DmaBuffer;
}
