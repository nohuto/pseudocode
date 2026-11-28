/*
 * XREFs of PcipCheckIntelDeviceLicensing @ 0x140021A04
 * Callers:
 *     PciDevice_Start @ 0x140057540 (PciDevice_Start.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     PciGetIntelAccelTypeFromDeviceId @ 0x1400219A8 (PciGetIntelAccelTypeFromDeviceId.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciFindDsaIaaSocket @ 0x140050FAC (PciFindDsaIaaSocket.c)
 *     PciFindQatDlbSocket @ 0x140051014 (PciFindQatDlbSocket.c)
 */

__int64 __fastcall PcipCheckIntelDeviceLicensing(__int64 a1, char *a2)
{
  unsigned int v3; // r15d
  unsigned int v4; // r13d
  int v5; // ebx
  int v6; // esi
  unsigned int IntelAccelTypeFromDeviceId; // eax
  unsigned int v8; // r9d
  unsigned int v9; // edi
  char v10; // r12
  unsigned int i; // r15d
  SIZE_T v12; // rbx
  __int64 v13; // rbx
  unsigned int v14; // r8d
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int DsaIaaSocket; // eax
  KIRQL v19; // r8
  __int64 v20; // rcx
  char v21; // cl
  unsigned __int8 v22; // cl
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r9
  char v27; // [rsp+30h] [rbp-D0h]
  unsigned int v28; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v29; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v33; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v34; // [rsp+4Ch] [rbp-B4h] BYREF
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+5Ch] [rbp-A4h] BYREF
  char *v39; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+68h] [rbp-98h] BYREF
  void *Source1; // [rsp+70h] [rbp-90h]
  SIZE_T Length; // [rsp+78h] [rbp-88h]
  _DWORD v43[2]; // [rsp+80h] [rbp-80h]
  const char *v44; // [rsp+88h] [rbp-78h]
  SIZE_T v45; // [rsp+90h] [rbp-70h]
  unsigned int v46; // [rsp+98h] [rbp-68h]
  int v47; // [rsp+9Ch] [rbp-64h]
  const char *v48; // [rsp+A0h] [rbp-60h]
  SIZE_T v49; // [rsp+A8h] [rbp-58h]
  int v50; // [rsp+B0h] [rbp-50h]
  int v51; // [rsp+B4h] [rbp-4Ch]
  const char *v52; // [rsp+B8h] [rbp-48h]
  __int64 v53; // [rsp+C0h] [rbp-40h]
  __int64 v54; // [rsp+C8h] [rbp-38h]
  const char *v55; // [rsp+D0h] [rbp-30h]
  SIZE_T v56; // [rsp+D8h] [rbp-28h]
  __int64 v57; // [rsp+E0h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  unsigned int *v61; // [rsp+120h] [rbp+20h]
  __int64 v62; // [rsp+128h] [rbp+28h]
  unsigned int *v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+138h] [rbp+38h]
  unsigned int *v65; // [rsp+140h] [rbp+40h]
  __int64 v66; // [rsp+148h] [rbp+48h]
  unsigned int *v67; // [rsp+150h] [rbp+50h]
  __int64 v68; // [rsp+158h] [rbp+58h]
  int *v69; // [rsp+160h] [rbp+60h]
  __int64 v70; // [rsp+168h] [rbp+68h]
  unsigned int *v71; // [rsp+170h] [rbp+70h]
  __int64 v72; // [rsp+178h] [rbp+78h]
  int *v73; // [rsp+180h] [rbp+80h]
  __int64 v74; // [rsp+188h] [rbp+88h]
  int *v75; // [rsp+190h] [rbp+90h]
  __int64 v76; // [rsp+198h] [rbp+98h]
  char v77[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v78; // [rsp+1B0h] [rbp+B0h]
  __int64 v79; // [rsp+1B8h] [rbp+B8h]
  int *v80; // [rsp+1C0h] [rbp+C0h]
  __int64 v81; // [rsp+1C8h] [rbp+C8h]
  int *v82; // [rsp+1D0h] [rbp+D0h]
  __int64 v83; // [rsp+1D8h] [rbp+D8h]
  char **v84; // [rsp+1E0h] [rbp+E0h]
  __int64 v85; // [rsp+1E8h] [rbp+E8h]

  v39 = a2;
  v29 = 0;
  v30 = 0;
  v27 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !a1 || !a2 )
    return 3221225485LL;
  IntelAccelTypeFromDeviceId = PciGetIntelAccelTypeFromDeviceId(*(unsigned __int16 *)(a1 + 42));
  v31 = IntelAccelTypeFromDeviceId;
  if ( IntelAccelTypeFromDeviceId >= 4 )
  {
    v10 = 1;
    goto LABEL_40;
  }
  v50 = -1;
  v54 = -1LL;
  v57 = -1LL;
  v9 = v8 + 1;
  v10 = v8;
  Source1 = "Intel(R) Xeon(R) Platinum 8473C";
  Length = v8 + 31;
  v44 = "Intel(R) Xeon(R) Platinum 8455C";
  v48 = "Intel(R) Xeon(R) Platinum 8480C";
  v52 = "Intel(R) Xeon(R) Platinum 6430";
  v55 = "Intel(R) Xeon(R) Platinum 8487C";
  v43[0] = v8;
  v43[1] = -65535;
  v45 = Length;
  v46 = v8;
  v47 = -65535;
  v49 = Length;
  v51 = -65535;
  v53 = 30LL;
  v56 = Length;
  if ( PciDisableAllLicensedIntelDevices == (_BYTE)v8 )
  {
    if ( PciSkipIntelLicenseCheck != (_BYTE)v8 )
    {
      v5 = 2;
      goto LABEL_40;
    }
    i = PciSkuInLicenseTableIndex;
    if ( PciSkuInLicenseTableIndex == -1 )
    {
      for ( i = v8; i < 5; i += v9 )
      {
        v12 = *(_QWORD *)&v43[6 * i - 2];
        if ( RtlCompareMemory(*(&Source1 + 3 * i), PciCpuBrandString, v12) == v12 )
        {
          IntelAccelTypeFromDeviceId = v31;
          v8 = 0;
          PciSkuInLicenseTableIndex = i;
          goto LABEL_14;
        }
      }
      v3 = v29;
      v10 = v9;
      v9 = 0;
      v5 = 3;
      goto LABEL_41;
    }
LABEL_14:
    v13 = IntelAccelTypeFromDeviceId;
    v27 = v9;
    v14 = *((unsigned __int16 *)&v43[6 * i] + IntelAccelTypeFromDeviceId);
    v28 = v14;
    if ( !v14 )
    {
      v5 = 4;
      v10 = v8;
LABEL_16:
      v3 = v29;
      goto LABEL_40;
    }
    if ( v14 == 0xFFFF )
    {
      v5 = 5;
      v10 = v9;
      goto LABEL_16;
    }
    if ( *(_BYTE *)(a1 + 2308) != (_BYTE)v8 )
    {
      v4 = *(_DWORD *)(a1 + 2304);
LABEL_33:
      if ( v4 + 1 <= PciMaxSocketCount )
      {
        v19 = KeAcquireSpinLockRaiseToDpc(&PciIntelAcceleratorCountLock);
        v20 = v13 + 4LL * v4;
        v3 = *((unsigned __int16 *)PciIntelAcceleratorCounts + v20);
        if ( v3 >= v28 )
        {
          v5 = 9;
        }
        else
        {
          v5 = 8;
          *((_WORD *)PciIntelAcceleratorCounts + v20) = v9 + v3;
          v3 += v9;
          *(_DWORD *)(a1 + 2304) = v4;
          v10 = v9;
          *(_BYTE *)(a1 + 2309) = v9;
        }
        KeReleaseSpinLock(&PciIntelAcceleratorCountLock, v19);
      }
      else
      {
        v3 = v29;
        v5 = 7;
        v6 = -1073741823;
      }
      goto LABEL_41;
    }
    v15 = PciGetIntelAccelTypeFromDeviceId(*(unsigned __int16 *)(a1 + 42));
    if ( v15 && (v16 = v15 - v9) != 0 )
    {
      v17 = v16 - v9;
      if ( v17 && v17 != v9 )
      {
        v6 = -1073741823;
LABEL_31:
        v5 = 6;
        goto LABEL_16;
      }
      DsaIaaSocket = PciFindDsaIaaSocket(*(_DWORD *)(a1 + 32));
      v8 = 0;
      v6 = DsaIaaSocket;
      if ( DsaIaaSocket >= 0 )
        goto LABEL_27;
    }
    else
    {
      DsaIaaSocket = PciFindQatDlbSocket(a1, &v30);
      v8 = 0;
    }
    v6 = DsaIaaSocket;
    if ( DsaIaaSocket < 0 )
    {
      v4 = v30;
      goto LABEL_31;
    }
LABEL_27:
    v4 = v30;
    *(_DWORD *)(a1 + 2304) = v30;
    *(_BYTE *)(a1 + 2308) = v9;
    goto LABEL_33;
  }
  v5 = v8 + 1;
  v6 = -1073741823;
LABEL_40:
  v9 = v8;
LABEL_41:
  v21 = v10;
  if ( v6 < 0 )
    v21 = 0;
  *v39 = v21;
  if ( v27 && (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
  {
    v59 = &v40;
    v31 = v22;
    v61 = &v31;
    v30 = *(unsigned __int16 *)(a1 + 40);
    v63 = &v30;
    v29 = *(unsigned __int16 *)(a1 + 42);
    v65 = &v29;
    v28 = *(_DWORD *)(a1 + 32);
    v67 = &v28;
    v32 = *(_DWORD *)(a1 + 36);
    v69 = &v32;
    v71 = &v33;
    v73 = (int *)&v34;
    v35 = (unsigned __int8)PciDisableAllLicensedIntelDevices;
    v75 = &v35;
    v40 = 0x1000000LL;
    v60 = 8LL;
    v62 = 4LL;
    v64 = 4LL;
    v66 = 4LL;
    v68 = 4LL;
    v70 = 4LL;
    v33 = v9;
    v72 = 4LL;
    v34 = v4;
    v74 = 4LL;
    v76 = 4LL;
    tlgCreate1Sz_char((__int64)v77, (const CHAR *)PciCpuBrandString);
    v36 = v3;
    v78 = (int *)&v36;
    v79 = 4LL;
    v80 = &v37;
    v82 = &v38;
    v84 = &v39;
    v37 = v23;
    v81 = 4LL;
    v38 = v5;
    v83 = 4LL;
    LODWORD(v39) = v6;
    v85 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v24, (unsigned __int8 *)dword_14003D5CC, v23, v25, 0x10u, &v58);
  }
  return (unsigned int)v6;
}
