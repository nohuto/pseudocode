/*
 * XREFs of ScsiToNVMeCommand
 * Callers:
 *     NvmeNamespaceExecuteScsiSrbEx
 * Callees:
 *     _guard_dispatch_icall
 *     MdlToNVMeCommandPrp
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeFreeDmaBuffer
 *     ScsiInquiryRequest
 *     ScsiSecurityProtocolIn
 *     ScsiSecurityProtocolOut
 *     ScsiStartStopUnitRequest
 *     ScsiSyncCacheRequest
 *     SetPrpFromBuffer
 *     SetSrbSenseData
 */

__int64 __fastcall ScsiToNVMeCommand(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 *a4)
{
  unsigned __int64 v5; // r13
  char v8; // r12
  _BYTE *v9; // r10
  char v10; // di
  unsigned int v11; // esi
  unsigned int v12; // r11d
  unsigned int *v13; // r9
  __int64 v14; // rax
  __int64 v15; // r10
  char v16; // si
  unsigned int v17; // ebp
  unsigned int v18; // edi
  unsigned int *v19; // r11
  __int64 v20; // rax
  unsigned __int64 v21; // r9
  __int64 v22; // rsi
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  __int64 v26; // rcx
  int started; // eax
  int DmaBuffer; // edi
  char v29; // cl
  int v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ebp
  __int64 v40; // r8
  _DWORD *v41; // rax
  _DWORD *v42; // rsi
  char v43; // cl
  int v44; // edx
  int v45; // ecx
  int v46; // ecx
  __int64 v47; // r8
  __int64 v48; // r10
  void (__fastcall *v49)(__int64, _QWORD, __int64); // rax
  bool v50; // zf
  __int64 v51; // rcx
  const void **v52; // rdx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  _QWORD *v54; // rax
  __int128 v56; // [rsp+30h] [rbp-38h] BYREF

  v56 = 0LL;
  v5 = a3;
  v8 = HIDWORD(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 136LL)) & 1;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    LOBYTE(a3) = *(_BYTE *)(a2 + 10);
    v9 = (_BYTE *)(a2 + 72);
    goto LABEL_41;
  }
  v9 = 0LL;
  v10 = 0;
  if ( *(_DWORD *)(a2 + 20) )
  {
    goto LABEL_23;
  }
  v11 = *(_DWORD *)(a2 + 56);
  v12 = 0;
  if ( !v11 )
  {
    goto LABEL_23;
  }
  v13 = (unsigned int *)(a2 + 120);
  while ( 1 )
  {
    v14 = *v13;
    if ( (unsigned int)v14 >= 0x80 )
    {
      a3 = *(unsigned int *)(a2 + 16);
      if ( (unsigned int)v14 < (unsigned int)a3 )
      {
        break;
      }
    }
LABEL_18:
    ++v12;
    ++v13;
    if ( v12 >= v11 )
    {
      goto LABEL_23;
    }
  }
  if ( *(_DWORD *)(v14 + a2) != 64 )
  {
    if ( *(_DWORD *)(v14 + a2) == 65 )
    {
      if ( v14 + 56 <= a3 )
      {
        v10 = 1;
        if ( !*(_BYTE *)(v14 + a2 + 10) )
        {
          goto LABEL_23;
        }
        v9 = (_BYTE *)(v14 + a2 + 24);
      }
    }
    else if ( *(_DWORD *)(v14 + a2) == 66 && v14 + 40 <= a3 )
    {
      if ( !*(_DWORD *)(v14 + a2 + 12) )
      {
        goto LABEL_23;
      }
      v15 = a2 + 32;
      goto LABEL_22;
    }
    goto LABEL_17;
  }
  if ( v14 + 40 > a3 )
  {
LABEL_17:
    if ( v10 )
    {
      goto LABEL_23;
    }
    goto LABEL_18;
  }
  if ( !*(_BYTE *)(v14 + a2 + 10) )
  {
    goto LABEL_23;
  }
  v15 = a2 + 24;
LABEL_22:
  v9 = (_BYTE *)(v14 + v15);
LABEL_23:
  v16 = 0;
  LOBYTE(a3) = 0;
  if ( !*(_DWORD *)(a2 + 20) )
  {
    v17 = *(_DWORD *)(a2 + 56);
    v18 = 0;
    if ( v17 )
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
                LOBYTE(a3) = *(_BYTE *)(v20 + a2 + 10);
                break;
              }
            }
            else if ( *(_DWORD *)(v20 + a2) == 65 )
            {
              if ( v20 + 56 <= v21 )
              {
                LOBYTE(a3) = *(_BYTE *)(v20 + a2 + 10);
                v16 = 1;
              }
            }
            else if ( *(_DWORD *)(v20 + a2) == 66 && v20 + 40 <= v21 )
            {
              break;
            }
            if ( v16 )
            {
              break;
            }
          }
        }
        ++v18;
        ++v19;
      }
      while ( v18 < v17 );
    }
  }
LABEL_41:
  v22 = *a4 + 4096;
  if ( (unsigned __int8)a3 < 6u || !v9 )
  {
    SetSrbSenseData(a2, 8, 5, 32, 0);
    return (unsigned int)-1056964601;
  }
  v23 = (unsigned __int8)*v9;
  if ( v23 > 0x48 )
  {
    v31 = v23 - 77;
    if ( !v31 )
    {
      goto LABEL_59;
    }
    v32 = v31 - 8;
    if ( !v32 )
    {
      goto LABEL_59;
    }
    v33 = v32 - 5;
    if ( !v33 )
    {
      goto LABEL_59;
    }
    v34 = v33 - 46;
    if ( !v34 )
    {
      goto LABEL_59;
    }
    v35 = v34 - 2;
    if ( !v35 )
    {
      goto LABEL_59;
    }
    v36 = v35 - 5;
    if ( !v36 )
    {
      goto LABEL_77;
    }
    v37 = v36 - 12;
    if ( v37 )
    {
      v38 = v37 - 7;
      if ( v38 )
      {
        if ( v38 != 19 )
        {
          goto LABEL_74;
        }
        started = ScsiSecurityProtocolOut(a1, a2, v9, *a4 + 4096);
      }
      else
      {
        started = ScsiSecurityProtocolIn(a1, a2, v9, *a4 + 4096);
      }
      goto LABEL_54;
    }
LABEL_59:
    *(_BYTE *)(a2 + 3) = 6;
    goto LABEL_60;
  }
  if ( v23 == 72 )
  {
    goto LABEL_59;
  }
  if ( v23 > 0x28 )
  {
    if ( v23 == 42 )
    {
      goto LABEL_59;
    }
    if ( v23 != 47 )
    {
      if ( v23 != 53 )
      {
        if ( v23 != 59 )
        {
          goto LABEL_74;
        }
        goto LABEL_59;
      }
      started = ScsiSyncCacheRequest(a1, a2, *a4 + 4096);
LABEL_54:
      DmaBuffer = started;
      goto LABEL_61;
    }
LABEL_77:
    *(_BYTE *)(a2 + 3) = 1;
    DmaBuffer = 0;
    goto LABEL_61;
  }
  if ( v23 == 40 )
  {
    goto LABEL_59;
  }
  if ( !*v9 )
  {
    goto LABEL_77;
  }
  v24 = v23 - 18;
  if ( !v24 )
  {
    started = ScsiInquiryRequest(a1, a2, (__int64)v9);
    goto LABEL_54;
  }
  v25 = v24 - 3;
  if ( !v25 )
  {
    goto LABEL_59;
  }
  v26 = v25 - 5;
  if ( !(_DWORD)v26 )
  {
    goto LABEL_59;
  }
  if ( (_DWORD)v26 == 1 )
  {
    started = ScsiStartStopUnitRequest(v26, a2, (__int64)v9);
    goto LABEL_54;
  }
LABEL_74:
  SetSrbSenseData(a2, 6, 5, 32, 0);
LABEL_60:
  DmaBuffer = -1073741808;
LABEL_61:
  if ( !*(_BYTE *)(a2 + 3) )
  {
    v29 = *(_BYTE *)(a2 + 2);
    if ( v29 == 40 )
    {
      v30 = *(_DWORD *)(a2 + 24);
    }
    else
    {
      v30 = *(_DWORD *)(a2 + 12);
    }
    if ( (v30 & 0xC0) != 0 && (v29 != 40 ? (v39 = *(_DWORD *)(a2 + 16)) : (v39 = *(_DWORD *)(a2 + 60)), v39) )
    {
      if ( v8 )
      {
        DmaBuffer = MdlToNVMeCommandPrp(v22, v39, *(_DWORD **)(v5 + 8), (_QWORD *)*a4, a4[1]);
        if ( DmaBuffer < 0 )
        {
          goto LABEL_115;
        }
        v42 = (_DWORD *)(a2 + 24);
        if ( *(_BYTE *)(a2 + 2) == 40 )
        {
          v45 = *v42;
        }
        else
        {
          v45 = *(_DWORD *)(a2 + 12);
        }
        v46 = v45 & 0x40;
        v41 = (_DWORD *)(a2 + 24);
        v47 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 1144LL;
        if ( !*(_QWORD *)(v5 + 8) )
        {
          goto LABEL_89;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) == -1144LL )
        {
          goto LABEL_89;
        }
        if ( !*(_QWORD *)v47 )
        {
          goto LABEL_89;
        }
        v48 = *(_QWORD *)(*(_QWORD *)v47 + 8LL);
        if ( !v48 )
        {
          goto LABEL_89;
        }
        if ( *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 1172LL) >= 3
          && (v49 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v48 + 240)) != 0LL )
        {
          v50 = v46 == 0;
          v51 = *(_QWORD *)v47;
          LOBYTE(v47) = !v50;
          v49(v51, *(_QWORD *)(v5 + 8), v47);
        }
        else
        {
          KeFlushIoBuffers(*(PMDL *)(v5 + 8), v46 != 0, 1u);
        }
LABEL_90:
        *(_DWORD *)(*a4 + 4256) |= 2u;
        v43 = *(_BYTE *)(a2 + 2);
        if ( v8 )
        {
          v54 = (_QWORD *)(a2 + 64);
          if ( v43 != 40 )
          {
            v54 = v42;
          }
          *(_QWORD *)(*a4 + 4160) = *v54;
          PhysicalAddress = MmGetPhysicalAddress(*(PVOID *)(*a4 + 4160));
        }
        else
        {
          if ( v43 == 40 )
          {
            v44 = *(_DWORD *)(a2 + 24);
          }
          else
          {
            v44 = *(_DWORD *)(a2 + 12);
          }
          if ( (v44 & 0x80u) != 0 )
          {
            v52 = (const void **)(a2 + 64);
            if ( v43 != 40 )
            {
              v52 = (const void **)(a2 + 24);
            }
            memmove((void *)v56, *v52, v39);
          }
          *(_QWORD *)(*a4 + 4160) = v56;
          PhysicalAddress = *(PHYSICAL_ADDRESS *)((char *)&v56 + 8);
        }
        *(PHYSICAL_ADDRESS *)(*a4 + 4168) = PhysicalAddress;
        *(_DWORD *)(*a4 + 4248) = v39;
      }
      else
      {
        DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), v39, a3, (void **)&v56, (_QWORD *)&v56 + 1, 0);
        if ( DmaBuffer >= 0 )
        {
          if ( !(unsigned int)SetPrpFromBuffer(*a4, *a4 + 4096, *((__int64 *)&v56 + 1), v39, (_QWORD *)*a4, a4[1]) )
          {
            DmaBuffer = -1073741823;
            NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v39, v40, v56, *((__int64 *)&v56 + 1));
          }
          v41 = (_DWORD *)(a2 + 24);
LABEL_89:
          v42 = v41;
          if ( DmaBuffer >= 0 )
          {
            goto LABEL_90;
          }
        }
LABEL_115:
        *(_BYTE *)(a2 + 3) = 4;
      }
    }
    else
    {
      *(_DWORD *)(*a4 + 4256) &= ~2u;
    }
  }
  return (unsigned int)DmaBuffer;
}
