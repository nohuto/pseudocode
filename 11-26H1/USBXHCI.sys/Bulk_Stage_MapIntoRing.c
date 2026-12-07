/*
 * XREFs of Bulk_Stage_MapIntoRing
 * Callers:
 *     Bulk_EvtDmaCallback
 *     Bulk_MapStage
 * Callees:
 *     Bulk_InsertLinkTrb
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     TR_AddTRBRangeToSecureTransferRing
 *     TR_CalculateTDSize
 *     TR_GetPacketCount
 *     WPP_RECORDER_SF_DDDDq
 *     WPP_RECORDER_SF_DDDDqDD
 *     XilUsbDevice_WriteDoorbell
 */

int __fastcall Bulk_Stage_MapIntoRing(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r13
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int v7; // r15d
  unsigned __int16 v8; // ax
  __int64 v9; // rbx
  unsigned __int16 v10; // r14
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  unsigned int v13; // r12d
  int v14; // edx
  int PacketCount; // eax
  unsigned int v16; // r11d
  __int64 v17; // rbx
  unsigned int v18; // edx
  int v19; // r15d
  __int64 v20; // r13
  __int64 v21; // rax
  unsigned int v22; // r10d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r14
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  void *v29; // rcx
  __int64 *v30; // rdx
  __int64 v31; // r9
  __int64 v32; // rbx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  int v36; // eax
  void *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  unsigned int v42; // edx
  unsigned int v43; // r14d
  unsigned int v44; // r14d
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  unsigned int v48; // eax
  __int64 v49; // rax
  unsigned int v50; // r8d
  __int64 v51; // rdx
  unsigned int v52; // ebx
  unsigned int v53; // ebx
  char v54; // al
  int v55; // ecx
  int v56; // r9d
  int v57; // eax
  unsigned int v58; // r8d
  __int64 v59; // rax
  int v60; // edx
  __int64 v61; // rcx
  KIRQL v62; // al
  __int64 v63; // rcx
  KIRQL v64; // dl
  signed __int32 v66[8]; // [rsp+0h] [rbp-89h] BYREF
  int v67; // [rsp+20h] [rbp-69h]
  char v68[4]; // [rsp+30h] [rbp-59h]
  char v69[4]; // [rsp+38h] [rbp-51h]
  char v70[4]; // [rsp+40h] [rbp-49h]
  char v71[8]; // [rsp+48h] [rbp-41h]
  char v72[4]; // [rsp+50h] [rbp-39h]
  char v73[4]; // [rsp+58h] [rbp-31h]
  int v74; // [rsp+60h] [rbp-29h]
  int v75; // [rsp+64h] [rbp-25h]
  __int64 v76; // [rsp+68h] [rbp-21h]
  __int64 v77; // [rsp+70h] [rbp-19h]
  __int64 v78; // [rsp+78h] [rbp-11h]
  __int64 v79; // [rsp+80h] [rbp-9h]
  __int64 v80; // [rsp+88h] [rbp-1h]
  __int128 v81; // [rsp+90h] [rbp+7h] BYREF
  unsigned int v82; // [rsp+F0h] [rbp+67h]
  unsigned int v83; // [rsp+F8h] [rbp+6Fh]
  unsigned int v84; // [rsp+100h] [rbp+77h]
  unsigned int v85; // [rsp+108h] [rbp+7Fh]

  v78 = *(_QWORD *)a1;
  v84 = 0;
  v2 = *(_QWORD *)(v78 + 56);
  v3 = *(_QWORD *)(v78 + 48);
  v4 = *(_QWORD *)(v2 + 40);
  v77 = *(_QWORD *)(v4 + 856);
  if ( (*(_QWORD *)(v4 + 736) & 0x400000000LL) != 0
    && (v5 = *(_QWORD *)(v2 + 48), *(_DWORD *)(v5 + 40))
    && (v6 = *(_QWORD *)(v2 + 56), *(_BYTE *)(v6 + 106) >> 7 == 1)
    && *(_DWORD *)(v5 + 20) <= 1u
    && ((v7 = *(_DWORD *)(a1 + 40), !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline())
     || *(_WORD *)(v6 + 108)
     || !*(_BYTE *)(v6 + 43)
     || ((*(_DWORD *)(v6 + 136) - 1) & 0xFFFFFFFB) != 0
      ? (v8 = *(_WORD *)(v6 + 108) & 0x7FF)
      : (v8 = *(_WORD *)(v6 + 113)),
        v7 % v8) )
  {
    v9 = *(_QWORD *)(v2 + 56);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
      || *(_WORD *)(v9 + 108)
      || !*(_BYTE *)(v9 + 43)
      || ((*(_DWORD *)(v9 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v10 = *(_WORD *)(v9 + 108) & 0x7FF;
    }
    else
    {
      v10 = *(_WORD *)(v9 + 113);
    }
    v11 = *(_QWORD *)(v2 + 56);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
      || *(_WORD *)(v11 + 108)
      || !*(_BYTE *)(v11 + 43)
      || ((*(_DWORD *)(v11 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v12 = *(_WORD *)(v11 + 108) & 0x7FF;
    }
    else
    {
      v12 = *(_WORD *)(v11 + 113);
    }
    v13 = v10 - v7 % v12;
  }
  else
  {
    v13 = 0;
  }
  v14 = *(_DWORD *)(a1 + 40);
  v74 = *(_DWORD *)(v3 + 32) & 1;
  PacketCount = TR_GetPacketCount(v2, v14);
  v16 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 88) = 0;
  v17 = 0LL;
  v18 = 0;
  v19 = 5;
  v20 = *(_QWORD *)(v2 + 184) + 16LL * *(unsigned int *)(v2 + 192);
  v75 = PacketCount;
  v21 = *(_QWORD *)(v2 + 40);
  v76 = 0LL;
  v83 = 0;
  v85 = 0;
  v82 = v16;
  if ( (*(_BYTE *)(v21 + 736) & 8) != 0 )
  {
    Bulk_InsertLinkTrb(v2, (_QWORD *)a1, 5, 1);
    v18 = 0;
LABEL_28:
    v16 = v82;
    goto LABEL_29;
  }
  do
  {
LABEL_29:
    v22 = *(_DWORD *)(v2 + 192);
    v23 = *(_QWORD *)(v2 + 184);
    v24 = *(unsigned int *)(v2 + 196);
    v79 = 16LL * v22;
    v80 = v23;
    v81 = 0LL;
    v25 = v79 + v23;
    if ( v22 + v16 > (unsigned int)v24 )
    {
      v82 = v16;
      v83 = v18;
      v76 = v17;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v26 = *(_QWORD *)(v2 + 48);
          v27 = *(_QWORD *)(v2 + 56);
          *(_QWORD *)v71 = v25;
          *(_DWORD *)v70 = v22;
          v28 = *(unsigned __int8 *)(v26 + 143);
          *(_DWORD *)v69 = *(_DWORD *)(v2 + 64);
          LODWORD(v26) = *(_DWORD *)(v27 + 160);
          v29 = *(void **)(v27 + 88);
          *(_DWORD *)v68 = v26;
          WPP_RECORDER_SF_DDDDq(v29, v28, v24, 0x11u, v67, v28);
        }
      }
      Bulk_InsertLinkTrb(v2, (_QWORD *)a1, v19, v25 == v20);
LABEL_43:
      v18 = v83;
      goto LABEL_28;
    }
    if ( (*(_QWORD *)(*(_QWORD *)(v2 + 40) + 736LL) & 0x2000000000000LL) != 0
      && (v30 = (__int64 *)(v2 + 48), v31 = *(_QWORD *)(v2 + 48), *(_DWORD *)(v31 + 20) == 3)
      && (v32 = v2 + 56, v33 = *(_QWORD *)(v2 + 56), *(_DWORD *)(v33 + 136) == 6) )
    {
      if ( v19 == 7 && v22 + 9 > (unsigned int)v24 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v34 = *(_DWORD *)(v2 + 64);
          v35 = *(unsigned __int8 *)(v31 + 143);
          *(_QWORD *)v71 = v25;
          *(_DWORD *)v70 = v22;
          *(_DWORD *)v69 = v34;
          v36 = *(_DWORD *)(v33 + 160);
          v37 = *(void **)(v33 + 88);
          *(_DWORD *)v68 = v36;
          WPP_RECORDER_SF_DDDDq(v37, v35, v24, 0x12u, v67, v35);
        }
        Bulk_InsertLinkTrb(v2, (_QWORD *)a1, 7, v25 == v20);
        v17 = v76;
        goto LABEL_43;
      }
    }
    else
    {
      v32 = v2 + 56;
      v30 = (__int64 *)(v2 + 48);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v38 = *v30;
      v39 = *(_QWORD *)v32;
      *(_DWORD *)v73 = v16;
      v40 = *(unsigned __int8 *)(v38 + 143);
      *(_DWORD *)v72 = *(_DWORD *)(a1 + 88);
      LODWORD(v38) = *(_DWORD *)(v2 + 64);
      *(_QWORD *)v71 = v25;
      *(_DWORD *)v70 = v22;
      WPP_RECORDER_SF_DDDDqDD(*(PVOID *)(v39 + 88), v40, v24, 0LL, v67, v40, *(_DWORD *)(v39 + 160), v38);
      v16 = v82;
    }
    if ( v19 == 5 )
    {
      v44 = HIDWORD(v81) & 0xFFFF03FF | 0x400;
      HIDWORD(v81) = v44;
      v45 = *(_DWORD *)(v78 + 76);
      if ( v45 )
      {
        v46 = v45 - 1;
        if ( v46 )
        {
          v47 = v46 - 1;
          if ( v47 )
          {
            if ( v47 == 1 )
            {
              v48 = v83;
              if ( v83 )
              {
                v51 = v76;
                v50 = v84;
              }
              else
              {
                v49 = *(_QWORD *)(a1 + 56);
                v50 = v84;
                v51 = *(_QWORD *)(v49 + 24LL * v84 + 16);
                v48 = *(_DWORD *)(v49 + 24LL * v84 + 24);
                v76 = v51;
              }
              *(_QWORD *)&v81 = v51;
              v19 = 5;
              if ( v48 > 0x10000 )
              {
                v76 = v51 + 0x10000;
                v52 = DWORD2(v81) & 0xFFFE0000 | 0x10000;
                v83 = v48 - 0x10000;
              }
              else
              {
                v83 = 0;
                v52 = v48 & 0x1FFFF | DWORD2(v81) & 0xFFFE0000;
                v84 = v50 + 1;
                if ( **(_DWORD **)(a1 + 56) == v50 + 1 )
                {
                  v19 = 7;
                }
              }
            }
            else
            {
              v52 = DWORD2(v81);
            }
            goto LABEL_72;
          }
          if ( !v74 )
          {
            memmove(*(void **)(*(_QWORD *)(a1 + 72) + 16LL), *(const void **)(a1 + 64), *(unsigned int *)(a1 + 40));
          }
          v53 = *(_DWORD *)(a1 + 40);
          *(_QWORD *)&v81 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 24LL);
        }
        else
        {
          v53 = *(_DWORD *)(a1 + 40);
          memmove(&v81, *(const void **)(a1 + 64), v53);
          v44 = HIDWORD(v81) | 0x40;
        }
        v52 = DWORD2(v81) & 0xFFFE0000 | v53 & 0x1FFFF;
      }
      else
      {
        v52 = DWORD2(v81) & 0xFFFE0000;
      }
      v19 = 7;
LABEL_72:
      v85 += v52 & 0x1FFFF;
      v54 = TR_CalculateTDSize(v2, v75, v85, v19 == 7);
      v16 = v82;
      v41 = v77;
      v42 = v52 & 0xFFC1FFFF | ((v54 & 0x1F) << 17);
      v43 = v44 | 0x10;
      goto LABEL_73;
    }
    v41 = v77;
    v42 = DWORD2(v81);
    if ( v19 == 7 )
    {
      v19 = 9;
      *(_QWORD *)&v81 = *(unsigned __int8 *)(*(_QWORD *)v32 + 107LL) ^ (a1 ^ *(unsigned __int8 *)(*(_QWORD *)v32 + 107LL)) & 0xFFFFFFFFFFFFFFFCuLL;
      v43 = HIDWORD(v81) & 0xFFFF03DF | 0x1C20;
      goto LABEL_74;
    }
    v19 = 7;
    *(_QWORD *)&v81 = *(_QWORD *)(v77 + 24);
    v42 = v13 & 0x1FFFF | DWORD2(v81) & 0xFFC00000;
    v13 = 0;
    v43 = HIDWORD(v81) & 0xFFFF03EF | 0x410;
LABEL_73:
    v82 = --v16;
LABEL_74:
    HIDWORD(v81) = v43;
    v55 = *(_DWORD *)(a1 + 88) + 1;
    *(_DWORD *)(a1 + 88) = v55;
    if ( v19 == 7 )
    {
      if ( v13 && v41 )
      {
        v56 = 8;
        v19 = 8;
        v42 = v42 & 0xFFC1FFFF | ((v42 & 0xFFFE0000) + 0x20000) & 0x3E0000;
        goto LABEL_85;
      }
      v43 |= 2u;
      v16 = 1;
      HIDWORD(v81) = v43;
    }
    else
    {
      if ( v19 != 5 || v16 )
      {
        goto LABEL_84;
      }
      v16 = *(_DWORD *)(a1 + 80);
      if ( v16 >= *(_DWORD *)(a1 + 84) - v55 )
      {
        v16 = *(_DWORD *)(a1 + 84) - v55;
      }
    }
    v82 = v16;
LABEL_84:
    v56 = 8;
LABEL_85:
    if ( v79 + v80 != v20 )
    {
      HIDWORD(v81) = v43 & 0xFFFFFFFE | *(_DWORD *)(v2 + 200) & 1;
    }
    v17 = v76;
    v57 = v42 & 0x3FFFFF | (*(unsigned __int16 *)(v2 + 112) << 22);
    v18 = v83;
    DWORD2(v81) = v57;
    *(_OWORD *)(v80 + v79) = v81;
    v58 = *(_DWORD *)(v2 + 192) + 1;
    *(_DWORD *)(v2 + 192) = v58;
  }
  while ( v19 != 9 );
  if ( (*(_QWORD *)(*(_QWORD *)(v2 + 40) + 736LL) & 0x2000000000000LL) != 0
    && *(_DWORD *)(*(_QWORD *)(v2 + 48) + 20LL) == 3
    && *(_DWORD *)(*(_QWORD *)(v2 + 56) + 136LL) == 6 )
  {
    do
    {
      v59 = *(_QWORD *)(v2 + 184);
      v60 = *(_DWORD *)(v2 + 200) & 1 | 0x2000;
      v61 = 2LL * v58;
      *(_QWORD *)(v59 + 8 * v61) = 0LL;
      *(_DWORD *)(v59 + 8 * v61 + 8) = 0;
      *(_DWORD *)(v59 + 8 * v61 + 12) = v60;
      v58 = *(_DWORD *)(v2 + 192) + 1;
      *(_DWORD *)(v2 + 192) = v58;
      --v56;
    }
    while ( v56 );
  }
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(v2 + 192);
  *(_OWORD *)(*(_QWORD *)(v2 + 184) + 16LL * *(unsigned int *)(v2 + 192)) = 0LL;
  v62 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
  v63 = v78;
  *(_BYTE *)(v2 + 104) = v62;
  ++*(_DWORD *)(v63 + 120);
  *(_DWORD *)(v63 + 112) += *(_DWORD *)(a1 + 40);
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 356));
  v64 = *(_BYTE *)(v2 + 104);
  *(_DWORD *)(v2 + 332) |= 1u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v64);
  *(_BYTE *)(v20 + 12) ^= 1u;
  _InterlockedOr(v66, 0);
  TR_AddTRBRangeToSecureTransferRing(
    v2,
    (_QWORD *)(a1 + 24),
    *(_QWORD *)(a1 + 112),
    *(_DWORD *)(a1 + 104),
    *(_DWORD *)(a1 + 120),
    (_OWORD *)(a1 + 128));
  return XilUsbDevice_WriteDoorbell(
           *(_QWORD *)(*(_QWORD *)(v2 + 56) + 16LL),
           *(unsigned int *)(*(_QWORD *)(v2 + 56) + 160LL),
           *(unsigned int *)(v2 + 64),
           *(_BYTE *)(v2 + 288) == 0);
}
