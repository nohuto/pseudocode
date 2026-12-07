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
  __int64 v2; // rax
  int v4; // r15d
  __int64 v5; // rsi
  int v6; // r10d
  int v7; // r14d
  __int64 v8; // rdi
  unsigned __int16 v9; // di
  __int64 v10; // rsi
  unsigned __int16 v11; // cx
  __int64 v12; // rax
  unsigned int v13; // r11d
  int v14; // edi
  __int64 v15; // r9
  unsigned int v16; // r12d
  __int64 v17; // r14
  __int64 v18; // r8
  int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // r12
  int v22; // eax
  int v23; // eax
  int v24; // esi
  unsigned __int16 v25; // ax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  int v28; // esi
  int v29; // ecx
  unsigned int v30; // r14d
  __int64 v31; // rcx
  unsigned int v32; // r14d
  __int64 v33; // rcx
  BOOL v34; // eax
  int v35; // esi
  int v36; // r14d
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // rsi
  __int64 v42; // rdx
  int v43; // edi
  char v44; // r9
  bool v45; // zf
  __int64 v46; // r15
  int v47; // r8d
  int v48; // r8d
  unsigned int v49; // r8d
  int v50; // edx
  __int64 v51; // rax
  __int64 v52; // rax
  _DWORD *v53; // rax
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // edx
  void *v57; // rcx
  int v58; // r8d
  int v59; // edx
  __int64 v60; // rcx
  __int64 v61; // rdx
  int v62; // eax
  void *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rdx
  int v66; // eax
  void *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rax
  signed __int32 v70[8]; // [rsp+0h] [rbp-79h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-59h]
  char v72[8]; // [rsp+28h] [rbp-51h]
  __int64 v73; // [rsp+30h] [rbp-49h]
  char v74[8]; // [rsp+38h] [rbp-41h]
  char v75[8]; // [rsp+40h] [rbp-39h]
  char v76[4]; // [rsp+48h] [rbp-31h]
  __int128 v77; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v78; // [rsp+60h] [rbp-19h]
  unsigned int v79; // [rsp+64h] [rbp-15h]
  int v80; // [rsp+68h] [rbp-11h]
  unsigned int v81; // [rsp+6Ch] [rbp-Dh]
  __int64 v82; // [rsp+70h] [rbp-9h]
  __int64 v83; // [rsp+78h] [rbp-1h]
  __int64 v84; // [rsp+80h] [rbp+7h]
  __int64 v85; // [rsp+88h] [rbp+Fh]
  char v86; // [rsp+E0h] [rbp+67h]
  unsigned int v87; // [rsp+E8h] [rbp+6Fh]
  int v88; // [rsp+F0h] [rbp+77h]
  int v89; // [rsp+F8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 360);
  v2 = *(_QWORD *)(a1 + 40);
  v4 = 0;
  v88 = 0;
  v5 = *(_QWORD *)(v1 + 48);
  v83 = v5;
  v6 = *(_DWORD *)(v5 + 32) & 1;
  v89 = v6;
  if ( *(_BYTE *)(v2 + 720) )
  {
    v7 = *(_DWORD *)(v1 + 104);
    v8 = *(_QWORD *)(a1 + 56);
    if ( !(unsigned int)((__int64 (*)(void))Feature_EUSB2__private_IsEnabledDeviceUsageNoInline)()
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
    v10 = *(_QWORD *)(a1 + 56);
    if ( !(unsigned int)((__int64 (*)(void))Feature_EUSB2__private_IsEnabledDeviceUsageNoInline)()
      || *(_WORD *)(v10 + 108)
      || !*(_BYTE *)(v10 + 43)
      || ((*(_DWORD *)(v10 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v11 = *(_WORD *)(v10 + 108) & 0x7FF;
    }
    else
    {
      v11 = *(_WORD *)(v10 + 113);
    }
    v6 = v89;
    v5 = v83;
    v81 = (v7 + (unsigned int)v9 - 1) / v11;
  }
  else
  {
    v81 = 0;
  }
  v12 = *(_QWORD *)(a1 + 40);
  v13 = 0;
  v78 = 0;
  v14 = 1;
  v82 = 0LL;
  v87 = 0;
  v15 = *(_QWORD *)(v12 + 736);
  v79 = 0;
  v16 = *(_DWORD *)(a1 + 192);
  v85 = v16;
  v17 = *(_QWORD *)(a1 + 184) + 16LL * v16;
  v84 = v17;
  v86 = 0;
  if ( (v15 & 8) != 0 && v16 + 21 > *(_DWORD *)(a1 + 196) )
  {
    v58 = 6145 - (*(_DWORD *)(a1 + 200) != 0);
    if ( (v15 & 0x800) != 0 )
    {
      v58 = 6161 - (*(_DWORD *)(a1 + 200) != 0);
    }
    v59 = *(unsigned __int16 *)(a1 + 112);
    *(_QWORD *)v17 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 24LL);
    *(_DWORD *)(v17 + 8) = v59 << 22;
    *(_DWORD *)(v17 + 12) = v58 | 2;
    v45 = *(_DWORD *)(a1 + 200) == 0;
    *(_DWORD *)(a1 + 192) = 0;
    v18 = 0LL;
    *(_DWORD *)(a1 + 200) = v45;
  }
  else
  {
    v18 = v16;
  }
  v19 = (v6 << 16) | 0xC00;
  v80 = v19;
  while ( 1 )
  {
    v20 = 2LL;
    if ( v14 == 9 )
    {
      break;
    }
    v21 = *(_QWORD *)(a1 + 184) + 16LL * (unsigned int)v18;
    if ( (unsigned int)(v18 + 1) > *(_DWORD *)(a1 + 196) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v60 = *(_QWORD *)(a1 + 56);
        v61 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        *(_DWORD *)v76 = *(_DWORD *)(a1 + 200);
        v62 = *(_DWORD *)(v60 + 160);
        v63 = *(void **)(v60 + 88);
        *(_QWORD *)v75 = v21;
        *(_DWORD *)v74 = v18;
        LODWORD(v73) = v62;
        WPP_RECORDER_SF_DDDqD(v63, v61, v18, 0x22u, (int)MessageGuid, v61);
        v6 = v89;
        v19 = v80;
        v13 = v87;
      }
      v47 = *(_DWORD *)(a1 + 200);
      v77 = 0LL;
      if ( v21 == v17 )
      {
        v48 = 6145 - (v47 != 0);
      }
      else
      {
        v48 = v47 & 1 | 0x1800;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x800LL) != 0 )
      {
        goto LABEL_81;
      }
      if ( v21 == v17 )
      {
        v49 = v48 & 0xFFFFFFEF;
        goto LABEL_78;
      }
      if ( v14 == 7 || v14 == 5 || v14 == 6 )
      {
LABEL_81:
        v49 = v48 | 0x10;
      }
      else
      {
        v49 = v48 & 0xFFFFFFEF;
      }
LABEL_78:
      v51 = *(_QWORD *)(a1 + 176);
      DWORD2(v77) = DWORD2(v77) & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
      v50 = DWORD2(v77);
      *(_QWORD *)v21 = *(_QWORD *)(v51 + 24);
      *(_DWORD *)(v21 + 8) = v50;
      *(_DWORD *)(v21 + 12) = v49 | 2;
      v45 = *(_DWORD *)(a1 + 200) == 0;
      *(_DWORD *)(a1 + 192) = 0;
      v18 = 0LL;
      *(_DWORD *)(a1 + 200) = v45;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v64 = *(_QWORD *)(a1 + 56);
        v65 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        *(_DWORD *)v76 = *(_DWORD *)(a1 + 200);
        v66 = *(_DWORD *)(v64 + 160);
        v67 = *(void **)(v64 + 88);
        *(_QWORD *)v75 = v21;
        *(_DWORD *)v74 = v18;
        LODWORD(v73) = v66;
        WPP_RECORDER_SF_DDDqD(v67, v65, v18, 0x23u, (int)MessageGuid, v65);
        v6 = v89;
        v20 = 2LL;
        v19 = v80;
        v13 = v87;
      }
      v77 = 0LL;
      switch ( v14 )
      {
        case 7:
LABEL_22:
          v88 = ++v4;
          *(_QWORD *)&v77 = v1 & 0xFFFFFFFFFFFFFFFCuLL;
          v24 = 7200;
          if ( v14 == 7 )
          {
            v14 = 9;
            *(_QWORD *)&v77 = v1 & 0xFFFFFFFFFFFFFFF8uLL | 4;
          }
          else
          {
            v14 = 3;
          }
          goto LABEL_30;
        case 1:
          v45 = *(_DWORD *)(v1 + 104) == 0;
          *(_QWORD *)&v77 = *(_QWORD *)(v5 + 128);
          DWORD2(v77) = 8;
          if ( v45 )
          {
            v24 = 2112;
            v14 = 3;
            v23 = 2112;
          }
          else
          {
            v24 = 133184;
            v14 = 2;
            if ( v6 )
            {
              v24 = 198720;
            }
            v23 = (v6 << 16) | 0x20840;
          }
          break;
        case 2:
          goto LABEL_34;
        case 3:
          v22 = 69632;
          v14 = 7;
          if ( v6 )
          {
            v22 = 4096;
          }
          v23 = v22 | 0x10;
LABEL_29:
          v88 = v4;
          v24 = v23 | 2;
          goto LABEL_30;
        case 5:
LABEL_34:
          if ( v14 == 2 )
          {
            v28 = v19;
            HIDWORD(v77) = v19;
          }
          else
          {
            v28 = 1024;
            HIDWORD(v77) = 1024;
          }
          v29 = *(_DWORD *)(v1 + 64);
          if ( v29 == 2 )
          {
            if ( !v6 )
            {
              memmove(*(void **)(*(_QWORD *)(v1 + 88) + 16LL), *(const void **)(v1 + 80), *(unsigned int *)(v1 + 104));
            }
            v30 = *(_DWORD *)(v1 + 104);
            v31 = *(_QWORD *)(*(_QWORD *)(v1 + 88) + 24LL);
            *(_QWORD *)&v77 = v31;
LABEL_40:
            v14 = 6;
            v32 = DWORD2(v77) & 0xFFFE0000 | v30 & 0x1FFFF;
LABEL_41:
            v79 += v32 & 0x1FFFF;
            if ( v14 == 6 || !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 720LL) )
            {
              LOBYTE(v26) = 0;
            }
            else
            {
              v46 = *(_QWORD *)(a1 + 56);
              if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v31, v20)
                || *(_WORD *)(v46 + 108)
                || !*(_BYTE *)(v46 + 43)
                || ((*(_DWORD *)(v46 + 136) - 1) & 0xFFFFFFFB) != 0 )
              {
                v25 = *(_WORD *)(v46 + 108) & 0x7FF;
              }
              else
              {
                v25 = *(_WORD *)(v46 + 113);
              }
              v4 = v88;
              v26 = v81 - v79 / v25;
              if ( v26 > 0x1F )
              {
                LOBYTE(v26) = 31;
              }
            }
            v27 = v32 & 0xFFC1FFFF | ((v26 & 0x1F) << 17);
            v17 = v84;
            v24 = v28 | 0x10;
            DWORD2(v77) = v27;
            v23 = v24;
            break;
          }
          if ( !v29 )
          {
            return;
          }
          v31 = (unsigned int)(v29 - 1);
          if ( !(_DWORD)v31 )
          {
            v30 = *(_DWORD *)(v1 + 104);
            memmove(&v77, *(const void **)(v1 + 80), v30);
            v28 = HIDWORD(v77) | 0x40;
            goto LABEL_40;
          }
          if ( (_DWORD)v31 != 2 )
          {
            v32 = DWORD2(v77);
            goto LABEL_41;
          }
          if ( !v13 )
          {
            v52 = *(_QWORD *)(v1 + 96);
            v20 = *(_QWORD *)(v52 + 24LL * v78 + 16);
            v13 = *(_DWORD *)(v52 + 24LL * v78 + 24);
            v82 = v20;
          }
          v31 = 0x10000LL;
          if ( v14 == 2 )
          {
            if ( v13 > 0x200 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x40) != 0 )
            {
              v31 = 512LL;
              if ( v6 )
              {
                v86 = 1;
              }
            }
            else
            {
LABEL_90:
              if ( v13 <= 0x10000 )
              {
                v31 = v78 + 1;
                *(_QWORD *)&v77 = v82;
                v53 = *(_DWORD **)(v1 + 96);
                v32 = v13 & 0x1FFFF | DWORD2(v77) & 0xFFFE0000;
                v87 = 0;
                v78 = v31;
                v14 = ((_DWORD)v31 == *v53) + 5;
                goto LABEL_41;
              }
            }
            v14 = 5;
            *(_QWORD *)&v77 = v82;
            v32 = v31 | DWORD2(v77) & 0xFFFE0000;
            v20 = (unsigned int)v31 + v82;
            v82 = v20;
            v87 = v13 - v31;
            goto LABEL_41;
          }
          if ( v86 )
          {
            v28 |= 0x10000u;
          }
          goto LABEL_90;
        case 6:
          goto LABEL_22;
        default:
          v24 = HIDWORD(v77);
          v23 = 0;
          break;
      }
      if ( v14 == 6 || v14 == 7 )
      {
        goto LABEL_29;
      }
      v88 = v4;
LABEL_30:
      if ( v21 == v17 )
      {
        HIDWORD(v77) = (*(_DWORD *)(a1 + 200) == 0) | v24 & 0xFFFFFFFE;
      }
      else
      {
        HIDWORD(v77) = v24 & 0xFFFFFFFE | *(_DWORD *)(a1 + 200) & 1;
      }
      v6 = v89;
      v5 = v83;
      v19 = v80;
      v13 = v87;
      DWORD2(v77) = DWORD2(v77) & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
      *(_OWORD *)v21 = v77;
      v18 = (unsigned int)++*(_DWORD *)(a1 + 192);
    }
  }
  *(_DWORD *)(v1 + 160) = v18;
  v33 = *(unsigned int *)(a1 + 192);
  v34 = *(_DWORD *)(a1 + 200) == 0;
  v77 = 0LL;
  HIDWORD(v77) = v34;
  *(_OWORD *)(*(_QWORD *)(a1 + 184) + 16 * v33) = v77;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v35 = 2;
  *(_DWORD *)(v1 + 128) = v4;
  *(_DWORD *)(a1 + 368) |= 1u;
  v36 = *(_DWORD *)(a1 + 108);
  if ( v36 != 3 )
  {
    v35 = 0;
  }
  *(_DWORD *)(a1 + 108) = v35;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v54 = *(_QWORD *)(a1 + 48);
    v55 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)v75 = v1;
    v56 = *(unsigned __int8 *)(v54 + 143);
    *(_QWORD *)v74 = *(_QWORD *)(v1 + 24);
    LODWORD(v54) = *(_DWORD *)(v55 + 160);
    v57 = *(void **)(v55 + 88);
    LODWORD(v73) = v54;
    *(_DWORD *)v72 = v56;
    WPP_RECORDER_SF_DDqq(
      v57,
      4u,
      v37,
      0x24u,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(_QWORD *)v72,
      v73,
      *(_QWORD *)v74,
      v1);
  }
  *(_BYTE *)(v84 + 12) ^= 1u;
  _InterlockedOr(v70, 0);
  TR_AddTRBRangeToSecureTransferRing(a1, 0LL, *(_QWORD *)(v1 + 152), v85, *(_DWORD *)(a1 + 192), (_OWORD *)(v1 + 168));
  v39 = *(_QWORD *)(a1 + 56);
  v40 = *(unsigned int *)(a1 + 64);
  v41 = *(_QWORD *)(v39 + 16);
  v42 = *(unsigned int *)(v39 + 160);
  if ( *(_QWORD *)(v41 + 168) )
  {
    v43 = ((_DWORD)v40 << 16) | (unsigned __int8)v42;
    if ( (unk_140070E71 & 2) != 0 )
    {
      v44 = *(_BYTE *)(v41 + 143);
      *(_DWORD *)v72 = *(_DWORD *)(a1 + 64);
      LODWORD(MessageGuid) = v42;
      McTemplateK0uqq_EtwWriteTransfer(v38, v42, v40, v44, (__int64)MessageGuid, *(__int64 *)v72);
    }
    **(_DWORD **)(v41 + 168) = v43;
    _InterlockedOr(v70, 0);
  }
  else if ( !*(_BYTE *)(a1 + 288) )
  {
    XilUsbDevice_SendRequestToRingDoorbell((__int64 *)(v41 + 616), v42, v40);
  }
  if ( v36 != 3 )
  {
    v68 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v68 + 41)
      || (v69 = *(_QWORD *)(v68 + 152),
          _InterlockedIncrement((volatile signed __int32 *)(v69 + 20)) == *(_DWORD *)(v69 + 8)) )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v68 + 320), 20);
    }
  }
}
