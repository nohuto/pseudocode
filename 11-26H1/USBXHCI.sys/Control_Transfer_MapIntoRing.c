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
  __int64 v20; // r12
  int v21; // eax
  int v22; // eax
  int v23; // esi
  unsigned __int16 v24; // ax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  int v27; // esi
  int v28; // ecx
  unsigned int v29; // r14d
  unsigned int v30; // r14d
  __int64 v31; // rcx
  BOOL v32; // eax
  int v33; // esi
  int v34; // r14d
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rsi
  __int64 v40; // rdx
  int v41; // edi
  char v42; // r9
  bool v43; // zf
  __int64 v44; // r15
  int v45; // ecx
  int v46; // r8d
  int v47; // r8d
  unsigned int v48; // r8d
  int v49; // edx
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned int v52; // ecx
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
    v10 = *(_QWORD *)(a1 + 56);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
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
    v43 = *(_DWORD *)(a1 + 200) == 0;
    *(_DWORD *)(a1 + 192) = 0;
    v18 = 0LL;
    *(_DWORD *)(a1 + 200) = v43;
  }
  else
  {
    v18 = v16;
  }
  v19 = (v6 << 16) | 0xC00;
  v80 = v19;
  while ( v14 != 9 )
  {
    v20 = *(_QWORD *)(a1 + 184) + 16LL * (unsigned int)v18;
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
        *(_QWORD *)v75 = v20;
        *(_DWORD *)v74 = v18;
        LODWORD(v73) = v62;
        WPP_RECORDER_SF_DDDqD(v63, v61, v18, 0x22u, (int)MessageGuid, v61);
        v6 = v89;
        v19 = v80;
        v13 = v87;
      }
      v46 = *(_DWORD *)(a1 + 200);
      v77 = 0LL;
      if ( v20 == v17 )
      {
        v47 = 6145 - (v46 != 0);
      }
      else
      {
        v47 = v46 & 1 | 0x1800;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x800LL) != 0 )
      {
        goto LABEL_81;
      }
      if ( v20 == v17 )
      {
        v48 = v47 & 0xFFFFFFEF;
        goto LABEL_78;
      }
      if ( v14 == 7 || v14 == 5 || v14 == 6 )
      {
LABEL_81:
        v48 = v47 | 0x10;
      }
      else
      {
        v48 = v47 & 0xFFFFFFEF;
      }
LABEL_78:
      v50 = *(_QWORD *)(a1 + 176);
      DWORD2(v77) = DWORD2(v77) & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
      v49 = DWORD2(v77);
      *(_QWORD *)v20 = *(_QWORD *)(v50 + 24);
      *(_DWORD *)(v20 + 8) = v49;
      *(_DWORD *)(v20 + 12) = v48 | 2;
      v43 = *(_DWORD *)(a1 + 200) == 0;
      *(_DWORD *)(a1 + 192) = 0;
      v18 = 0LL;
      *(_DWORD *)(a1 + 200) = v43;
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
        *(_QWORD *)v75 = v20;
        *(_DWORD *)v74 = v18;
        LODWORD(v73) = v66;
        WPP_RECORDER_SF_DDDqD(v67, v65, v18, 0x23u, (int)MessageGuid, v65);
        v6 = v89;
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
          v23 = 7200;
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
          v43 = *(_DWORD *)(v1 + 104) == 0;
          *(_QWORD *)&v77 = *(_QWORD *)(v5 + 128);
          DWORD2(v77) = 8;
          if ( v43 )
          {
            v23 = 2112;
            v14 = 3;
            v22 = 2112;
          }
          else
          {
            v23 = 133184;
            v14 = 2;
            if ( v6 )
            {
              v23 = 198720;
            }
            v22 = (v6 << 16) | 0x20840;
          }
          break;
        case 2:
          goto LABEL_34;
        case 3:
          v21 = 69632;
          v14 = 7;
          if ( v6 )
          {
            v21 = 4096;
          }
          v22 = v21 | 0x10;
LABEL_29:
          v88 = v4;
          v23 = v22 | 2;
          goto LABEL_30;
        case 5:
LABEL_34:
          if ( v14 == 2 )
          {
            v27 = v19;
            HIDWORD(v77) = v19;
          }
          else
          {
            v27 = 1024;
            HIDWORD(v77) = 1024;
          }
          v28 = *(_DWORD *)(v1 + 64);
          if ( v28 == 2 )
          {
            if ( !v6 )
            {
              memmove(*(void **)(*(_QWORD *)(v1 + 88) + 16LL), *(const void **)(v1 + 80), *(unsigned int *)(v1 + 104));
            }
            v29 = *(_DWORD *)(v1 + 104);
            *(_QWORD *)&v77 = *(_QWORD *)(*(_QWORD *)(v1 + 88) + 24LL);
LABEL_40:
            v14 = 6;
            v30 = DWORD2(v77) & 0xFFFE0000 | v29 & 0x1FFFF;
LABEL_41:
            v79 += v30 & 0x1FFFF;
            if ( v14 == 6 || !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 720LL) )
            {
              LOBYTE(v25) = 0;
            }
            else
            {
              v44 = *(_QWORD *)(a1 + 56);
              if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
                || *(_WORD *)(v44 + 108)
                || !*(_BYTE *)(v44 + 43)
                || ((*(_DWORD *)(v44 + 136) - 1) & 0xFFFFFFFB) != 0 )
              {
                v24 = *(_WORD *)(v44 + 108) & 0x7FF;
              }
              else
              {
                v24 = *(_WORD *)(v44 + 113);
              }
              v4 = v88;
              v25 = v81 - v79 / v24;
              if ( v25 > 0x1F )
              {
                LOBYTE(v25) = 31;
              }
            }
            v26 = v30 & 0xFFC1FFFF | ((v25 & 0x1F) << 17);
            v17 = v84;
            v23 = v27 | 0x10;
            DWORD2(v77) = v26;
            v22 = v23;
            break;
          }
          if ( !v28 )
          {
            return;
          }
          v45 = v28 - 1;
          if ( !v45 )
          {
            v29 = *(_DWORD *)(v1 + 104);
            memmove(&v77, *(const void **)(v1 + 80), v29);
            v27 = HIDWORD(v77) | 0x40;
            goto LABEL_40;
          }
          if ( v45 != 2 )
          {
            v30 = DWORD2(v77);
            goto LABEL_41;
          }
          if ( !v13 )
          {
            v51 = *(_QWORD *)(v1 + 96);
            v13 = *(_DWORD *)(v51 + 24LL * v78 + 24);
            v82 = *(_QWORD *)(v51 + 24LL * v78 + 16);
          }
          v52 = 0x10000;
          if ( v14 == 2 )
          {
            if ( v13 > 0x200 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x40) != 0 )
            {
              v52 = 512;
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
                *(_QWORD *)&v77 = v82;
                v53 = *(_DWORD **)(v1 + 96);
                v30 = v13 & 0x1FFFF | DWORD2(v77) & 0xFFFE0000;
                v87 = 0;
                v14 = (++v78 == *v53) + 5;
                goto LABEL_41;
              }
            }
            v14 = 5;
            *(_QWORD *)&v77 = v82;
            v30 = v52 | DWORD2(v77) & 0xFFFE0000;
            v82 += v52;
            v87 = v13 - v52;
            goto LABEL_41;
          }
          if ( v86 )
          {
            v27 |= 0x10000u;
          }
          goto LABEL_90;
        case 6:
          goto LABEL_22;
        default:
          v23 = HIDWORD(v77);
          v22 = 0;
          break;
      }
      if ( v14 == 6 || v14 == 7 )
      {
        goto LABEL_29;
      }
      v88 = v4;
LABEL_30:
      if ( v20 == v17 )
      {
        HIDWORD(v77) = (*(_DWORD *)(a1 + 200) == 0) | v23 & 0xFFFFFFFE;
      }
      else
      {
        HIDWORD(v77) = v23 & 0xFFFFFFFE | *(_DWORD *)(a1 + 200) & 1;
      }
      v6 = v89;
      v5 = v83;
      v19 = v80;
      v13 = v87;
      DWORD2(v77) = DWORD2(v77) & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
      *(_OWORD *)v20 = v77;
      v18 = (unsigned int)++*(_DWORD *)(a1 + 192);
    }
  }
  *(_DWORD *)(v1 + 160) = v18;
  v31 = *(unsigned int *)(a1 + 192);
  v32 = *(_DWORD *)(a1 + 200) == 0;
  v77 = 0LL;
  HIDWORD(v77) = v32;
  *(_OWORD *)(*(_QWORD *)(a1 + 184) + 16 * v31) = v77;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v33 = 2;
  *(_DWORD *)(v1 + 128) = v4;
  *(_DWORD *)(a1 + 368) |= 1u;
  v34 = *(_DWORD *)(a1 + 108);
  if ( v34 != 3 )
  {
    v33 = 0;
  }
  *(_DWORD *)(a1 + 108) = v33;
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
      v35,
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
  v37 = *(_QWORD *)(a1 + 56);
  v38 = *(unsigned int *)(a1 + 64);
  v39 = *(_QWORD *)(v37 + 16);
  v40 = *(unsigned int *)(v37 + 160);
  if ( *(_QWORD *)(v39 + 168) )
  {
    v41 = ((_DWORD)v38 << 16) | (unsigned __int8)v40;
    if ( (unk_140070E71 & 2) != 0 )
    {
      v42 = *(_BYTE *)(v39 + 143);
      *(_DWORD *)v72 = *(_DWORD *)(a1 + 64);
      LODWORD(MessageGuid) = v40;
      McTemplateK0uqq_EtwWriteTransfer(v36, v40, v38, v42, (__int64)MessageGuid, *(__int64 *)v72);
    }
    **(_DWORD **)(v39 + 168) = v41;
    _InterlockedOr(v70, 0);
  }
  else if ( !*(_BYTE *)(a1 + 288) )
  {
    XilUsbDevice_SendRequestToRingDoorbell((__int64 *)(v39 + 616), v40, v38);
  }
  if ( v34 != 3 )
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
