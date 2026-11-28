/*
 * XREFs of PcipUpdateLicenseCounterOnRemove @ 0x140021F18
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1400267B0 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     PciGetIntelAccelTypeFromDeviceId @ 0x1400219A8 (PciGetIntelAccelTypeFromDeviceId.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall PcipUpdateLicenseCounterOnRemove(__int64 a1)
{
  int v2; // r12d
  int v3; // r14d
  __int64 v4; // r13
  unsigned int v5; // ebx
  unsigned int IntelAccelTypeFromDeviceId; // eax
  PVOID v7; // r9
  __int64 v8; // r15
  int v9; // esi
  KIRQL v10; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+3Ch] [rbp-CCh] BYREF
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-C4h] BYREF
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+4Ch] [rbp-BCh] BYREF
  int v21; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+54h] [rbp-B4h] BYREF
  int v23; // [rsp+58h] [rbp-B0h] BYREF
  int v24; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  int *v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  int *v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  int *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  int *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  int *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  int *v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  int *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  int *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  int *v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+28h]
  __int64 *v48; // [rsp+138h] [rbp+30h]
  __int64 v49; // [rsp+140h] [rbp+38h]

  v2 = 0;
  v3 = 0;
  LODWORD(v4) = 0;
  v5 = 0;
  if ( !a1 )
    return (unsigned int)-1073741811;
  IntelAccelTypeFromDeviceId = PciGetIntelAccelTypeFromDeviceId(*(unsigned __int16 *)(a1 + 42));
  v8 = IntelAccelTypeFromDeviceId;
  if ( IntelAccelTypeFromDeviceId < 4 && PciSkuInLicenseTableIndex != -1 )
  {
    v9 = (int)v7;
    if ( PciDisableAllLicensedIntelDevices == (_BYTE)v7 )
    {
      if ( PciIntelAcceleratorCounts != v7 )
      {
        if ( *(_BYTE *)(a1 + 2309) == (_BYTE)v7 )
          goto LABEL_14;
        if ( *(_BYTE *)(a1 + 2308) != (_BYTE)v7 )
        {
          v4 = *(unsigned int *)(a1 + 2304);
          v10 = KeAcquireSpinLockRaiseToDpc(&PciIntelAcceleratorCountLock);
          v11 = v8 + 4 * v4;
          v9 = 1;
          v3 = *((unsigned __int16 *)PciIntelAcceleratorCounts + v11);
          if ( *((_WORD *)PciIntelAcceleratorCounts + v11) )
          {
            v2 = (unsigned __int16)(v3 - 1);
            *((_WORD *)PciIntelAcceleratorCounts + v11) = v2;
            *(_BYTE *)(a1 + 2309) = 0;
          }
          else
          {
            v5 = -1073741823;
          }
          KeReleaseSpinLock(&PciIntelAcceleratorCountLock, v10);
          goto LABEL_14;
        }
      }
      v5 = -1073741823;
    }
LABEL_14:
    if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
    {
      v26 = 0x1000000LL;
      v28 = &v26;
      v16 = *(unsigned __int16 *)(a1 + 40);
      v30 = &v16;
      v17 = *(unsigned __int16 *)(a1 + 42);
      v32 = &v17;
      v18 = *(_DWORD *)(a1 + 32);
      v34 = &v18;
      v19 = *(_DWORD *)(a1 + 36);
      v36 = &v19;
      v38 = &v20;
      v40 = &v21;
      v42 = &v22;
      v44 = &v23;
      v24 = (unsigned __int8)v13;
      v46 = &v24;
      v48 = &v25;
      v29 = 8LL;
      v31 = 4LL;
      v33 = 4LL;
      v35 = 4LL;
      v37 = 4LL;
      v20 = v9;
      v39 = 4LL;
      v21 = v4;
      v41 = 4LL;
      v22 = v3;
      v43 = 4LL;
      v23 = v2;
      v45 = 4LL;
      v47 = 4LL;
      LODWORD(v25) = v5;
      v49 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v12, (unsigned __int8 *)dword_14003D511, v13, v14, 0xDu, &v27);
    }
  }
  return v5;
}
