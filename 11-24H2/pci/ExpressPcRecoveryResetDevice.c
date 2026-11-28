/*
 * XREFs of ExpressPcRecoveryResetDevice @ 0x140061B68
 * Callers:
 *     PciWheaRecoverErrorSource @ 0x140033AE0 (PciWheaRecoverErrorSource.c)
 *     ExpressRootPortRecoveryReset @ 0x140061FB4 (ExpressRootPortRecoveryReset.c)
 * Callees:
 *     WPP_RECORDER_SF_DDD @ 0x14001C844 (WPP_RECORDER_SF_DDD_ea_14001C844.c)
 *     WPP_RECORDER_SF_DDDi @ 0x140027550 (WPP_RECORDER_SF_DDDi.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciSendPnpIrp @ 0x140074C44 (PciSendPnpIrp.c)
 */

__int64 __fastcall ExpressPcRecoveryResetDevice(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-81h]
  __int64 v11; // [rsp+30h] [rbp-79h]
  __int64 v12; // [rsp+38h] [rbp-71h]
  _QWORD v13[10]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v14[10]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v15; // [rsp+110h] [rbp+67h] BYREF

  memset(v13, 0, 0x48uLL);
  v15 = 0LL;
  memset(v14, 0, sizeof(v14));
  v2 = *(_QWORD *)(a1 + 128);
  v13[4] = 0LL;
  v13[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
  v13[3] = v14;
  LOWORD(v13[0]) = 2075;
  LODWORD(v13[2]) = 196688;
  v3 = PciSendPnpIrp(v2, v13);
  if ( v3 >= 0 )
  {
    if ( v14[8] )
    {
      v4 = *(_QWORD *)(a1 + 2264);
      v5 = 1LL;
      if ( (v4 & 0x1FE0) != 0 && (*(_QWORD *)(a1 + 2264) & 0x1FE0uLL) < 0xA0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_DDDi(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
            4u,
            2u,
            0xAu,
            (__int64)&WPP_a990f44d8c1a36851d9205a44700f292_Traceguids,
            *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
            *(_DWORD *)(a1 + 36) & 0x1F,
            (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
            (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 2264) >> 5));
        v4 = *(_QWORD *)(a1 + 2264);
        v5 = 0LL;
        v6 = v4 >> 5;
        if ( (unsigned __int8)(v4 >> 5) == 1LL )
        {
          v5 = 16LL;
        }
        else
        {
          switch ( (unsigned __int8)v6 )
          {
            case 2u:
              v5 = 4LL;
              break;
            case 3u:
              v5 = 8LL;
              break;
            case 4u:
              v5 = 2LL;
              break;
          }
        }
      }
      v7 = v4 & 0x1FE000;
      if ( v7 && v7 == 0x2000LL )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          v8 = *(_QWORD *)(a1 + 144);
          LODWORD(v12) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
          LODWORD(v11) = *(_DWORD *)(a1 + 36) & 0x1F;
          LODWORD(v10) = *(_DWORD *)(v8 + 292);
          WPP_RECORDER_SF_DDD(
            *(_QWORD *)(v8 + 880),
            4u,
            2u,
            0xBu,
            (__int64)&WPP_a990f44d8c1a36851d9205a44700f292_Traceguids,
            v10,
            v11,
            v12);
        }
        v15 |= 1uLL;
      }
      v3 = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64, __int64 *, _QWORD))v14[8])(
             v14[1],
             &GUID_BUS_TYPE_PCI,
             v5,
             &v15,
             0LL);
    }
    else
    {
      v3 = -1073741822;
    }
  }
  if ( v14[3] )
    ((void (__fastcall *)(_QWORD))v14[3])(v14[1]);
  return (unsigned int)v3;
}
