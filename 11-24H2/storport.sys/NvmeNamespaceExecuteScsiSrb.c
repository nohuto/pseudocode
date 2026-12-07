/*
 * XREFs of NvmeNamespaceExecuteScsiSrb
 * Callers:
 *     NvmeNamespaceScsiIrp
 * Callees:
 *     NvmeNamespaceQueueRequest
 *     NvmeNamespaceScsiInquiryRequest
 *     NvmeNamespaceScsiLogSenseRequest
 *     NvmeNamespaceScsiModeSelectRequest
 *     NvmeNamespaceScsiModeSenseRequest
 *     NvmeNamespaceScsiReadCapacityRequest
 *     NvmeNamespaceScsiReadWriteRequest
 *     NvmeNamespaceScsiSyncCacheRequest
 *     NvmeNamespaceScsiUnmapRequest
 *     SetSrbSenseData
 */

__int64 __fastcall NvmeNamespaceExecuteScsiSrb(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  char *v7; // rsi
  char v8; // r14
  unsigned int v9; // r15d
  unsigned int v10; // r10d
  unsigned int *v11; // r9
  __int64 v12; // rax
  char *v13; // r11
  unsigned __int64 v14; // r8
  char v15; // r11
  unsigned __int8 v16; // r14
  unsigned int v17; // r15d
  unsigned int v18; // r10d
  unsigned int *v19; // r9
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  ULONG CurrentProcessorNumber; // eax
  __int64 v23; // r9
  void *v24; // rdx
  unsigned int v25; // r15d
  char v26; // cl
  char v28; // r9
  unsigned int v29; // eax

  v3 = 0;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v16 = *(_BYTE *)(a2 + 10);
    v7 = (char *)(a2 + 72);
    goto LABEL_41;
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
                  v7 = (char *)(v12 + a2 + 24);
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
                v7 = (char *)(v12 + a2 + 24);
              }
            }
            else if ( *(_DWORD *)(v12 + a2) == 66 && v12 + 40 <= v14 )
            {
              v7 = (char *)(v12 + a2 + 32);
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
  v16 = 0;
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
                v16 = *(_BYTE *)(v20 + a2 + 10);
                break;
              }
            }
            else if ( *(_DWORD *)(v20 + a2) == 65 )
            {
              if ( v20 + 56 <= v21 )
              {
                v16 = *(_BYTE *)(v20 + a2 + 10);
                v15 = 1;
              }
            }
            else if ( *(_DWORD *)(v20 + a2) == 66 && v20 + 40 <= v21 )
            {
              break;
            }
            if ( v15 )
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
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  LOBYTE(v24) = 6;
  v25 = CurrentProcessorNumber;
  if ( !v7 || v16 < 6u )
  {
LABEL_80:
    v28 = 32;
    goto LABEL_81;
  }
  v26 = *v7;
  if ( *v7 == -94 || v26 == -75 )
  {
    goto LABEL_52;
  }
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 && *(_DWORD *)(a1 + 64) )
  {
    if ( v26 != -96 )
    {
      if ( v26 == 37 || v26 == -98 )
      {
        return (unsigned int)NvmeNamespaceScsiReadCapacityRequest(a1, (__int64)v24, a2, v7);
      }
LABEL_52:
      if ( v26 == 77 )
      {
        return (unsigned int)NvmeNamespaceScsiLogSenseRequest(a1, (__int64)v24, a2, v7);
      }
      if ( v26 == 18 )
      {
        return (unsigned int)NvmeNamespaceScsiInquiryRequest(a1, (__int64)v24, a2, (__int64)v7);
      }
      if ( ((v26 - 26) & 0xBF) == 0 )
      {
        return (unsigned int)NvmeNamespaceScsiModeSenseRequest(a1, v24, a2, v7);
      }
      if ( ((v26 - 21) & 0xBF) == 0 )
      {
        return (unsigned int)NvmeNamespaceScsiModeSelectRequest(a1, (__int64)v24, a2, v7);
      }
      switch ( v26 )
      {
        case 47:
        case -113:
        case 0:
        case 27:
          *(_BYTE *)(a2 + 3) = 1;
          break;
        case 53:
          v29 = NvmeNamespaceScsiSyncCacheRequest(a1, a3, a2, v23, CurrentProcessorNumber);
LABEL_73:
          v3 = v29;
          if ( v29 == -2147483631 || v29 == -1073741300 )
          {
            NvmeNamespaceQueueRequest(a1, a3, v25);
            return 259;
          }
          return v3;
        case 66:
          v29 = NvmeNamespaceScsiUnmapRequest(a1, a3, a2, (__int64)v7, CurrentProcessorNumber);
          goto LABEL_73;
        case 40:
        case -120:
        case 42:
        case -118:
          v29 = NvmeNamespaceScsiReadWriteRequest(a1, a3, a2, (unsigned __int8 *)v7, CurrentProcessorNumber);
          goto LABEL_73;
        default:
          SetSrbSenseData(a2, 6, 5, 32, 0);
          return (unsigned int)-1073741808;
      }
      return v3;
    }
    goto LABEL_80;
  }
  v28 = 37;
  LOBYTE(v24) = 8;
LABEL_81:
  SetSrbSenseData(a2, (char)v24, 5, v28, 0);
  return 3221225488LL;
}
