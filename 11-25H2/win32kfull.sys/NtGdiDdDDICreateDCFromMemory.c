/*
 * XREFs of NtGdiDdDDICreateDCFromMemory
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@W4HandleLockOptions@@@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?DxEngSelectPaletteToSurface@@YAPEAUHPALETTE__@@PEAU_SURFOBJ@@PEAU1@@Z
 *     ?DxEngSetPaletteState@@YAHPEAUHPALETTE__@@K_K@Z
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiDdDDICreateDCFromMemory(ULONG64 a1)
{
  const volatile void *v2; // rdx
  unsigned int v3; // edx
  ULONG *v4; // r12
  ULONG v5; // r15d
  _OWORD *v6; // rcx
  ULONG *v7; // rax
  __int64 v8; // rdx
  int v9; // esi
  FLONG flGreen; // r14d
  FLONG flBlue; // edi
  unsigned __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r13
  FLONG v15; // r9d
  ULONG v16; // esi
  HPALETTE Palette; // rax
  HPALETTE v18; // rdi
  SIZE_T v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rax
  char v23; // si
  __int64 DisplayDC; // rax
  __int64 v25; // r9
  unsigned int v26; // esi
  ULONG64 v27; // r14
  volatile void *v28; // rcx
  volatile void *v29; // rcx
  HSURF hsurf; // [rsp+30h] [rbp-5D8h] BYREF
  SIZE_T Length; // [rsp+38h] [rbp-5D0h]
  ULONG cColors[2]; // [rsp+40h] [rbp-5C8h]
  __int64 Source; // [rsp+48h] [rbp-5C0h] BYREF
  SIZEL sizl; // [rsp+50h] [rbp-5B8h] BYREF
  unsigned int v36; // [rsp+58h] [rbp-5B0h]
  __int64 v37; // [rsp+60h] [rbp-5A8h] BYREF
  __int128 Destination; // [rsp+68h] [rbp-5A0h] BYREF
  LONG lWidth[4]; // [rsp+78h] [rbp-590h]
  __int128 v40; // [rsp+88h] [rbp-580h]
  __int64 v41; // [rsp+98h] [rbp-570h]
  ULONG64 v42; // [rsp+A0h] [rbp-568h]
  _BYTE v43[32]; // [rsp+A8h] [rbp-560h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-540h]
  __int64 v45; // [rsp+D0h] [rbp-538h]
  __int64 *v46[5]; // [rsp+D8h] [rbp-530h] BYREF
  char v47[16]; // [rsp+100h] [rbp-508h] BYREF
  _BYTE v48[112]; // [rsp+110h] [rbp-4F8h] BYREF
  _BYTE v49[96]; // [rsp+180h] [rbp-488h] BYREF
  ULONG pulColors[256]; // [rsp+1E0h] [rbp-428h] BYREF

  v42 = a1;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v49);
  Source = 0LL;
  hsurf = 0LL;
  Length = 0LL;
  Destination = 0LL;
  *(_OWORD *)lWidth = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v2 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v2 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v2, 0x38uLL);
  sizl = (SIZEL)__PAIR64__(lWidth[0], HIDWORD(Destination));
  v3 = lWidth[0];
  if ( SHIDWORD(Destination) <= 0 || lWidth[0] <= 0 )
  {
    goto LABEL_56;
  }
  cColors[0] = 0;
  v4 = 0LL;
  switch ( DWORD2(Destination) )
  {
    case 0x14:
      v5 = 5;
      goto LABEL_25;
    case 0x15:
    case 0x16:
      v5 = 6;
LABEL_25:
      flGreen = 65280;
      flBlue = 255;
      v9 = 16711680;
      break;
    case 0x17:
      v9 = 63488;
      flBlue = 31;
      v5 = 4;
      flGreen = 2016;
      break;
    case 0x18:
    case 0x19:
      v9 = 31744;
      flBlue = 31;
      v5 = 4;
      flGreen = 992;
      break;
    case 0x29:
      v5 = 3;
      v6 = (_OWORD *)v40;
      if ( (_QWORD)v40 )
      {
        if ( (__int64)v40 + 1024 < (unsigned __int64)v40 || (__int64)v40 + 1024 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        v7 = pulColors;
        v8 = 8LL;
        do
        {
          *(_OWORD *)v7 = *v6;
          *((_OWORD *)v7 + 1) = v6[1];
          *((_OWORD *)v7 + 2) = v6[2];
          *((_OWORD *)v7 + 3) = v6[3];
          *((_OWORD *)v7 + 4) = v6[4];
          *((_OWORD *)v7 + 5) = v6[5];
          *((_OWORD *)v7 + 6) = v6[6];
          v7 += 32;
          *((_OWORD *)v7 - 1) = v6[7];
          v6 += 8;
          --v8;
        }
        while ( v8 );
        v4 = pulColors;
        v3 = lWidth[0];
      }
      else
      {
        v4 = (ULONG *)&unk_140386EC0;
      }
      cColors[0] = 256;
      v9 = 0;
      flGreen = 0;
      flBlue = 0;
      break;
    default:
LABEL_56:
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v49);
      return 3221225485LL;
  }
  v12 = v3 * (unsigned __int64)(unsigned int)lWidth[1];
  v13 = -1;
  if ( v12 <= 0xFFFFFFFF )
  {
    v13 = v3 * lWidth[1];
  }
  LODWORD(Length) = v13;
  v36 = v12 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v12 > 0xFFFFFFFF )
  {
    goto LABEL_56;
  }
  ProbeForWrite((volatile void *)Destination, Length, 4u);
  v14 = GrepSecureVirtualMemory(Destination, Length, 4LL);
  v45 = v14;
  if ( !v14 )
  {
    goto LABEL_56;
  }
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v37);
  MDCOBJA::MDCOBJA((__int64)v46, *(__int64 *)&lWidth[2]);
  if ( !v46[0] )
  {
    GrepUnsecureVirtualMemory(v14);
    XDCOBJ::vAltUnlockNoNullSet(v46);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v37);
    goto LABEL_56;
  }
  Length = v46[0][6];
  v15 = v9;
  v16 = cColors[0];
  Palette = EngCreatePalette((unsigned int)(v5 > 3) + 1, cColors[0], v4, v15, flGreen, flBlue);
  v18 = Palette;
  *(_QWORD *)cColors = Palette;
  if ( Palette )
  {
    v19 = Length;
    if ( v16 == 256 && !v4 )
    {
      DxEngSyncPaletteTableWithDevice((__int64)Palette, (struct PALETTE **)Length);
    }
    hsurf = (HSURF)EngCreateBitmap(sizl, lWidth[1], v5, 1u, (PVOID)Destination);
    DxEngSetPaletteState((__int64)v18, v20);
    if ( hsurf )
    {
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&sizl);
      SURFREF::SURFREF((SURFREF *)v43);
      LOBYTE(v21) = 5;
      v22 = HmgShareLockCheckIgnoreStockBit((__int64)hsurf, v21);
      v44 = v22;
      if ( v22 )
      {
        v23 = 1;
        DxEngSelectPaletteToSurface((struct _SURFOBJ *)(v22 + 24), (__int64)v18);
        *(_QWORD *)(v44 + 224) = v14;
        *(_DWORD *)(v44 + 112) |= 0x100000u;
        *(_DWORD *)(v44 + 112) |= 0x4000u;
        *(_DWORD *)(v44 + 112) |= 0x200u;
      }
      else
      {
        v23 = 0;
      }
      SURFREF::~SURFREF((SURFREF *)v43);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, *(_QWORD *)&sizl);
      if ( v23 )
      {
        DisplayDC = GreCreateDisplayDC(v19, 1LL, 0LL);
        Source = DisplayDC;
        if ( DisplayDC )
        {
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v48, DisplayDC);
          LOBYTE(v25) = 7;
          GrepSelectBitmap((__int64)v47, (__int64)v48, (__int64)hsurf, v25);
          GreSetBitmapOwner((__int64)hsurf, 2147483650LL);
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v48);
        }
      }
    }
  }
  if ( Source )
  {
    v26 = v36;
  }
  else
  {
    if ( hsurf )
    {
      EngDeleteSurface(hsurf);
      hsurf = 0LL;
    }
    else
    {
      GrepUnsecureVirtualMemory(v14);
    }
    v26 = -1073741801;
  }
  v27 = v42;
  v28 = (volatile void *)(v42 + 40);
  if ( v42 + 40 >= MmUserProbeAddress )
  {
    v28 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(v28, &Source, 8uLL);
  v29 = (volatile void *)(v27 + 48);
  if ( v27 + 48 >= MmUserProbeAddress )
  {
    v29 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(v29, &hsurf, 8uLL);
  if ( v18 )
  {
    EngDeletePalette(v18);
  }
  XDCOBJ::vAltUnlockNoNullSet(v46);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v37);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v49);
  return v26;
}
