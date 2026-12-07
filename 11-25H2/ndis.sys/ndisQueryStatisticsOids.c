/*
 * XREFs of ndisQueryStatisticsOids
 * Callers:
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 * Callees:
 *     ?ndisCheckForHangSupported@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIsSatisfiedByOidGenStatistics@@YAKK@Z
 *     ?ndisQueryDeviceOid@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@PEAU_NDIS_OID_REQUEST@@KPEAXI@Z
 *     ?ndisVerifierInitialization@@YAEXZ
 *     __security_check_cookie
 *     memmove
 *     memset
 *     ndisValidOid
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisQueryStatisticsOids(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _DWORD *a5,
        SIZE_T NumberOfBytes,
        _DWORD *a7,
        char a8,
        _BYTE *a9)
{
  __int64 v9; // r15
  _DWORD *v11; // r12
  unsigned int v12; // r14d
  unsigned int v13; // r13d
  PVOID Pool2; // rax
  unsigned int v16; // esi
  void *v17; // rcx
  unsigned int i; // edi
  NDIS_OID v19; // ebx
  _DWORD *v20; // r15
  __int64 *p_WakeUpEnable; // rdx
  unsigned int BytesWritten; // ebx
  unsigned __int64 v23; // rbx
  struct _NDIS_MINIPORT_BLOCK *v24; // rcx
  _QWORD *v25; // r14
  int v26; // eax
  unsigned int v27; // ecx
  struct _NDIS_USER_OPEN_CONTEXT *v28; // r10
  unsigned int IsSatisfiedByOidGenStatistics; // eax
  __int64 v30; // rsi
  unsigned int v31; // eax
  __int64 v32; // rcx
  unsigned int v33; // ebx
  _BYTE *v34; // rdx
  int v35; // ecx
  _NDIS_PHYSICAL_MEDIUM PhysicalMediumType; // eax
  unsigned int v37; // edx
  unsigned int v38; // eax
  int v39; // edx
  unsigned int PnPFlags; // eax
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  unsigned int v42; // edx
  __int64 v43; // r8
  unsigned __int8 v44; // r9
  unsigned int InfoFlags; // [rsp+40h] [rbp-C0h] BYREF
  char v46; // [rsp+44h] [rbp-BCh]
  unsigned int v47; // [rsp+48h] [rbp-B8h]
  char v48[4]; // [rsp+4Ch] [rbp-B4h]
  struct _NDIS_MINIPORT_BLOCK *v49; // [rsp+50h] [rbp-B0h]
  int v50; // [rsp+58h] [rbp-A8h]
  int v51; // [rsp+5Ch] [rbp-A4h] BYREF
  _NDIS_PHYSICAL_MEDIUM v52; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v53; // [rsp+64h] [rbp-9Ch]
  _BYTE *v54; // [rsp+68h] [rbp-98h]
  void *Src; // [rsp+70h] [rbp-90h]
  __int64 v56; // [rsp+78h] [rbp-88h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h]
  _DWORD *v58; // [rsp+88h] [rbp-78h]
  __int64 v59; // [rsp+90h] [rbp-70h]
  _DWORD *v60; // [rsp+98h] [rbp-68h]
  __int128 v61; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v62; // [rsp+B0h] [rbp-50h]
  __int128 v63; // [rsp+C0h] [rbp-40h]
  __int128 v64; // [rsp+D0h] [rbp-30h]
  __int128 v65; // [rsp+E0h] [rbp-20h]
  __int128 v66; // [rsp+F0h] [rbp-10h]
  __int128 v67; // [rsp+100h] [rbp+0h]
  __int128 v68; // [rsp+110h] [rbp+10h]
  __int128 v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+130h] [rbp+30h]
  struct _NDIS_OID_REQUEST v71; // [rsp+140h] [rbp+40h] BYREF

  v9 = a3;
  v11 = a5;
  v12 = a4;
  v13 = NumberOfBytes;
  v59 = a3;
  v57 = a2;
  v49 = a1;
  v60 = a7;
  v54 = a9;
  v53 = a4;
  memset(&v71, 0, 0xF8uLL);
  v50 = 0;
  v70 = 0LL;
  Src = 0LL;
  v51 = 0;
  v56 = 0LL;
  InfoFlags = 0;
  v46 = 0;
  v61 = 0LL;
  v52 = NdisPhysicalMediumUnspecified;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xDu,
      (LPGUID)&WPP_a48ea93cdc4f3f22353657f4d507625f_Traceguids,
      a1);
  }
  *a7 = 0;
  *(_DWORD *)v48 = 0;
  if ( a8 )
  {
    v16 = 12;
    v17 = a5;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'maDN');
    Src = Pool2;
    if ( !Pool2 )
    {
      *a9 = 0;
      return 3221225626LL;
    }
    v16 = 8;
    v17 = Pool2;
  }
  v47 = v16;
  memset(v17, 0, (unsigned int)NumberOfBytes);
  for ( i = 0; ; ++i )
  {
    v58 = v11;
    if ( i >= v12 )
    {
LABEL_52:
      v33 = *(_DWORD *)v48;
LABEL_53:
      v24 = v49;
LABEL_54:
      v34 = v54;
      goto LABEL_55;
    }
    memset(&v71, 0, 0xF8uLL);
    if ( v13 < v16 + 4 )
    {
      break;
    }
    v19 = *(_DWORD *)(v9 + 4LL * i);
    v20 = (_DWORD *)(v9 + 4LL * i);
    if ( (v19 & 0xFF000000) == 0x80000000 )
    {
      v19 &= ~0x80000000;
    }
    if ( v19 != 65796 )
    {
      if ( v19 - 131603 > 5 || (v35 = 55, !_bittest(&v35, v19 - 131603)) )
      {
        if ( v19 != 66050 && v19 != 0xFFFFFF && v19 != -50265850 )
        {
          if ( !ndisValidOid(v57, v19) )
          {
            goto LABEL_44;
          }
          v24 = v49;
          if ( v19 == 16843010 )
          {
            if ( v49->MediaType == NdisMediumWan )
            {
              v19 = 67174658;
            }
          }
          else if ( v19 == 16843009 && v49->MediaType == NdisMediumWan )
          {
            v19 = 67174657;
          }
          if ( (v49->PnPFlags & 0x800) != 0 )
          {
            v33 = -1073676282;
            goto LABEL_54;
          }
          if ( a8 )
          {
            v25 = (_QWORD *)((char *)v11 + v16);
          }
          else
          {
            v25 = Src;
          }
          if ( v49->MajorNdisVersion < 6u )
          {
LABEL_31:
            v26 = ndisQueryDeviceOid(v28, &v71, v19, v25, v13 - v16);
            BytesWritten = 0;
            *(_DWORD *)v48 = v26;
            if ( !v26 )
            {
              BytesWritten = v71.DATA.QUERY_INFORMATION.BytesWritten;
            }
LABEL_33:
            p_WakeUpEnable = 0LL;
            if ( !a8 )
            {
              p_WakeUpEnable = v25;
            }
            if ( *(_DWORD *)v48 )
            {
              goto LABEL_52;
            }
            if ( !BytesWritten )
            {
              goto LABEL_40;
            }
            goto LABEL_37;
          }
          IsSatisfiedByOidGenStatistics = ndisIsSatisfiedByOidGenStatistics(v19);
          v30 = IsSatisfiedByOidGenStatistics;
          if ( !IsSatisfiedByOidGenStatistics && v19 != 131334 )
          {
            v16 = v47;
            goto LABEL_31;
          }
          if ( v46 )
          {
LABEL_47:
            v31 = v13 - v47;
            if ( v19 != 131334 )
            {
              if ( v31 < 8 )
              {
                v16 = v47;
                BytesWritten = 0;
                *(_DWORD *)v48 = -1073676268;
              }
              else
              {
                v32 = *(_QWORD *)((char *)&v61 + v30);
                BytesWritten = 8;
                v16 = v47;
                *v25 = v32;
              }
              goto LABEL_33;
            }
            if ( v31 >= 0x98 )
            {
              memmove(v25, &v61, 0x98uLL);
              v16 = v47;
              BytesWritten = 152;
              goto LABEL_33;
            }
            *(_DWORD *)v48 = -1073676268;
          }
          else
          {
            v70 = 0LL;
            v61 = 0LL;
            v62 = 0LL;
            v63 = 0LL;
            v64 = 0LL;
            v65 = 0LL;
            v66 = 0LL;
            v67 = 0LL;
            v68 = 0LL;
            v69 = 0LL;
            *(_DWORD *)v48 = ndisQueryDeviceOid(v28, &v71, 0x20106u, &v61, 0x98u);
            if ( !*(_DWORD *)v48 )
            {
              v46 = 1;
              goto LABEL_47;
            }
          }
          v16 = v47;
          BytesWritten = 0;
          goto LABEL_33;
        }
      }
    }
    *(_DWORD *)v48 = 0;
    switch ( v19 )
    {
      case 0xFFFFFFu:
        v23 = SharedUserData.TickCountQuad - v49->StartTicks.QuadPart;
        v56 = (__int64)(v23 * KeQueryTimeIncrement()) / 10000000;
        p_WakeUpEnable = &v56;
        goto LABEL_24;
      case 0x20215u:
        p_WakeUpEnable = (__int64 *)&v51;
        BytesWritten = 4;
        v51 = v49->MediaSenseDisconnectCount + (v49->MediaSenseConnectCount << 16);
        goto LABEL_38;
      case 0x20214u:
        p_WakeUpEnable = (__int64 *)&v51;
        BytesWritten = 4;
        v51 = v49->InternalResetCount + v49->MiniportResetCount;
        goto LABEL_38;
    }
    if ( v19 > 0x20217 )
    {
      if ( v19 == 131608 )
      {
        BytesWritten = 4;
        ndisFlags = *(_DWORD *)((char *)v11 + v16);
        ndisVerifierInitialization();
        if ( (ndisFlags & 4) == 0 )
        {
          ndisVerifierLevel &= ~4u;
        }
        v71.DATA.QUERY_INFORMATION.BytesWritten = 4;
        goto LABEL_40;
      }
      if ( v19 != -50265850 )
      {
        goto LABEL_44;
      }
      p_WakeUpEnable = (__int64 *)&v49->WakeUpEnable;
    }
    else
    {
      switch ( v19 )
      {
        case 0x20217u:
          InfoFlags = v49->InfoFlags;
          if ( (v49->Flags & 0x10) != 0 )
          {
            InfoFlags |= 0x1000000u;
          }
          if ( (v49->Flags & 0x20000) != 0 )
          {
            InfoFlags |= 0x400u;
          }
          v39 = InfoFlags;
          if ( (v49->Flags & 0x4000000) != 0 )
          {
            v39 = InfoFlags | 0x2000;
            InfoFlags |= 0x2000u;
          }
          PnPFlags = v49->PnPFlags;
          if ( (PnPFlags & 1) != 0 )
          {
            v39 |= 0x8000u;
            InfoFlags = v39;
          }
          if ( (PnPFlags & 0x1000) != 0 )
          {
            v39 |= 0x40000u;
            InfoFlags = v39;
          }
          if ( (PnPFlags & 0x2000) != 0 )
          {
            v39 |= 0x80000u;
            InfoFlags = v39;
          }
          if ( (PnPFlags & 0x200000) != 0 )
          {
            v39 |= 0x400000u;
            InfoFlags = v39;
          }
          if ( (PnPFlags & 0x400000) != 0 )
          {
            v39 |= 2u;
            InfoFlags = v39;
          }
          if ( v49->PagingPathCount > 0 )
          {
            v39 |= 0x40000000u;
            InfoFlags = v39;
          }
          DriverHandle = v49->DriverHandle;
          if ( v49->MajorNdisVersion >= 6u )
          {
            if ( DriverHandle->MiniportDriverCharacteristics.CancelSendHandler )
            {
              goto LABEL_121;
            }
          }
          else if ( DriverHandle->MiniportCharacteristics.CancelSendPacketsHandler )
          {
LABEL_121:
            InfoFlags = v39 | 0x800000;
          }
          if ( ndisCheckForHangSupported(v49) )
          {
            v42 |= 0x80u;
            InfoFlags = v42;
          }
          if ( v44 >= 6u && *(_QWORD *)(v43 + 216) )
          {
            InfoFlags = v42 | 8;
          }
          p_WakeUpEnable = (__int64 *)&InfoFlags;
          goto LABEL_24;
        case 0x10104u:
          p_WakeUpEnable = (__int64 *)&v49->MediaType;
          break;
        case 0x10202u:
          PhysicalMediumType = v49->PhysicalMediumType;
          if ( PhysicalMediumType == NdisPhysicalMedium802_3 )
          {
            PhysicalMediumType = NdisPhysicalMediumUnspecified;
          }
          p_WakeUpEnable = (__int64 *)&v52;
          v52 = PhysicalMediumType;
LABEL_24:
          BytesWritten = 4;
LABEL_38:
          if ( BytesWritten > v13 - v16 )
          {
            v33 = -1073676268;
            goto LABEL_53;
          }
          memmove((char *)v11 + v16, p_WakeUpEnable, BytesWritten);
          goto LABEL_40;
        case 0x20213u:
          p_WakeUpEnable = (__int64 *)&v49->InitTimeMs;
          break;
        default:
          goto LABEL_44;
      }
    }
    BytesWritten = 4;
LABEL_37:
    if ( p_WakeUpEnable )
    {
      goto LABEL_38;
    }
LABEL_40:
    v27 = BytesWritten + v16;
    *v11 = *v20;
    v11[1] = BytesWritten;
    if ( a8 )
    {
      v37 = (v27 + 7) & 0xFFFFFFF8;
      if ( v13 - v16 - 4 >= v37 )
      {
        v13 -= v37;
        v27 = (v27 + 7) & 0xFFFFFFF8;
        v38 = v37;
      }
      else
      {
        v13 -= v27;
        v37 = BytesWritten + v16;
        v38 = BytesWritten + v16;
      }
      v50 += v37;
      v11[2] = v27;
      v11 = (_DWORD *)((char *)v58 + v38);
    }
    else
    {
      v13 -= v27;
      v11 = (_DWORD *)((char *)v11 + v27);
      v50 += v27;
    }
    v12 = v53;
LABEL_44:
    v9 = v59;
  }
  v34 = v54;
  v33 = -1073676268;
  v24 = v49;
  *v54 = 0;
LABEL_55:
  *v60 = v50;
  if ( *v34 && v33 == -1073741637 )
  {
    v33 = 0;
  }
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
    v24 = v49;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xEu,
      (LPGUID)&WPP_a48ea93cdc4f3f22353657f4d507625f_Traceguids,
      v24,
      v33);
  }
  return v33;
}
