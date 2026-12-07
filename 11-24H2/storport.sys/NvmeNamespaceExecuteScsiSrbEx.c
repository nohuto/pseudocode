/*
 * XREFs of NvmeNamespaceExecuteScsiSrbEx
 * Callers:
 *     NvmeNamespaceScsiIrp
 * Callees:
 *     NvmeAdapterMapBuffers
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     NvmeNamespaceScsiReadCapacityRequest
 *     RaidNtStatusToSrbStatus
 *     RaidSrbStatusToNtStatus
 *     ScsiToNVMeCommand
 *     ScsiToNVMeCommand2
 *     SetSrbSenseData
 */

__int64 __fastcall NvmeNamespaceExecuteScsiSrbEx(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rbx
  _IRP *v6; // rdi
  _BYTE *v7; // rsi
  char v8; // r14
  unsigned int v9; // r15d
  unsigned int v10; // r10d
  unsigned int *v11; // r9
  __int64 v12; // rax
  _BYTE *v13; // r11
  unsigned __int64 v14; // r8
  char v15; // r14
  unsigned int v16; // r15d
  unsigned int v17; // r11d
  unsigned int *v18; // r10
  __int64 v19; // rax
  unsigned __int64 v20; // r9
  char v21; // cl
  unsigned int v22; // esi
  int CapacityRequest; // eax
  __int64 v24; // r8
  char v25; // r9
  char v26; // dl
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  int v28; // ecx
  char v29; // cl
  __int64 v30; // rdx
  unsigned int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // edx
  __int64 v35; // r9

  v4 = a2;
  v6 = 0LL;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v7 = (_BYTE *)(a2 + 72);
    LOBYTE(a2) = *(_BYTE *)(a2 + 10);
    goto LABEL_42;
  }
  v7 = 0LL;
  v8 = 0;
  if ( !*(_DWORD *)(a2 + 20) )
  {
    v9 = *(_DWORD *)(a2 + 56);
    v10 = 0;
    if ( v9 )
    {
      v11 = (unsigned int *)(a2 + 120);
      do
      {
        v12 = *v11;
        v13 = v7;
        if ( (unsigned int)v12 >= 0x80 )
        {
          v14 = *(unsigned int *)(a2 + 16);
          if ( (unsigned int)v12 < (unsigned int)v14 )
          {
            if ( *(_DWORD *)(v12 + a2) == 64 )
            {
              if ( v12 + 40 <= v14 )
              {
                if ( *(_BYTE *)(v12 + a2 + 10) )
                {
                  v7 = (_BYTE *)(v12 + a2 + 24);
                }
                break;
              }
            }
            else if ( *(_DWORD *)(v12 + a2) == 65 )
            {
              if ( v12 + 56 <= v14 )
              {
                v8 = 1;
                if ( !*(_BYTE *)(v12 + a2 + 10) )
                {
                  break;
                }
                v7 = (_BYTE *)(v12 + a2 + 24);
              }
            }
            else if ( *(_DWORD *)(v12 + a2) == 66 && v12 + 40 <= v14 )
            {
              v7 = (_BYTE *)(v12 + a2 + 32);
              if ( !*(_DWORD *)(v12 + a2 + 12) )
              {
                v7 = v13;
              }
              break;
            }
            if ( v8 )
            {
              break;
            }
          }
        }
        ++v10;
        ++v11;
      }
      while ( v10 < v9 );
    }
  }
  v15 = 0;
  if ( *(_DWORD *)(a2 + 20) )
  {
    LOBYTE(a2) = 0;
    goto LABEL_42;
  }
  v16 = *(_DWORD *)(a2 + 56);
  v17 = 0;
  LOBYTE(a2) = 0;
  if ( v16 )
  {
    v18 = (unsigned int *)(v4 + 120);
    do
    {
      v19 = *v18;
      if ( (unsigned int)v19 >= 0x80 )
      {
        v20 = *(unsigned int *)(v4 + 16);
        if ( (unsigned int)v19 < (unsigned int)v20 )
        {
          if ( *(_DWORD *)(v19 + v4) == 64 )
          {
            if ( v19 + 40 <= v20 )
            {
              LOBYTE(a2) = *(_BYTE *)(v19 + v4 + 10);
              break;
            }
          }
          else if ( *(_DWORD *)(v19 + v4) == 65 )
          {
            if ( v19 + 56 <= v20 )
            {
              LOBYTE(a2) = *(_BYTE *)(v19 + v4 + 10);
              v15 = 1;
            }
          }
          else if ( *(_DWORD *)(v19 + v4) == 66 && v19 + 40 <= v20 )
          {
            break;
          }
          if ( v15 )
          {
            break;
          }
        }
      }
      ++v17;
      ++v18;
    }
    while ( v17 < v16 );
  }
LABEL_42:
  if ( v7 && (unsigned __int8)a2 >= 6u )
  {
    v21 = *v7;
    if ( *v7 == 0xA2 || v21 == -75 )
    {
      goto LABEL_54;
    }
    if ( (*(_BYTE *)(a1 + 112) & 2) != 0 && *(_DWORD *)(a1 + 64) )
    {
      if ( v21 == -96 )
      {
        SetSrbSenseData(v4, 6, 5, 32, 0);
        *(_QWORD *)(a3 + 56) = 0LL;
        return (unsigned int)-1073741808;
      }
      if ( v21 == 37 || v21 == -98 )
      {
        CapacityRequest = NvmeNamespaceScsiReadCapacityRequest(a1, a2, v4, v7);
        goto LABEL_75;
      }
LABEL_54:
      ExtendedCommand = NvmeControllerGetExtendedCommand(*(_SLIST_HEADER **)(a1 + 16));
      v6 = (_IRP *)ExtendedCommand;
      if ( !ExtendedCommand )
      {
        v22 = -1073741670;
        *(_BYTE *)(v4 + 3) = RaidNtStatusToSrbStatus(-1073741670);
        return v22;
      }
      if ( FeatureFixTRIMAddSCSIPassthrough )
      {
        ScsiToNVMeCommand2(a1, v4, a3, (__int64 *)ExtendedCommand);
      }
      else
      {
        ScsiToNVMeCommand(a1, v4, a3, (__int64 *)ExtendedCommand);
      }
      v29 = *(_BYTE *)(v4 + 3);
      if ( (v29 & 0x3F) != 0 )
      {
        v22 = RaidSrbStatusToNtStatus(v29);
        if ( (v22 & 0x80000000) == 0 )
        {
          goto LABEL_81;
        }
        goto LABEL_76;
      }
      if ( !FeatureFixTRIMAddSCSIPassthrough )
      {
        LOBYTE(v28) = *v7;
        if ( (unsigned __int8)(*v7 - 53) <= 0x2Au && (v30 = 0x60000002001LL, _bittest64(&v30, (unsigned int)(v28 - 53)))
          || (_BYTE)v28 == 0x91 )
        {
          v31 = *(_DWORD *)(*(_QWORD *)&v6->Type + 4256LL) & 0xFFFFFFFE;
        }
        else
        {
          v31 = *(_DWORD *)(*(_QWORD *)&v6->Type + 4256LL) | 1;
        }
        *(_DWORD *)(*(_QWORD *)&v6->Type + 4256LL) = v31;
      }
      *(_DWORD *)(*(_QWORD *)&v6->Type + 4256LL) |= 0x20u;
      *(_QWORD *)(*(_QWORD *)&v6->Type + 4184LL) = a3;
      v32 = *(_QWORD *)&v6->Type;
      if ( FeatureFixTRIMAddSCSIPassthrough )
      {
        if ( !*(_QWORD *)(v32 + 4192) )
        {
          *(_QWORD *)(v32 + 4192) = NvmeNamespaceExecuteScsiSrbExComplete;
          *(_QWORD *)(*(_QWORD *)&v6->Type + 4200LL) = v6;
        }
        *(_QWORD *)(*(_QWORD *)&v6->Type + 4216LL) = a1;
      }
      else
      {
        *(_QWORD *)(v32 + 4192) = NvmeNamespaceExecuteScsiSrbComplete;
        *(_QWORD *)(*(_QWORD *)&v6->Type + 4200LL) = v6;
        *(_QWORD *)(*(_QWORD *)&v6->Type + 4216LL) = a1;
        NvmeAdapterMapBuffers(*(_DWORD **)(*(_QWORD *)(a1 + 16) + 128LL), a3);
      }
      CapacityRequest = NvmeControllerProcessCommand(*(_QWORD *)(a1 + 16), v6);
LABEL_75:
      v22 = CapacityRequest;
      if ( CapacityRequest >= 0 )
      {
        return v22;
      }
LABEL_76:
      if ( !v6 )
      {
        return v22;
      }
      if ( FeatureFixTRIMAddSCSIPassthrough )
      {
        v33 = *(_QWORD *)&v6->Type;
        v34 = *(_DWORD *)(*(_QWORD *)&v6->Type + 4248LL);
        if ( v34 )
        {
          v35 = *(_QWORD *)(v33 + 4160);
          if ( v35 )
          {
            NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v34, v24, v35, *(_QWORD *)(v33 + 4168));
          }
        }
      }
LABEL_81:
      _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&v6->Type + 4256LL), 3u);
      NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), (__int64)v6);
      return v22;
    }
    v25 = 37;
    v26 = 8;
  }
  else
  {
    v25 = 32;
    v26 = 6;
  }
  SetSrbSenseData(v4, v26, 5, v25, 0);
  return 3221225488LL;
}
