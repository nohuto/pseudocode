/*
 * XREFs of PnpCmResourcesToIoResources
 * Callers:
 *     IopAllocateBootResourcesInternal
 *     IopQueryDeviceResources
 *     IoReportResourceUsageInternal
 *     PnpFilterResourceRequirementsList
 *     PnpReleaseBootResourcesForFilteredRequirements
 *     PnpRestoreResourcesInternal
 * Callees:
 *     ExAllocatePool2
 *     RtlCmDecodeMemIoResource
 */

_DWORD *__fastcall PnpCmResourcesToIoResources(__int64 a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r9d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v4; // r14
  ULONG LowPart; // r12d
  int v8; // ebx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v16; // rsi
  int v17; // ebp
  int v18; // eax
  _DWORD *v19; // rbx
  int v20; // eax
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v21; // rdi
  ULONG v22; // r15d
  LONG HighPart; // eax
  int MessageCount; // eax
  KAFFINITY Affinity; // rax
  ULONGLONG v26; // rcx
  ULONGLONG v27; // rax
  _DWORD *result; // rax
  ULONGLONG Start; // [rsp+58h] [rbp+10h] BYREF

  v3 = *a2;
  v4 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 1);
  LowPart = 0;
  v8 = 0;
  v9 = a2 + 1;
  if ( !*a2 )
  {
    return 0LL;
  }
  v10 = v3;
  do
  {
    v11 = v9[3];
    v9 += 4;
    v8 += v11;
    if ( v11 )
    {
      v12 = v11;
      do
      {
        v13 = 0LL;
        if ( *(_BYTE *)v9 == 5 )
        {
          v13 = (unsigned int)v9[1];
          --v8;
        }
        v9 = (_DWORD *)((char *)v9 + v13 + 20);
        --v12;
      }
      while ( v12 );
    }
    --v10;
  }
  while ( v10 );
  if ( !v8 )
  {
    return 0LL;
  }
  v14 = v3 + v8;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * v14 + 72, '6pnP');
  v16 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  v17 = 0;
  Pool2[1] = *(_DWORD *)&v4->Type;
  v18 = a2[2];
  v16[9] = v14;
  v19 = v16 + 18;
  v16[2] = v18;
  *(_QWORD *)(v16 + 3) = 0LL;
  *(_QWORD *)(v16 + 5) = 0LL;
  v16[7] = 1;
  v16[8] = 65537;
  *((_WORD *)v16 + 20) = -32767;
  *(_DWORD *)((char *)v16 + 42) = 3;
  *((_WORD *)v16 + 23) = 0;
  v16[12] = a3;
  if ( *a2 )
  {
    while ( 1 )
    {
      if ( v17 )
      {
        *(_DWORD *)((char *)v19 + 2) = 0;
        *(_WORD *)v19 = -4095;
        *((_WORD *)v19 + 3) = 0;
        v20 = *(_DWORD *)&v4->Type;
        if ( *(_DWORD *)&v4->Type == -1 )
        {
          v20 = 1;
        }
        v19[2] = v20;
        *(_QWORD *)(v19 + 3) = v4->u.Generic.Start.LowPart;
        v19 += 8;
      }
      v21 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(&v4->u.Memory48 + 1);
      v22 = 0;
      if ( v4->u.Generic.Length )
      {
        break;
      }
LABEL_38:
      v4 = v21;
      if ( (unsigned int)++v17 >= *a2 )
      {
        goto LABEL_39;
      }
    }
    while ( 1 )
    {
      *(_BYTE *)v19 = 1;
      *((_BYTE *)v19 + 1) = v21->Type;
      *((_BYTE *)v19 + 2) = v21->ShareDisposition;
      *((_WORD *)v19 + 2) = v21->Flags;
      *((_BYTE *)v19 + 3) = 0;
      *((_WORD *)v19 + 3) = 0;
      if ( v21->Type == 1 )
      {
        goto LABEL_34;
      }
      if ( v21->Type == 2 )
      {
        break;
      }
      if ( v21->Type == 3 )
      {
        goto LABEL_34;
      }
      if ( v21->Type == 4 )
      {
        if ( SLOBYTE(v21->Flags) >= 0 )
        {
          v19[2] = v21->u.Generic.Start.LowPart;
          v19[3] = v21->u.Generic.Start.LowPart;
        }
        else
        {
          v19[2] = v21->u.Generic.Start.HighPart;
          v19[3] = v21->u.Generic.Start.HighPart;
          v19[4] = v21->u.Generic.Start.LowPart;
          v19[5] = v21->u.DmaV3.TransferWidth;
        }
        goto LABEL_36;
      }
      if ( v21->Type != 5 )
      {
        if ( v21->Type != 6 )
        {
          if ( v21->Type != 7 )
          {
            v19[2] = v21->u.Generic.Start.LowPart;
            v19[3] = v21->u.Generic.Start.HighPart;
            v19[4] = v21->u.Generic.Length;
LABEL_36:
            v19 += 8;
            goto LABEL_37;
          }
LABEL_34:
          Start = 0LL;
          v26 = RtlCmDecodeMemIoResource(v21, &Start);
          v19[2] = v21->u.Generic.Length;
          v27 = Start;
          *((_QWORD *)v19 + 2) = Start;
          Affinity = v26 + v27 - 1;
          v19[3] = 1;
LABEL_35:
          *((_QWORD *)v19 + 3) = Affinity;
          goto LABEL_36;
        }
        v19[3] = v21->u.Generic.Start.LowPart;
        v19[4] = v21->u.Generic.Start.LowPart - 1 + v21->u.Generic.Start.HighPart;
        HighPart = v21->u.Generic.Start.HighPart;
        goto LABEL_26;
      }
      LowPart = v21->u.Generic.Start.LowPart;
LABEL_37:
      v21 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v21 + LowPart + 20);
      ++v22;
      LowPart = 0;
      if ( v22 >= v4->u.Generic.Length )
      {
        goto LABEL_38;
      }
    }
    if ( (v21->Flags & 2) != 0 )
    {
      v19[3] = -2;
      MessageCount = v21->u.MessageInterrupt.Raw.MessageCount;
      v19[5] = 0;
      v19[2] = ~MessageCount;
      *((_WORD *)v19 + 8) = 4;
      *((_WORD *)v19 + 9) = v21->u.MessageInterrupt.Raw.Reserved;
      Affinity = v21->u.Interrupt.Affinity;
      goto LABEL_35;
    }
    HighPart = v21->u.Generic.Start.HighPart;
    v19[3] = HighPart;
LABEL_26:
    v19[2] = HighPart;
    goto LABEL_36;
  }
LABEL_39:
  result = v16;
  *v16 = (_DWORD)v19 - (_DWORD)v16;
  return result;
}
