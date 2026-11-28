/*
 * XREFs of OlmQuerySetRscCapabilities @ 0x1400390D4
 * Callers:
 *     OlmNotifyAddInterface @ 0x140038A20 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x140038D2C (OlmNotifyOffloadEventInterface.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x140038738 (OlmTryToEnableRscOnInterface.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     InetQueryInterfacePropertyAf @ 0x14006884C (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall OlmQuerySetRscCapabilities(__int64 a1, int a2, int a3, __int64 a4)
{
  int InterfacePropertyAf; // r14d
  KIRQL v9; // al
  KIRQL v10; // si
  int v11; // edx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  int v24[4]; // [rsp+50h] [rbp-128h] BYREF
  _OWORD v25[14]; // [rsp+60h] [rbp-118h] BYREF

  memset(v25, 0, 0xDCuLL);
  v24[0] = 220;
  if ( a4 )
  {
    v12 = *(_OWORD *)(a4 + 16);
    v25[0] = *(_OWORD *)a4;
    v13 = *(_OWORD *)(a4 + 32);
    v25[1] = v12;
    v14 = *(_OWORD *)(a4 + 48);
    v25[2] = v13;
    v15 = *(_OWORD *)(a4 + 64);
    v25[3] = v14;
    v16 = *(_OWORD *)(a4 + 80);
    v25[4] = v15;
    v17 = *(_OWORD *)(a4 + 96);
    v25[5] = v16;
    v18 = *(_OWORD *)(a4 + 128);
    v25[6] = v17;
    v19 = *(_QWORD *)(a4 + 208);
    InterfacePropertyAf = 0;
    v25[7] = *(_OWORD *)(a4 + 112);
    v20 = *(_OWORD *)(a4 + 144);
    v25[8] = v18;
    v21 = *(_OWORD *)(a4 + 160);
    v25[9] = v20;
    v22 = *(_OWORD *)(a4 + 176);
    v25[10] = v21;
    v23 = *(_OWORD *)(a4 + 192);
    v25[11] = v22;
    v25[12] = v23;
    *(_QWORD *)&v25[13] = v19;
    DWORD2(v25[13]) = *(_DWORD *)(a4 + 216);
  }
  else
  {
    InterfacePropertyAf = InetQueryInterfacePropertyAf(a2, a3, 0, 7, -67042803, (__int64)v25, (__int64)v24);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  *(_DWORD *)(a1 + 116) = 0;
  v10 = v9;
  *(_DWORD *)(a1 + 112) = 0;
  v11 = *(_DWORD *)(a1 + 104);
  if ( InterfacePropertyAf < 0 )
  {
    *(_DWORD *)(a1 + 104) = v11 | 1;
LABEL_5:
    *(_DWORD *)(a1 + 112) = 8;
    *(_DWORD *)(a1 + 116) = 8;
LABEL_6:
    *(_DWORD *)(a1 + 176) &= 0xFFFFFF3F;
    goto LABEL_7;
  }
  *(_DWORD *)(a1 + 104) = v11 & 0xFFFFFFFE;
  if ( WORD1(v25[0]) < 0x9Cu || BYTE1(v25[0]) < 3u )
    goto LABEL_5;
  *(_WORD *)(a1 + 172) = v25[9];
  if ( !a4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v9);
    KfdRegisterRscIncompatCalloutNotify(a1, OlmNotifyRscIncompatibleCallout);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  }
  if ( (int)OlmTryToEnableRscOnInterface(a1) < 0 )
    goto LABEL_6;
LABEL_7:
  if ( (byte_1402338A2 & 4) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
      (*(_DWORD *)(a1 + 176) >> 6) & 1,
      *(_DWORD *)(a1 + 100),
      (*(_DWORD *)(a1 + 176) & 0x40) != 0,
      *(_DWORD *)(a1 + 112),
      (*(_DWORD *)(a1 + 176) & 0x80) != 0,
      *(_DWORD *)(a1 + 116),
      0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v10);
}
