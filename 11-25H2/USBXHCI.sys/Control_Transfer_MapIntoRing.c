/*
 * XREFs of Control_Transfer_MapIntoRing
 * Callers:
 *     Control_EvtDmaCallback
 *     Control_Transfer_Map
 * Callees:
 *     ESM_AddEvent
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0uqq_EtwWriteTransfer
 *     memmove
 *     TR_AddTRBRangeToSecureTransferRing
 *     WPP_RECORDER_SF_DDDqD
 *     WPP_RECORDER_SF_DDqq
 *     XilUsbDevice_SendRequestToRingDoorbell
 */

void __fastcall Control_Transfer_MapIntoRing(__int64 a1)
{
  __int64 v1; // r13
  char v2; // r15
  int v4; // esi
  int v5; // r14d
  __int64 v6; // rbx
  unsigned __int16 v7; // bx
  __int64 v8; // rsi
  unsigned __int16 v9; // cx
  __int64 v10; // rdx
  unsigned int v11; // r11d
  __int64 v12; // rcx
  unsigned int v13; // r10d
  __int64 v14; // r12
  int v15; // ebx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r12
  int v19; // esi
  int v20; // edx
  int v21; // esi
  int v22; // ecx
  unsigned __int16 v23; // ax
  unsigned int v24; // ecx
  int v25; // esi
  int v26; // ecx
  unsigned int v27; // r14d
  unsigned int v28; // r14d
  __int64 v29; // rcx
  bool v30; // zf
  int v31; // r12d
  int v32; // r14d
  KIRQL v33; // dl
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rsi
  __int64 v39; // rdx
  int v40; // ebx
  char v41; // r9
  __int64 v42; // r15
  int v43; // ecx
  int v44; // r8d
  int v45; // r8d
  unsigned int v46; // r8d
  int v47; // edx
  __int64 v48; // rax
  __int64 v49; // rax
  unsigned int v50; // ecx
  _DWORD *v51; // rax
  __int64 v52; // rax
  __int64 v53; // rcx
  int v54; // edx
  void *v55; // rcx
  int v56; // edx
  int v57; // r9d
  int v58; // eax
  __int64 v59; // rcx
  __int64 v60; // rdx
  int v61; // eax
  void *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rdx
  int v65; // eax
  void *v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rax
  signed __int32 v69[8]; // [rsp+0h] [rbp-79h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-59h]
  char v71[8]; // [rsp+28h] [rbp-51h]
  __int64 v72; // [rsp+30h] [rbp-49h]
  char v73[8]; // [rsp+38h] [rbp-41h]
  char v74[8]; // [rsp+40h] [rbp-39h]
  char v75[4]; // [rsp+48h] [rbp-31h]
  unsigned int v76; // [rsp+50h] [rbp-29h]
  unsigned int v77; // [rsp+54h] [rbp-25h]
  unsigned int v78; // [rsp+58h] [rbp-21h]
  __int64 v79; // [rsp+60h] [rbp-19h]
  __int64 v80; // [rsp+68h] [rbp-11h]
  __int64 v81; // [rsp+70h] [rbp-9h]
  __int64 v82; // [rsp+78h] [rbp-1h]
  __int128 v83; // [rsp+80h] [rbp+7h] BYREF
  char v84; // [rsp+E0h] [rbp+67h]
  int v85; // [rsp+E8h] [rbp+6Fh]
  int v86; // [rsp+F0h] [rbp+77h]
  unsigned int v87; // [rsp+F8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 360);
  v2 = 0;
  v85 = 0;
  v4 = 0;
  v5 = *(_DWORD *)(v1 + 104);
  v81 = *(_QWORD *)(v1 + 48);
  v86 = *(_DWORD *)(v81 + 32) & 1;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 40) + 720LL) )
  {
    v6 = *(_QWORD *)(a1 + 56);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
      || *(_WORD *)(v6 + 108)
      || !*(_BYTE *)(v6 + 43)
      || ((*(_DWORD *)(v6 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v7 = *(_WORD *)(v6 + 108) & 0x7FF;
    }
    else
    {
      v7 = *(_WORD *)(v6 + 113);
    }
    v8 = *(_QWORD *)(a1 + 56);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
      || *(_WORD *)(v8 + 108)
      || !*(_BYTE *)(v8 + 43)
      || ((*(_DWORD *)(v8 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v9 = *(_WORD *)(v8 + 108) & 0x7FF;
    }
    else
    {
      v9 = *(_WORD *)(v8 + 113);
    }
    v4 = 0;
    v78 = (v5 + (unsigned int)v7 - 1) / v9;
  }
  else
  {
    v78 = 0;
  }
  v10 = *(unsigned int *)(a1 + 192);
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 40);
  v13 = 0;
  v14 = *(_QWORD *)(a1 + 184) + 16 * v10;
  v15 = 1;
  v76 = 0;
  v16 = (unsigned int)v10;
  v17 = *(_QWORD *)(v12 + 736);
  v79 = 0LL;
  v87 = 0;
  v77 = 0;
  v82 = v10;
  v80 = v14;
  v84 = 0;
  if ( (v17 & 8) != 0 && (unsigned int)(v10 + 21) > *(_DWORD *)(a1 + 196) )
  {
    v56 = *(_DWORD *)(a1 + 200);
    v83 = 0LL;
    v57 = 6145 - (v56 != 0);
    v30 = (*(_QWORD *)(v12 + 736) & 0x800LL) == 0;
    HIDWORD(v83) = v57;
    if ( !v30 )
    {
      v57 = 6161 - (v56 != 0);
    }
    v58 = DWORD2(v83) & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
    *(_QWORD *)v14 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 24LL);
    *(_DWORD *)(v14 + 8) = v58;
    *(_DWORD *)(v14 + 12) = v57 | 2;
    v30 = *(_DWORD *)(a1 + 200) == 0;
    *(_DWORD *)(a1 + 192) = 0;
    v16 = 0LL;
    *(_DWORD *)(a1 + 200) = v30;
  }
  while ( v15 != 9 )
  {
    v18 = *(_QWORD *)(a1 + 184) + 16LL * (unsigned int)v16;
    if ( (unsigned int)(v16 + 1) > *(_DWORD *)(a1 + 196) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v59 = *(_QWORD *)(a1 + 56);
        v60 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        *(_DWORD *)v75 = *(_DWORD *)(a1 + 200);
        v61 = *(_DWORD *)(v59 + 160);
        v62 = *(void **)(v59 + 88);
        *(_QWORD *)v74 = v18;
        *(_DWORD *)v73 = v16;
        LODWORD(v72) = v61;
        WPP_RECORDER_SF_DDDqD(v62, v60, v16, 0x22u, (int)MessageGuid, v60);
        v13 = v87;
        v11 = v76;
      }
      v44 = *(_DWORD *)(a1 + 200);
      v83 = 0LL;
      if ( v18 == v80 )
      {
        v45 = 6145 - (v44 != 0);
      }
      else
      {
        v45 = v44 & 1 | 0x1800;
      }
      if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x800LL) != 0 )
      {
        goto LABEL_84;
      }
      if ( v18 == v80 )
      {
        v46 = v45 & 0xFFFFFFEF;
        goto LABEL_81;
      }
      if ( v15 == 7 || v15 == 5 || v15 == 6 )
      {
LABEL_84:
        v46 = v45 | 0x10;
      }
      else
      {
        v46 = v45 & 0xFFFFFFEF;
      }
LABEL_81:
      v48 = *(_QWORD *)(a1 + 176);
      DWORD2(v83) = DWORD2(v83) & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
      v47 = DWORD2(v83);
      *(_QWORD *)v18 = *(_QWORD *)(v48 + 24);
      *(_DWORD *)(v18 + 8) = v47;
      *(_DWORD *)(v18 + 12) = v46 | 2;
      v16 = 0LL;
      v30 = *(_DWORD *)(a1 + 200) == 0;
      *(_DWORD *)(a1 + 192) = 0;
      *(_DWORD *)(a1 + 200) = v30;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v63 = *(_QWORD *)(a1 + 56);
        v64 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        *(_DWORD *)v75 = *(_DWORD *)(a1 + 200);
        v65 = *(_DWORD *)(v63 + 160);
        v66 = *(void **)(v63 + 88);
        *(_QWORD *)v74 = v18;
        *(_DWORD *)v73 = v16;
        LODWORD(v72) = v65;
        WPP_RECORDER_SF_DDDqD(v66, v64, v16, 0x23u, (int)MessageGuid, v64);
        v13 = v87;
        v11 = v76;
      }
      v83 = 0LL;
      if ( v15 == 7 )
      {
        goto LABEL_21;
      }
      v19 = 0;
      v20 = 0;
      if ( v15 != 1 )
      {
        switch ( v15 )
        {
          case 2:
            goto LABEL_34;
          case 3:
            v15 = 7;
            v21 = 69632;
            if ( v86 )
            {
              v21 = 4096;
            }
            v19 = v21 | 0x10;
LABEL_28:
            v22 = v19 | 2;
LABEL_29:
            v4 = v85;
            goto LABEL_30;
          case 5:
LABEL_34:
            if ( v15 == 2 )
            {
              v25 = (v86 << 16) | 0xC00;
            }
            else
            {
              v25 = 1024;
            }
            v26 = *(_DWORD *)(v1 + 64);
            HIDWORD(v83) = v25;
            if ( v26 == 2 )
            {
              if ( !v86 )
              {
                memmove(*(void **)(*(_QWORD *)(v1 + 88) + 16LL), *(const void **)(v1 + 80), *(unsigned int *)(v1 + 104));
              }
              v27 = *(_DWORD *)(v1 + 104);
              *(_QWORD *)&v83 = *(_QWORD *)(*(_QWORD *)(v1 + 88) + 24LL);
LABEL_40:
              v15 = 6;
              v28 = DWORD2(v83) & 0xFFFE0000 | v27 & 0x1FFFF;
LABEL_41:
              v77 += v28 & 0x1FFFF;
              if ( v15 == 6 || !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 720LL) )
              {
                LOBYTE(v24) = 0;
              }
              else
              {
                v42 = *(_QWORD *)(a1 + 56);
                if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
                  || *(_WORD *)(v42 + 108)
                  || !*(_BYTE *)(v42 + 43)
                  || ((*(_DWORD *)(v42 + 136) - 1) & 0xFFFFFFFB) != 0 )
                {
                  v23 = *(_WORD *)(v42 + 108) & 0x7FF;
                }
                else
                {
                  v23 = *(_WORD *)(v42 + 113);
                }
                v24 = v78 - v77 / v23;
                if ( v24 > 0x1F )
                {
                  LOBYTE(v24) = 31;
                }
              }
              v2 = v84;
              v19 = v25 | 0x10;
              DWORD2(v83) = v28 & 0xFFC1FFFF | ((v24 & 0x1F) << 17);
              v22 = v19;
              v20 = v19;
LABEL_27:
              if ( v15 == 6 )
              {
                goto LABEL_28;
              }
              v19 = v20;
              if ( v15 == 7 )
              {
                goto LABEL_28;
              }
              goto LABEL_29;
            }
            if ( !v26 )
            {
              return;
            }
            v43 = v26 - 1;
            if ( !v43 )
            {
              v27 = *(_DWORD *)(v1 + 104);
              memmove(&v83, *(const void **)(v1 + 80), v27);
              v25 = HIDWORD(v83) | 0x40;
              goto LABEL_40;
            }
            if ( v43 != 2 )
            {
              v28 = DWORD2(v83);
              goto LABEL_41;
            }
            if ( !v13 )
            {
              v49 = *(_QWORD *)(v1 + 96);
              v13 = *(_DWORD *)(v49 + 24LL * v11 + 24);
              v79 = *(_QWORD *)(v49 + 24LL * v11 + 16);
            }
            v50 = 0x10000;
            if ( v15 == 2 )
            {
              if ( v13 > 0x200 && (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x40) != 0 )
              {
                v50 = 512;
                if ( v86 )
                {
                  v84 = 1;
                }
LABEL_94:
                v15 = 5;
                *(_QWORD *)&v83 = v79;
                v28 = v50 | DWORD2(v83) & 0xFFFE0000;
                v79 += v50;
                v87 = v13 - v50;
                goto LABEL_41;
              }
            }
            else
            {
              v84 = v2;
              if ( v2 )
              {
                v25 |= 0x10000u;
                v84 = v2;
              }
            }
            if ( v13 <= 0x10000 )
            {
              *(_QWORD *)&v83 = v79;
              v51 = *(_DWORD **)(v1 + 96);
              v28 = v13 & 0x1FFFF | DWORD2(v83) & 0xFFFE0000;
              v87 = 0;
              v76 = v11 + 1;
              v15 = (v11 + 1 == *v51) + 5;
              goto LABEL_41;
            }
            goto LABEL_94;
        }
        if ( v15 != 6 )
        {
          v22 = HIDWORD(v83);
          goto LABEL_27;
        }
        v4 = v85;
LABEL_21:
        v85 = ++v4;
        *(_QWORD *)&v83 = v1 & 0xFFFFFFFFFFFFFFFCuLL;
        v22 = 7200;
        if ( v15 == 7 )
        {
          v15 = 9;
          *(_QWORD *)&v83 = v1 & 0xFFFFFFFFFFFFFFF8uLL | 4;
          goto LABEL_30;
        }
LABEL_59:
        v15 = 3;
        goto LABEL_30;
      }
      v4 = v85;
      DWORD2(v83) = 8;
      *(_QWORD *)&v83 = *(_QWORD *)(v81 + 128);
      if ( !*(_DWORD *)(v1 + 104) )
      {
        v22 = 2112;
        goto LABEL_59;
      }
      v22 = 133184;
      v15 = 2;
      if ( v86 )
      {
        v22 = 198720;
      }
LABEL_30:
      if ( v18 == v80 )
      {
        HIDWORD(v83) = v22 & 0xFFFFFFFE | (*(_DWORD *)(a1 + 200) == 0);
      }
      else
      {
        HIDWORD(v83) = v22 & 0xFFFFFFFE | *(_DWORD *)(a1 + 200) & 1;
      }
      v13 = v87;
      v11 = v76;
      DWORD2(v83) = DWORD2(v83) & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
      *(_OWORD *)v18 = v83;
      v16 = (unsigned int)++*(_DWORD *)(a1 + 192);
    }
  }
  *(_DWORD *)(v1 + 160) = v16;
  v29 = *(unsigned int *)(a1 + 192);
  v30 = *(_DWORD *)(a1 + 200) == 0;
  v83 = 0LL;
  HIDWORD(v83) = v30;
  *(_OWORD *)(*(_QWORD *)(a1 + 184) + 16 * v29) = v83;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v31 = 2;
  *(_DWORD *)(v1 + 128) = v4;
  v32 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 368) |= 1u;
  v33 = *(_BYTE *)(a1 + 104);
  if ( v32 != 3 )
  {
    v31 = 0;
  }
  *(_DWORD *)(a1 + 108) = v31;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v33);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v52 = *(_QWORD *)(a1 + 48);
    v53 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)v74 = v1;
    v54 = *(unsigned __int8 *)(v52 + 143);
    *(_QWORD *)v73 = *(_QWORD *)(v1 + 24);
    LODWORD(v52) = *(_DWORD *)(v53 + 160);
    v55 = *(void **)(v53 + 88);
    LODWORD(v72) = v52;
    *(_DWORD *)v71 = v54;
    WPP_RECORDER_SF_DDqq(
      v55,
      4u,
      v34,
      0x24u,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(_QWORD *)v71,
      v72,
      *(_QWORD *)v73,
      v1);
  }
  *(_BYTE *)(v80 + 12) ^= 1u;
  _InterlockedOr(v69, 0);
  TR_AddTRBRangeToSecureTransferRing(a1, 0LL, *(_QWORD *)(v1 + 152), v82, *(_DWORD *)(a1 + 192), (_OWORD *)(v1 + 168));
  v35 = *(_QWORD *)(a1 + 56);
  v36 = *(unsigned __int8 *)(a1 + 288);
  v37 = *(unsigned int *)(a1 + 64);
  v38 = *(_QWORD *)(v35 + 16);
  v39 = *(unsigned int *)(v35 + 160);
  if ( *(_QWORD *)(v38 + 168) )
  {
    v40 = ((_DWORD)v37 << 16) | (unsigned __int8)v39;
    if ( (unk_140071F91 & 2) != 0 )
    {
      v41 = *(_BYTE *)(v38 + 143);
      *(_DWORD *)v71 = *(_DWORD *)(a1 + 64);
      LODWORD(MessageGuid) = v39;
      McTemplateK0uqq_EtwWriteTransfer(v36, v39, v37, v41, (__int64)MessageGuid, *(__int64 *)v71);
    }
    **(_DWORD **)(v38 + 168) = v40;
    _InterlockedOr(v69, 0);
  }
  else if ( !(_BYTE)v36 )
  {
    XilUsbDevice_SendRequestToRingDoorbell((__int64 *)(v38 + 616), v39, v37);
  }
  if ( v32 != 3 )
  {
    v67 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v67 + 41)
      || (v68 = *(_QWORD *)(v67 + 152),
          _InterlockedIncrement((volatile signed __int32 *)(v68 + 20)) == *(_DWORD *)(v68 + 8)) )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v67 + 320), 20);
    }
  }
}
