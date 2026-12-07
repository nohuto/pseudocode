/*
 * XREFs of IppDiscardReceivedPackets
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppInspectInjectForward
 *     IppIpsProviderDropPackets
 *     IppProcessDeliverList
 *     IppReceiveEsp
 *     IppReceivePackets
 *     Ipv4pProcessOptions
 *     Ipv4pReceiveRoutingHeader
 *     Ipv4pValidateNetBuffer
 *     Ipv6pProcessOptions
 *     Ipv6pValidateNetBuffer
 * Callees:
 *     IppGetScopeId
 *     IppInspectDiscardedPackets
 *     IppLogPacketDiscard
 */

__int64 __fastcall IppDiscardReceivedPackets(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  unsigned int LockArray_high; // eax
  _DWORD *v9; // r8
  unsigned int v10; // r14d
  _DWORD *v11; // r10
  __int64 v13; // rdx
  char v16; // r15
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rsi
  __int128 *v20; // r9
  _DWORD *v21; // r14
  IN_ADDR *v22; // rdx
  __int64 v23; // rax
  int v24; // r11d
  int v25; // r10d
  unsigned int *v26; // r10
  unsigned int *v27; // r9
  int v28; // edx
  __int64 v29; // r8
  _DWORD *v30; // rcx
  __int64 v31; // rax
  __int128 v33; // [rsp+78h] [rbp-21h] BYREF
  __int128 v34; // [rsp+88h] [rbp-11h] BYREF
  __int128 v35; // [rsp+98h] [rbp-1h]
  int v36; // [rsp+A8h] [rbp+Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = 0LL;
  v10 = 0;
  v11 = (_DWORD *)(*(_QWORD *)(a1 + 20264) + ((unsigned __int64)LockArray_high << 8));
  v13 = LockArray_high;
  v16 = 1;
  if ( a3 )
  {
    v17 = *(_QWORD *)(a3 + 224);
    if ( *(_DWORD *)v17 == 1769173065 )
    {
      v18 = *(_QWORD *)(v17 + 104);
LABEL_4:
      v9 = *(_DWORD **)(v18 + 8 * v13);
      goto LABEL_5;
    }
  }
  if ( a4 )
  {
    v18 = *(_QWORD *)(a4 + 104);
    goto LABEL_4;
  }
LABEL_5:
  v19 = a3 & -(__int64)(a3 != 0);
  if ( a2 > 128 )
  {
    if ( a2 != 129 && a2 != 131 )
    {
      if ( a2 == 256 )
      {
        v16 = 0;
      }
      goto LABEL_23;
    }
    goto LABEL_20;
  }
  if ( a2 == 128 )
  {
    goto LABEL_20;
  }
  if ( a2 > 7 )
  {
    if ( a2 != 8 )
    {
      if ( a2 == 9 )
      {
        v16 = 0;
        ++v11[53];
        goto LABEL_33;
      }
      if ( a2 != 10 )
      {
        if ( (unsigned int)(a2 - 12) > 1 )
        {
          goto LABEL_23;
        }
        goto LABEL_64;
      }
      v16 = 0;
      if ( v19 )
      {
        *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
      }
    }
LABEL_20:
    ++v11[40];
    if ( a2 != 4 && v19 )
    {
      *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
    }
    if ( v9 )
    {
      ++v9[18];
    }
    goto LABEL_23;
  }
  switch ( a2 )
  {
    case 7:
      ++v11[29];
LABEL_49:
      if ( v19 )
      {
        *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
      }
      goto LABEL_23;
    case 1:
LABEL_64:
      ++v11[28];
      if ( v9 )
      {
        ++v9[16];
      }
      goto LABEL_23;
    case 2:
      v16 = 0;
      ++v11[30];
      goto LABEL_49;
    case 3:
      ++v11[31];
      goto LABEL_23;
    case 4:
      goto LABEL_20;
  }
  if ( a2 != 5 )
  {
    if ( a2 != 6 )
    {
      goto LABEL_23;
    }
    goto LABEL_64;
  }
  ++v11[32];
  if ( v9 )
  {
    ++v9[17];
  }
LABEL_23:
  if ( !a3 )
  {
    goto LABEL_33;
  }
  v20 = *(__int128 **)(a3 + 216);
  v36 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  if ( v20 )
  {
    v21 = (_DWORD *)*((_QWORD *)v20 + 1);
    if ( *(_DWORD *)v20 == 1634496585 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    v21 = *(_DWORD **)(*(_QWORD *)(a3 + 224) + 8LL);
  }
  v22 = *(IN_ADDR **)(a3 + 248);
  *(_QWORD *)&v35 = &v33;
  DWORD2(v35) = *(_DWORD *)(a3 + 256);
  *((_QWORD *)&v34 + 1) = v21;
  *(_QWORD *)&v33 = v22;
  DWORD2(v33) = IppGetScopeId(v21, v22);
  v20 = &v34;
LABEL_27:
  v23 = *(_QWORD *)(a3 + 216);
  if ( v23 && *(_DWORD *)v23 == 1701736521 )
  {
    v24 = *(_DWORD *)(*(_QWORD *)(v23 + 16) + 24LL);
  }
  else
  {
    v24 = 0;
  }
  if ( (*(_BYTE *)(a3 + 184) & 0x10) != 0 )
  {
    v25 = 0;
  }
  else
  {
    v25 = *(_DWORD *)(*(_QWORD *)(a3 + 224) + 24LL);
  }
  v10 = IppInspectDiscardedPackets(
          *(_DWORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a3 + 224) + 8LL),
          v25,
          (__int64)v21,
          v24,
          *(unsigned int **)(a3 + 264),
          (__int64)v20,
          *(_DWORD *)(a3 + 48),
          a3,
          *(_QWORD *)(a3 + 8),
          (*(_BYTE *)(a3 + 184) & 0x10) != 0,
          (*(_BYTE *)(*(_QWORD *)v21 + 64LL) & 0x20) != 0,
          a2);
LABEL_33:
  if ( unk_1402338A6 < 0 || byte_14022EB20 )
  {
    v26 = 0LL;
    v27 = 0LL;
    v28 = 256;
    if ( a3 )
    {
      v26 = *(unsigned int **)(a3 + 264);
      v29 = *(_QWORD *)(a3 + 8);
      v30 = *(_DWORD **)(*(_QWORD *)(a3 + 224) + 8LL);
      v31 = *(_QWORD *)(a3 + 216);
      if ( v31 && *(_DWORD *)v31 == 1634496585 )
      {
        v27 = **(unsigned int ***)(v31 + 16);
      }
      else
      {
        v27 = *(unsigned int **)(a3 + 248);
      }
      v28 = *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x2C);
    }
    else
    {
      v30 = *(_DWORD **)(a4 + 8);
      v29 = a5;
    }
    IppLogPacketDiscard(*(_WORD *)(a1 + 28), v28, v26, v27, a2, 1, 1, v29, v30, a6, a7);
  }
  if ( !v10 )
  {
    return v16 == 0;
  }
  return v10;
}
