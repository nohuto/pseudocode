/*
 * XREFs of PciKsrSaveDeviceData
 * Callers:
 *     PciDevice_SetPower
 *     PciKsrRecoveryCallback
 * Callees:
 *     PciKsrGetData
 *     PciKsrIsVirtInfra
 *     PciKsrNotifyMissingData
 *     WPP_RECORDER_SF_DDDDDD
 *     WPP_RECORDER_SF_DDDDDdDDDDDDDDL
 */

char __fastcall PciKsrSaveDeviceData(__int64 a1)
{
  __int64 v2; // rbx
  __int16 v3; // cx
  _UNKNOWN **v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  __int64 v11; // rdx
  __int128 v12; // xmm1
  _OWORD *v13; // rcx
  _OWORD *v14; // rax
  __int128 v15; // xmm1
  _OWORD *v16; // rbx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  int MessageGuid; // [rsp+20h] [rbp-B8h]
  char v21; // [rsp+E8h] [rbp+10h]
  __int64 v22; // [rsp+F0h] [rbp+18h] BYREF

  v22 = 0LL;
  if ( PciKsrGetData(a1, &v22) && (v2 = v22, v3 = *(_WORD *)(v22 + 10), (v3 & 1) != 0) )
  {
    v21 = PciKsrRevision;
    if ( *(_DWORD *)(a1 + 4) == 1 || (*(_BYTE *)(a1 + 1688) & 4) != 0 )
    {
      *(_WORD *)(v22 + 10) = v3 & 0xFFFE;
      if ( *(int *)(a1 + 24) > 0 )
      {
        *(_BYTE *)(v2 + 26) = 1;
      }
      if ( *(int *)(a1 + 12) > 0 )
      {
        *(_DWORD *)(v2 + 1000) |= 1u;
      }
      v5 = 2LL;
      if ( *(int *)(a1 + 16) > 0 )
      {
        *(_DWORD *)(v2 + 1000) |= 2u;
      }
      if ( *(int *)(a1 + 20) > 0 )
      {
        *(_DWORD *)(v2 + 1000) |= 4u;
      }
      if ( *(int *)(a1 + 28) > 0 )
      {
        *(_DWORD *)(v2 + 1000) |= 8u;
      }
      if ( (*(_BYTE *)(a1 + 1688) & 4) != 0 )
      {
        *(_DWORD *)(v2 + 1000) |= 0x10u;
      }
      if ( PciKsrIsVirtInfra(a1) )
      {
        *(_DWORD *)(v2 + 1000) |= 0x20u;
      }
      v6 = *(_QWORD *)(a1 + 216);
      if ( v6 )
      {
        *(_OWORD *)(v2 + 712) = *(_OWORD *)(v6 + 420);
        *(_QWORD *)(v2 + 728) = *(_QWORD *)(v6 + 436);
      }
      v7 = (_OWORD *)(a1 + 760);
      *(_WORD *)(v2 + 12) = *(_WORD *)(a1 + 40);
      v8 = 3LL;
      *(_WORD *)(v2 + 14) = *(_WORD *)(a1 + 42);
      *(_BYTE *)(v2 + 16) = *(_BYTE *)(a1 + 44);
      *(_BYTE *)(v2 + 17) = *(_BYTE *)(a1 + 47);
      *(_BYTE *)(v2 + 19) = *(_BYTE *)(a1 + 45);
      *(_WORD *)(v2 + 20) = *(_WORD *)(a1 + 48);
      *(_WORD *)(v2 + 22) = *(_WORD *)(a1 + 50);
      *(_BYTE *)(v2 + 24) = *(_BYTE *)(a1 + 52);
      v9 = (_OWORD *)(v2 + 32);
      do
      {
        *v9 = *v7;
        v9[1] = v7[1];
        v9[2] = v7[2];
        v9[3] = v7[3];
        v9[4] = v7[4];
        v9[5] = v7[5];
        v9[6] = v7[6];
        v9 += 8;
        v10 = v7[7];
        v7 += 8;
        *(v9 - 1) = v10;
        --v8;
      }
      while ( v8 );
      v11 = 2LL;
      *v9 = *v7;
      v12 = v7[1];
      v13 = (_OWORD *)(v2 + 448);
      v9[1] = v12;
      v14 = (_OWORD *)(a1 + 240);
      do
      {
        *v13 = *v14;
        v13[1] = v14[1];
        v13[2] = v14[2];
        v13[3] = v14[3];
        v13[4] = v14[4];
        v13[5] = v14[5];
        v13[6] = v14[6];
        v13 += 8;
        v15 = v14[7];
        v14 += 8;
        *(v13 - 1) = v15;
        --v11;
      }
      while ( v11 );
      v16 = (_OWORD *)(v2 + 736);
      *(_DWORD *)v13 = *(_DWORD *)v14;
      v17 = (_OWORD *)(a1 + 500);
      do
      {
        *v16 = *v17;
        v16[1] = v17[1];
        v16[2] = v17[2];
        v16[3] = v17[3];
        v16[4] = v17[4];
        v16[5] = v17[5];
        v16[6] = v17[6];
        v16 += 8;
        v18 = v17[7];
        v17 += 8;
        *(v16 - 1) = v18;
        --v5;
      }
      while ( v5 );
      *(_DWORD *)v16 = *(_DWORD *)v17;
      v4 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = PciSkipWppTracing;
        if ( !PciSkipWppTracing )
        {
          LOBYTE(v4) = WPP_RECORDER_SF_DDDDDdDDDDDDDDL(
                         *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
                         *(unsigned __int8 *)(v22 + 24),
                         *(unsigned __int8 *)(v22 + 19),
                         *(unsigned __int8 *)(v22 + 17),
                         MessageGuid,
                         *(_DWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 36) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                         *(_WORD *)(a1 + 40),
                         *(_WORD *)(a1 + 42),
                         v21,
                         *(_WORD *)(v22 + 12),
                         *(_WORD *)(v22 + 14),
                         *(_BYTE *)(v22 + 16),
                         *(_WORD *)(v22 + 20),
                         *(_WORD *)(v22 + 22));
        }
      }
    }
    else
    {
      v4 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = PciSkipWppTracing;
        if ( !PciSkipWppTracing )
        {
          LOBYTE(v4) = WPP_RECORDER_SF_DDDDDD(
                         *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
                         *(unsigned __int16 *)(a1 + 42),
                         9u,
                         0x12u,
                         (LPGUID)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
                         *(_DWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 36) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                         *(unsigned __int16 *)(a1 + 40),
                         *(unsigned __int16 *)(a1 + 42),
                         *(_DWORD *)(a1 + 4));
        }
      }
    }
  }
  else
  {
    LOBYTE(v4) = PciKsrNotifyMissingData(a1);
  }
  return (char)v4;
}
