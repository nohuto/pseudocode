/*
 * XREFs of IppPacketizeDatagramsForHeaderBuild
 * Callers:
 *     IppInspectBuildHeaders
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline
 *     IppBuildNextHeader
 *     IppGetMtuFromNextHop
 *     Ipv4pFillPacketChecksum
 *     memmove
 *     NetioGetDataBufferIfSafe
 */

__int64 __fastcall IppPacketizeDatagramsForHeaderBuild(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // r11d
  int v4; // r8d
  unsigned __int16 *v5; // r13
  __int64 v6; // r15
  ULONG v7; // ebp
  NDIS_STATUS Header; // ebx
  _NET_BUFFER *Alignment; // rsi
  ULONG v10; // r14d
  unsigned __int8 v11; // al
  __int64 v12; // r12
  ULONG v13; // ecx
  bool v14; // r12
  int v15; // eax
  int v16; // eax
  __int64 v18; // r9
  __int64 *v19; // rbx
  __int64 v20; // r10
  __int64 v21; // rdx
  unsigned __int16 v22; // dx
  _DWORD *v23; // rcx
  ULONG v24; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *DataBufferIfSafe; // r14
  int v29; // eax
  int BugCheckOnFailure; // [rsp+20h] [rbp-78h]
  unsigned __int8 v31; // [rsp+30h] [rbp-68h]
  int v32; // [rsp+34h] [rbp-64h]
  int v33; // [rsp+38h] [rbp-60h]
  char *Src; // [rsp+40h] [rbp-58h]
  _DWORD v35[6]; // [rsp+48h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v3 = 0;
  v4 = 0;
  Src = 0LL;
  v32 = 0;
  v5 = *(unsigned __int16 **)(v2 + 8);
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  if ( (*(_BYTE *)(a1 + 184) & 2) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 44);
    goto LABEL_4;
  }
  v7 = *(unsigned __int16 *)(v6 + 40);
  if ( (int *)v6 == &Ipv4Global )
  {
    v7 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
    goto LABEL_4;
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v4 = *(unsigned __int16 *)(a1 + 50);
    v35[1] = v4;
    v32 = 1;
    v35[0] = 43;
  }
  v18 = *(_QWORD *)(a1 + 8);
  v19 = *(__int64 **)(v18 + 8);
  v20 = (unsigned int)*(_QWORD *)(v18 + 160);
  if ( !(unsigned int)*(_QWORD *)(v18 + 160)
    && !*(_DWORD *)(v18 + 320)
    && (unsigned int)(v4 + *((_DWORD *)v19 + 6)) > 0xFFFF )
  {
    if ( (unsigned int)IppGetMtuFromNextHop(v2) <= 0xFFFF )
    {
      return (unsigned int)-1073741285;
    }
    LOBYTE(v3) = 1;
  }
  v21 = *(_QWORD *)(a1 + 72);
  if ( v21 )
  {
    if ( !(_BYTE)v3 )
    {
      goto LABEL_35;
    }
    return (unsigned int)-1073741285;
  }
  if ( !(_BYTE)v3 )
  {
    v3 = v32;
    goto LABEL_4;
  }
LABEL_35:
  if ( !v20 || !*(_DWORD *)(v18 + 320) )
  {
    while ( 1 )
    {
      v19 = (__int64 *)*v19;
      if ( !v19 )
      {
        break;
      }
      if ( (unsigned int)(v4 + *((_DWORD *)v19 + 6)) > 0xFFFF != (_BYTE)v3 )
      {
        return (unsigned int)-1073741285;
      }
    }
  }
  if ( v21 )
  {
    v22 = *(_WORD *)(a1 + 48);
  }
  else
  {
    v22 = 8;
  }
  if ( (_BYTE)v3 )
  {
    *(_WORD *)(a1 + 52) += v22;
  }
  v23 = &v35[2 * v32];
  v3 = v32 + 1;
  *v23 = 0;
  ++v32;
  LOWORD(v4) = v22 + v4;
  v23[1] = v22;
LABEL_4:
  *(_WORD *)(a1 + 60) = v4 + v7;
  Header = 0;
  Alignment = *(_NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  if ( Alignment )
  {
    while ( 1 )
    {
      v10 = v5[65] + *(unsigned __int16 *)(a1 + 60);
      v11 = *(_BYTE *)(a1 + 32);
      v12 = 0LL;
      while ( 1 )
      {
        v31 = v11;
        if ( (unsigned int)v12 >= v3 )
        {
          break;
        }
        v24 = v35[2 * v12 + 1];
        v10 -= v24;
        Header = NdisRetreatNetBufferDataStart(Alignment, v24, v10, 0LL);
        if ( Header < 0 )
        {
          return (unsigned int)Header;
        }
        v33 = v35[2 * v12];
        Header = (*(__int64 (__fastcall **)(__int64, _QWORD, _NET_BUFFER *, _QWORD, _QWORD))(v6 + 72LL * v33 + 544))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL),
                   Alignment,
                   v31,
                   0LL);
        if ( Header < 0 )
        {
          return (unsigned int)Header;
        }
        v11 = v33;
        v12 = (unsigned int)(v12 + 1);
        v3 = v32;
      }
      v13 = v5[65];
      if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
      {
        v13 += 80;
      }
      if ( Src )
      {
        Header = IppBuildNextHeader(v13, Alignment, v6, a1, Src, v7);
        goto LABEL_17;
      }
      v14 = 0;
      Header = NdisRetreatNetBufferDataStart(Alignment, v7, v13, 0LL);
      if ( Header < 0 )
      {
        break;
      }
      if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
      }
      v14 = IsEnabledDeviceUsageNoInline != 0;
      if ( (*(_BYTE *)(a1 + 184) & 2) != 0 )
      {
        CurrentMdl = Alignment->CurrentMdl;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        DataBufferIfSafe = &MappedSystemVa[Alignment->CurrentMdlOffset];
        memmove(DataBufferIfSafe, *(const void **)(a1 + 64), v7);
        LOBYTE(BugCheckOnFailure) = v31;
        (*(void (__fastcall **)(__int64, char *, _NET_BUFFER *, _QWORD, int))(v6 + 240))(
          a1,
          DataBufferIfSafe,
          Alignment,
          v7,
          BugCheckOnFailure);
      }
      else
      {
        DataBufferIfSafe = NetioGetDataBufferIfSafe((__int64)Alignment, v7, *(unsigned __int16 *)(v6 + 42));
        if ( !DataBufferIfSafe )
        {
          if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
          {
            v29 = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
          }
          else
          {
            v29 = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
          }
          Header = -1073741670;
          if ( !v29 )
          {
            return (unsigned int)Header;
          }
          goto LABEL_14;
        }
        LOBYTE(BugCheckOnFailure) = v31;
        Header = (*(__int64 (__fastcall **)(__int64, char *, _NET_BUFFER *, _QWORD, int))(v6 + 248))(
                   a1,
                   DataBufferIfSafe,
                   Alignment,
                   v7,
                   BugCheckOnFailure);
        if ( Header < 0 )
        {
          break;
        }
      }
      Src = DataBufferIfSafe;
LABEL_14:
      if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
      {
        v16 = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
      }
      else
      {
        v16 = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !v16 )
      {
        Header = 0;
        goto LABEL_18;
      }
      if ( Header < 0 && v14 )
      {
        NdisAdvanceNetBufferDataStart(Alignment, v7, 1u, 0LL);
      }
LABEL_17:
      if ( Header < 0 )
      {
        return (unsigned int)Header;
      }
LABEL_18:
      if ( (int *)v6 == &Ipv4Global )
      {
        Ipv4pFillPacketChecksum((__int64)Alignment);
      }
      Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      if ( !Alignment )
      {
        return (unsigned int)Header;
      }
      v3 = v32;
    }
    if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
    {
      v15 = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
    }
    else
    {
      v15 = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v15 )
    {
      return (unsigned int)Header;
    }
    goto LABEL_14;
  }
  return (unsigned int)Header;
}
