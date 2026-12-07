/*
 * XREFs of ScsiReadWriteRequest
 * Callers:
 *     ScsiToNVMeCommand2
 * Callees:
 *     _guard_dispatch_icall
 *     MdlToNVMeCommandPrp
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeFreeDmaBuffer
 *     PortSrbGetLbaFromCdb
 *     RaidGetSystemAddressForMdl
 *     RaidNtStatusToSrbStatus
 *     SetPrpFromBuffer
 *     SetSrbSenseData
 */

__int64 __fastcall ScsiReadWriteRequest(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4, char a5, __int64 *a6)
{
  __int64 v6; // rax
  __int64 v8; // rdi
  __int64 v9; // r12
  int v10; // eax
  char v12; // cl
  unsigned int v13; // esi
  int v14; // eax
  __int64 *v15; // r15
  unsigned __int8 v16; // r9
  char v17; // r12
  unsigned int v18; // r11d
  unsigned int *v19; // r10
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  __int64 LbaFromCdb; // rax
  char v23; // cl
  __int64 v24; // rdx
  __int64 v25; // r11
  __int64 v26; // r8
  int v27; // eax
  char v28; // r11
  __int64 v29; // rdx
  unsigned int v30; // r10d
  int *v31; // r9
  __int64 v32; // rcx
  int v33; // ecx
  int DmaBuffer; // edi
  __int64 v35; // r8
  char v36; // cl
  int *v37; // r14
  int *v38; // r12
  int v39; // eax
  const void **v40; // rdx
  char v41; // cl
  __int64 *v42; // rdx
  char v43; // al
  int v44; // ecx
  _MDL *v45; // r10
  int v46; // ecx
  __int64 v47; // rax
  int *v48; // r8
  __int64 v49; // rax
  void (__fastcall *v50)(__int64, _MDL *, int *); // rax
  bool v51; // zf
  __int64 v52; // rcx
  char v53; // al
  char v54; // al
  bool v55; // sf
  void *v57[2]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v58; // [rsp+90h] [rbp+48h]
  __int64 v59; // [rsp+98h] [rbp+50h] BYREF
  unsigned __int8 *v60; // [rsp+A0h] [rbp+58h]
  __int64 v61; // [rsp+A8h] [rbp+60h]

  v61 = a4;
  v60 = a3;
  v6 = *(_QWORD *)(a1 + 16);
  v59 = 0LL;
  *(_OWORD *)v57 = 0LL;
  v8 = *(_QWORD *)(v6 + 136);
  v9 = a4;
  v10 = *(_DWORD *)(a1 + 64);
  v12 = *(_BYTE *)(a2 + 2);
  if ( v12 == 40 )
  {
    v13 = *(_DWORD *)(a2 + 60);
  }
  else
  {
    v13 = *(_DWORD *)(a2 + 16);
  }
  if ( !v10
    || !v13
    || ((v10 - 1) & v13) != 0
    || (v12 != 40 ? (v14 = *(_DWORD *)(a2 + 12)) : (v14 = *(_DWORD *)(a2 + 24)), (v14 & 0xC0) == 0) )
  {
    SetSrbSenseData(a2, 6, 5, 36, 0);
    return (unsigned int)-1073741808;
  }
  v15 = a6;
  v16 = 0;
  *(_DWORD *)(*a6 + 4256) &= ~1u;
  *(_DWORD *)(*v15 + 4256) |= 2u;
  *(_DWORD *)(*v15 + 4256) |= 0x20u;
  *(_DWORD *)(*v15 + 4256) &= ~0x40u;
  *(_DWORD *)(*v15 + 4256) = (a5 == 0 ? 0x200 : 0) | *(_DWORD *)(*v15 + 4256) & 0xFFFFFDFF;
  *(_DWORD *)(*v15 + 4256) |= 0x20000u;
  *(_DWORD *)(*v15 + 4248) = v13;
  *(_QWORD *)(*v15 + 4200) = v15;
  *(_QWORD *)(*v15 + 4192) = NvmeNamespaceExecuteScsiSrbExComplete;
  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    v17 = 0;
    if ( !*(_DWORD *)(a2 + 20) )
    {
      v18 = 0;
      v58 = *(_DWORD *)(a2 + 56);
      if ( v58 )
      {
        v19 = (unsigned int *)(a2 + 120);
        do
        {
          v20 = *v19;
          if ( (unsigned int)v20 >= 0x80 )
          {
            v21 = *(unsigned int *)(a2 + 16);
            if ( (unsigned int)v20 < (unsigned int)v21 )
            {
              if ( *(_DWORD *)(v20 + a2) == 64 )
              {
                if ( v20 + 40 <= v21 )
                {
                  v16 = *(_BYTE *)(v20 + a2 + 10);
                  break;
                }
              }
              else if ( *(_DWORD *)(v20 + a2) == 65 )
              {
                if ( v20 + 56 <= v21 )
                {
                  v16 = *(_BYTE *)(v20 + a2 + 10);
                  v17 = 1;
                }
              }
              else if ( *(_DWORD *)(v20 + a2) == 66 && v20 + 40 <= v21 )
              {
                break;
              }
              if ( v17 )
              {
                break;
              }
            }
          }
          ++v18;
          ++v19;
        }
        while ( v18 < v58 );
      }
    }
    v9 = v61;
  }
  else
  {
    v16 = *(_BYTE *)(a2 + 10);
  }
  LbaFromCdb = PortSrbGetLbaFromCdb(v60, v16);
  v23 = *(_BYTE *)(a1 + 61);
  v24 = LbaFromCdb;
  v26 = *v15 + 4096;
  v27 = *(_DWORD *)(a1 + 56);
  v28 = *(_BYTE *)(v25 + 1) & 8;
  v29 = v24 << v23;
  v30 = v13 >> v23;
  v31 = (int *)(*v15 + 4144);
  v32 = *(unsigned int *)(a1 + 64);
  if ( a5 )
  {
    *(_BYTE *)v26 = 2;
  }
  else
  {
    *v31 &= 0xFF0FFFFF;
    *(_BYTE *)v26 = 1;
    *(_WORD *)(v26 + 54) = 0;
  }
  *(_DWORD *)v26 &= 0xFFFFFCFF;
  *(_DWORD *)(v26 + 4) = v27;
  *(_QWORD *)(v26 + 16) = 0LL;
  *(_WORD *)v31 = v30 - 1;
  *v31 &= 0xC3FFFFFF;
  *(_QWORD *)(v26 + 40) = v29 / v32;
  v33 = *v31 & 0x3FFFFFFF | (v28 != 0 ? 0x40000000 : 0);
  *(_BYTE *)(v26 + 52) = 0;
  *v31 = v33;
  *(_QWORD *)(v26 + 56) = 0LL;
  if ( (v8 & 0x100000000LL) != 0 )
  {
    DmaBuffer = MdlToNVMeCommandPrp(*v15 + 4096, v13, *(_DWORD **)(v9 + 8), (_QWORD *)*v15, v15[1]);
    if ( DmaBuffer < 0 )
    {
      goto LABEL_54;
    }
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v44 = *(_DWORD *)(a2 + 24);
    }
    else
    {
      v44 = *(_DWORD *)(a2 + 12);
    }
    v45 = *(_MDL **)(v9 + 8);
    v46 = v44 & 0x40;
    v47 = *(_QWORD *)(a1 + 16);
    v48 = (int *)(*(_QWORD *)(v47 + 128) + 1144LL);
    if ( v45 )
    {
      if ( *(_QWORD *)(v47 + 128) != -1144LL )
      {
        if ( *(_QWORD *)v48 )
        {
          v49 = *(_QWORD *)(*(_QWORD *)v48 + 8LL);
          if ( v49 )
          {
            if ( v48[7] >= 3 && (v50 = *(void (__fastcall **)(__int64, _MDL *, int *))(v49 + 240)) != 0LL )
            {
              v51 = v46 == 0;
              v52 = *(_QWORD *)v48;
              LOBYTE(v48) = !v51;
              v50(v52, v45, v48);
            }
            else
            {
              KeFlushIoBuffers(v45, v46 != 0, 1u);
            }
          }
        }
      }
    }
  }
  else
  {
    DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), v13, v26, v57, &v57[1], 0);
    if ( DmaBuffer < 0 )
    {
      goto LABEL_54;
    }
    if ( !(unsigned int)SetPrpFromBuffer(v15[1], *v15 + 4096, (__int64)v57[1], v13, (_QWORD *)*v15, v15[1]) )
    {
      DmaBuffer = -1073741823;
      NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v13, v35, (__int64)v57[0], (__int64)v57[1]);
    }
    v36 = *(_BYTE *)(a2 + 2);
    v37 = (int *)(a2 + 24);
    v38 = (int *)(a2 + 12);
    if ( v36 == 40 )
    {
      v39 = *v37;
    }
    else
    {
      v39 = *v38;
    }
    if ( (v39 & 0x80u) != 0 )
    {
      v40 = (const void **)(a2 + 64);
      if ( v36 != 40 )
      {
        v40 = (const void **)(a2 + 24);
      }
      memmove(v57[0], *v40, v13);
    }
    *(void **)(*v15 + 4160) = v57[0];
    *(void **)(*v15 + 4168) = v57[1];
    v41 = *(_BYTE *)(a2 + 2);
    if ( v41 == 40 )
    {
      v38 = (int *)(a2 + 24);
    }
    if ( (*v38 & 0x40) != 0 )
    {
      v42 = (__int64 *)(a2 + 64);
      if ( v41 != 40 )
      {
        v42 = (__int64 *)(a2 + 24);
      }
      DmaBuffer = RaidGetSystemAddressForMdl(*(_QWORD *)(v61 + 8), *v42, *(_BYTE *)(v61 + 64) != 0 ? 16 : 32, &v59);
      if ( DmaBuffer < 0 )
      {
        goto LABEL_54;
      }
      if ( *(_BYTE *)(a2 + 2) == 40 )
      {
        *(_QWORD *)(a2 + 64) = v59;
      }
      else
      {
        *(_QWORD *)v37 = v59;
      }
    }
    if ( DmaBuffer < 0 )
    {
LABEL_54:
      v43 = RaidNtStatusToSrbStatus(DmaBuffer);
      if ( *(char *)(a2 + 3) < 0 )
      {
        v43 |= 0x80u;
      }
      *(_BYTE *)(a2 + 3) = v43;
      return (unsigned int)DmaBuffer;
    }
  }
  *(_DWORD *)(*v15 + 4256) |= 4u;
  v53 = *(_BYTE *)(a2 + 3);
  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    v54 = (v53 >> 7) & 0x80;
  }
  else
  {
    v55 = v53 < 0;
    v54 = 0x80;
    if ( !v55 )
    {
      v54 = 0;
    }
  }
  *(_BYTE *)(a2 + 3) = v54;
  return 259;
}
