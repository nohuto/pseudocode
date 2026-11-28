/*
 * XREFs of IppPacketizeDatagramsForHeaderBuild @ 0x140001010
 * Callers:
 *     IppInspectBuildHeaders @ 0x14017A830 (IppInspectBuildHeaders.c)
 * Callees:
 *     IppGetMtuFromNextHop @ 0x140002C08 (IppGetMtuFromNextHop.c)
 *     Ipv4pFillPacketChecksum @ 0x140006690 (Ipv4pFillPacketChecksum.c)
 *     NetioGetDataBufferIfSafe @ 0x1400DB020 (NetioGetDataBufferIfSafe.c)
 *     Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline @ 0x14013DA40 (Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline.c)
 *     IppBuildNextHeader @ 0x14014081C (IppBuildNextHeader.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppPacketizeDatagramsForHeaderBuild(__int64 a1)
{
  unsigned int v2; // r11d
  int v3; // r8d
  unsigned __int16 *v4; // r13
  __int64 v5; // r15
  ULONG v6; // ebp
  NDIS_STATUS Header; // ebx
  struct _NET_BUFFER *Alignment; // rsi
  ULONG v9; // r14d
  unsigned __int8 v10; // al
  __int64 v11; // r12
  ULONG v12; // ecx
  bool v13; // r12
  int v14; // eax
  int v15; // eax
  __int64 v17; // r9
  __int64 *v18; // rbx
  __int64 v19; // r10
  __int64 v20; // rdx
  unsigned __int16 v21; // dx
  _DWORD *v22; // rcx
  ULONG v23; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *DataBufferIfSafe; // r14
  int v28; // eax
  int BugCheckOnFailure; // [rsp+20h] [rbp-78h]
  unsigned __int8 v30; // [rsp+30h] [rbp-68h]
  int v31; // [rsp+34h] [rbp-64h]
  int v32; // [rsp+38h] [rbp-60h]
  char *Src; // [rsp+40h] [rbp-58h]
  _DWORD v34[6]; // [rsp+48h] [rbp-50h] BYREF

  v2 = 0;
  v3 = 0;
  Src = 0LL;
  v31 = 0;
  v4 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 216) + 8LL);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  if ( (*(_BYTE *)(a1 + 184) & 2) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 44);
    goto LABEL_4;
  }
  v6 = *(unsigned __int16 *)(v5 + 40);
  if ( (int *)v5 == &Ipv4Global )
  {
    v6 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
    goto LABEL_4;
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v3 = *(unsigned __int16 *)(a1 + 50);
    v34[1] = v3;
    v31 = 1;
    v34[0] = 43;
  }
  v17 = *(_QWORD *)(a1 + 8);
  v18 = *(__int64 **)(v17 + 8);
  v19 = (unsigned int)*(_QWORD *)(v17 + 160);
  if ( !(unsigned int)*(_QWORD *)(v17 + 160)
    && !*(_DWORD *)(v17 + 320)
    && (unsigned int)(v3 + *((_DWORD *)v18 + 6)) > 0xFFFF )
  {
    if ( (unsigned int)IppGetMtuFromNextHop() <= 0xFFFF )
      return (unsigned int)-1073741285;
    LOBYTE(v2) = 1;
  }
  v20 = *(_QWORD *)(a1 + 72);
  if ( v20 )
  {
    if ( !(_BYTE)v2 )
      goto LABEL_35;
    return (unsigned int)-1073741285;
  }
  if ( !(_BYTE)v2 )
  {
    v2 = v31;
    goto LABEL_4;
  }
LABEL_35:
  if ( !v19 || !*(_DWORD *)(v17 + 320) )
  {
    while ( 1 )
    {
      v18 = (__int64 *)*v18;
      if ( !v18 )
        break;
      if ( (unsigned int)(v3 + *((_DWORD *)v18 + 6)) > 0xFFFF != (_BYTE)v2 )
        return (unsigned int)-1073741285;
    }
  }
  if ( v20 )
    v21 = *(_WORD *)(a1 + 48);
  else
    v21 = 8;
  if ( (_BYTE)v2 )
    *(_WORD *)(a1 + 52) += v21;
  v22 = &v34[2 * v31];
  v2 = v31 + 1;
  *v22 = 0;
  ++v31;
  LOWORD(v3) = v21 + v3;
  v22[1] = v21;
LABEL_4:
  *(_WORD *)(a1 + 60) = v3 + v6;
  Header = 0;
  Alignment = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  if ( Alignment )
  {
    while ( 1 )
    {
      v9 = v4[65] + *(unsigned __int16 *)(a1 + 60);
      v10 = *(_BYTE *)(a1 + 32);
      v11 = 0LL;
      while ( 1 )
      {
        v30 = v10;
        if ( (unsigned int)v11 >= v2 )
          break;
        v23 = v34[2 * v11 + 1];
        v9 -= v23;
        Header = NdisRetreatNetBufferDataStart(Alignment, v23, v9, 0LL);
        if ( Header < 0 )
          return (unsigned int)Header;
        v32 = v34[2 * v11];
        Header = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _NET_BUFFER *, _QWORD, _QWORD))(v5 + 72LL * v32 + 544))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL),
                   Alignment,
                   v30,
                   0LL);
        if ( Header < 0 )
          return (unsigned int)Header;
        v10 = v32;
        v11 = (unsigned int)(v11 + 1);
        v2 = v31;
      }
      v12 = v4[65];
      if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
        v12 += 80;
      if ( Src )
      {
        Header = IppBuildNextHeader(v12, Alignment, Src, v6);
        goto LABEL_17;
      }
      v13 = 0;
      Header = NdisRetreatNetBufferDataStart(Alignment, v6, v12, 0LL);
      if ( Header < 0 )
        break;
      if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
      v13 = IsEnabledDeviceUsageNoInline != 0;
      if ( (*(_BYTE *)(a1 + 184) & 2) != 0 )
      {
        CurrentMdl = Alignment->CurrentMdl;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        else
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        DataBufferIfSafe = &MappedSystemVa[Alignment->CurrentMdlOffset];
        memmove(DataBufferIfSafe, *(const void **)(a1 + 64), v6);
        LOBYTE(BugCheckOnFailure) = v30;
        (*(void (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v5 + 240))(
          a1,
          DataBufferIfSafe,
          Alignment,
          v6,
          BugCheckOnFailure);
      }
      else
      {
        DataBufferIfSafe = (char *)NetioGetDataBufferIfSafe(Alignment, v6, *(unsigned __int16 *)(v5 + 42));
        if ( !DataBufferIfSafe )
        {
          if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
            v28 = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
          else
            v28 = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
          Header = -1073741670;
          if ( !v28 )
            return (unsigned int)Header;
          goto LABEL_14;
        }
        LOBYTE(BugCheckOnFailure) = v30;
        Header = (*(__int64 (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v5 + 248))(
                   a1,
                   DataBufferIfSafe,
                   Alignment,
                   v6,
                   BugCheckOnFailure);
        if ( Header < 0 )
          break;
      }
      Src = DataBufferIfSafe;
LABEL_14:
      if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
        v15 = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
      else
        v15 = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
      if ( !v15 )
      {
        Header = 0;
        goto LABEL_18;
      }
      if ( Header < 0 && v13 )
        NdisAdvanceNetBufferDataStart(Alignment, v6, 1u, 0LL);
LABEL_17:
      if ( Header < 0 )
        return (unsigned int)Header;
LABEL_18:
      if ( (int *)v5 == &Ipv4Global )
        Ipv4pFillPacketChecksum(Alignment);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      if ( !Alignment )
        return (unsigned int)Header;
      v2 = v31;
    }
    if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
      v14 = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
    else
      v14 = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
    if ( !v14 )
      return (unsigned int)Header;
    goto LABEL_14;
  }
  return (unsigned int)Header;
}
