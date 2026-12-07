/*
 * XREFs of Etw_DeviceUpdate
 * Callers:
 *     UsbDevice_UcxEvtHubInfo
 *     UsbDevice_UpdateUsbDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0pppqqQ6qqqqntttuuuqttttU32U32_EtwWriteTransfer
 *     XilUsbDevice_QueryAttributes
 */

void __fastcall Etw_DeviceUpdate(__int64 a1, __int64 a2)
{
  char v3; // bl
  char v4; // di
  unsigned __int8 v5; // si
  char v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // [rsp+68h] [rbp-F8h]
  char v10; // [rsp+E0h] [rbp-80h] BYREF
  char v11; // [rsp+E1h] [rbp-7Fh] BYREF
  unsigned __int8 v12; // [rsp+E2h] [rbp-7Eh] BYREF
  char v13; // [rsp+E3h] [rbp-7Dh] BYREF
  char v14; // [rsp+E4h] [rbp-7Ch] BYREF
  char v15; // [rsp+E5h] [rbp-7Bh] BYREF
  char v16; // [rsp+E6h] [rbp-7Ah] BYREF
  char v17; // [rsp+E7h] [rbp-79h] BYREF
  char v18; // [rsp+E8h] [rbp-78h] BYREF
  char v19; // [rsp+E9h] [rbp-77h] BYREF
  char v20; // [rsp+EAh] [rbp-76h] BYREF
  char v21; // [rsp+EBh] [rbp-75h] BYREF
  char v22; // [rsp+ECh] [rbp-74h] BYREF
  char v23; // [rsp+EDh] [rbp-73h] BYREF
  char v24; // [rsp+EEh] [rbp-72h] BYREF
  char v25; // [rsp+EFh] [rbp-71h] BYREF
  char v26; // [rsp+F0h] [rbp-70h] BYREF
  char v27; // [rsp+F1h] [rbp-6Fh] BYREF
  __int16 v28; // [rsp+F4h] [rbp-6Ch] BYREF
  __int16 v29; // [rsp+F8h] [rbp-68h] BYREF
  __int16 v30; // [rsp+FCh] [rbp-64h] BYREF
  __int16 v31; // [rsp+100h] [rbp-60h] BYREF
  __int16 v32; // [rsp+104h] [rbp-5Ch] BYREF
  __int16 v33; // [rsp+108h] [rbp-58h] BYREF
  __int16 v34; // [rsp+10Ch] [rbp-54h] BYREF
  __int16 v35; // [rsp+110h] [rbp-50h] BYREF
  int v36; // [rsp+114h] [rbp-4Ch] BYREF
  int v37; // [rsp+118h] [rbp-48h] BYREF
  int v38; // [rsp+11Ch] [rbp-44h] BYREF
  int v39; // [rsp+120h] [rbp-40h] BYREF
  int v40; // [rsp+124h] [rbp-3Ch] BYREF
  __int64 v41; // [rsp+128h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v42[2]; // [rsp+130h] [rbp-30h] BYREF
  __int64 *v43; // [rsp+150h] [rbp-10h]
  __int64 v44; // [rsp+158h] [rbp-8h]
  int *v45; // [rsp+160h] [rbp+0h]
  __int64 v46; // [rsp+168h] [rbp+8h]
  int *v47; // [rsp+170h] [rbp+10h]
  __int64 v48; // [rsp+178h] [rbp+18h]
  __int64 v49; // [rsp+180h] [rbp+20h]
  __int64 v50; // [rsp+188h] [rbp+28h]
  char *v51; // [rsp+190h] [rbp+30h]
  __int64 v52; // [rsp+198h] [rbp+38h]
  char *v53; // [rsp+1A0h] [rbp+40h]
  __int64 v54; // [rsp+1A8h] [rbp+48h]
  __int16 *v55; // [rsp+1B0h] [rbp+50h]
  __int64 v56; // [rsp+1B8h] [rbp+58h]
  char *v57; // [rsp+1C0h] [rbp+60h]
  __int64 v58; // [rsp+1C8h] [rbp+68h]
  char *v59; // [rsp+1D0h] [rbp+70h]
  __int64 v60; // [rsp+1D8h] [rbp+78h]
  char *v61; // [rsp+1E0h] [rbp+80h]
  __int64 v62; // [rsp+1E8h] [rbp+88h]
  char *v63; // [rsp+1F0h] [rbp+90h]
  __int64 v64; // [rsp+1F8h] [rbp+98h]
  __int16 *v65; // [rsp+200h] [rbp+A0h]
  __int64 v66; // [rsp+208h] [rbp+A8h]
  __int16 *v67; // [rsp+210h] [rbp+B0h]
  __int64 v68; // [rsp+218h] [rbp+B8h]
  __int16 *v69; // [rsp+220h] [rbp+C0h]
  __int64 v70; // [rsp+228h] [rbp+C8h]
  char *v71; // [rsp+230h] [rbp+D0h]
  __int64 v72; // [rsp+238h] [rbp+D8h]
  char *v73; // [rsp+240h] [rbp+E0h]
  __int64 v74; // [rsp+248h] [rbp+E8h]
  char *v75; // [rsp+250h] [rbp+F0h]
  __int64 v76; // [rsp+258h] [rbp+F8h]
  char *v77; // [rsp+260h] [rbp+100h]
  __int64 v78; // [rsp+268h] [rbp+108h]
  char *v79; // [rsp+270h] [rbp+110h]
  __int64 v80; // [rsp+278h] [rbp+118h]
  char *v81; // [rsp+280h] [rbp+120h]
  __int64 v82; // [rsp+288h] [rbp+128h]
  char *v83; // [rsp+290h] [rbp+130h]
  __int64 v84; // [rsp+298h] [rbp+138h]
  int *v85; // [rsp+2A0h] [rbp+140h]
  __int64 v86; // [rsp+2A8h] [rbp+148h]
  char *v87; // [rsp+2B0h] [rbp+150h]
  __int64 v88; // [rsp+2B8h] [rbp+158h]
  char *v89; // [rsp+2C0h] [rbp+160h]
  __int64 v90; // [rsp+2C8h] [rbp+168h]
  unsigned __int8 *v91; // [rsp+2D0h] [rbp+170h]
  __int64 v92; // [rsp+2D8h] [rbp+178h]
  char *v93; // [rsp+2E0h] [rbp+180h]
  __int64 v94; // [rsp+2E8h] [rbp+188h]
  _OWORD *v95; // [rsp+2F0h] [rbp+190h]
  __int64 v96; // [rsp+2F8h] [rbp+198h]
  _OWORD *v97; // [rsp+300h] [rbp+1A0h]
  __int64 v98; // [rsp+308h] [rbp+1A8h]
  int *v99; // [rsp+310h] [rbp+1B0h]
  __int64 v100; // [rsp+318h] [rbp+1B8h]
  int *v101; // [rsp+320h] [rbp+1C0h]
  __int64 v102; // [rsp+328h] [rbp+1C8h]
  __int16 *v103; // [rsp+330h] [rbp+1D0h]
  __int64 v104; // [rsp+338h] [rbp+1D8h]
  __int16 *v105; // [rsp+340h] [rbp+1E0h]
  __int64 v106; // [rsp+348h] [rbp+1E8h]
  __int16 *v107; // [rsp+350h] [rbp+1F0h]
  __int64 v108; // [rsp+358h] [rbp+1F8h]
  __int16 *v109; // [rsp+360h] [rbp+200h]
  __int64 v110; // [rsp+368h] [rbp+208h]
  char *v111; // [rsp+370h] [rbp+210h]
  __int64 v112; // [rsp+378h] [rbp+218h]
  _BYTE v113[16]; // [rsp+380h] [rbp+220h] BYREF
  _BYTE v114[16]; // [rsp+390h] [rbp+230h] BYREF
  _BYTE v115[16]; // [rsp+3A0h] [rbp+240h] BYREF
  _OWORD v116[2]; // [rsp+3B0h] [rbp+250h] BYREF
  _OWORD v117[2]; // [rsp+3D0h] [rbp+270h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v10 = 0;
  v6 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( *(_BYTE *)(a2 + 664) )
  {
    XilUsbDevice_QueryAttributes(a2, &v10, &v11, &v12, v117, &v13, v116);
    if ( (unsigned int)dword_1400704F0 > 5 && tlgKeywordOn((__int64)&dword_1400704F0, 0x400000000000LL) )
    {
      v41 = 33556480LL;
      v43 = &v41;
      v36 = *(_DWORD *)(a2 + 20);
      v45 = &v36;
      v37 = *(_DWORD *)(a2 + 36);
      v47 = &v37;
      v49 = a2 + 44;
      v14 = *(_BYTE *)(a2 + 124);
      v51 = &v14;
      v15 = *(_BYTE *)(a2 + 125);
      v53 = &v15;
      v28 = *(_WORD *)(a2 + 126);
      v55 = &v28;
      v16 = *(_BYTE *)(a2 + 128);
      v57 = &v16;
      v17 = *(_BYTE *)(a2 + 129);
      v59 = &v17;
      v18 = *(_BYTE *)(a2 + 130);
      v61 = &v18;
      v19 = *(_BYTE *)(a2 + 131);
      v63 = &v19;
      v29 = *(_WORD *)(a2 + 132);
      v65 = &v29;
      v30 = *(_WORD *)(a2 + 134);
      v67 = &v30;
      v31 = *(_WORD *)(a2 + 136);
      v69 = &v31;
      v20 = *(_BYTE *)(a2 + 138);
      v71 = &v20;
      v21 = *(_BYTE *)(a2 + 139);
      v73 = &v21;
      v22 = *(_BYTE *)(a2 + 140);
      v75 = &v22;
      v44 = 8LL;
      v46 = 4LL;
      v48 = 4LL;
      v50 = 24LL;
      v52 = 1LL;
      v54 = 1LL;
      v56 = 2LL;
      v58 = 1LL;
      v60 = 1LL;
      v62 = 1LL;
      v64 = 1LL;
      v66 = 2LL;
      v68 = 2LL;
      v70 = 2LL;
      v72 = 1LL;
      v74 = 1LL;
      v7 = *(_QWORD *)(a2 + 8);
      v3 = v10;
      v4 = v11;
      v5 = v12;
      v6 = v13;
      v23 = *(_BYTE *)(a2 + 141);
      v77 = &v23;
      v24 = *(_BYTE *)(a2 + 578);
      v79 = &v24;
      v25 = *(_BYTE *)(a2 + 579);
      v81 = &v25;
      v26 = *(_BYTE *)(a2 + 580);
      v83 = &v26;
      v38 = *(_DWORD *)(a2 + 584);
      v85 = &v38;
      v87 = &v10;
      v89 = &v11;
      v91 = &v12;
      v93 = &v13;
      v95 = v117;
      v97 = v116;
      v76 = 1LL;
      v78 = 1LL;
      v80 = 1LL;
      v82 = 1LL;
      v84 = 1LL;
      v86 = 4LL;
      v88 = 1LL;
      v90 = 1LL;
      v92 = 1LL;
      v94 = 1LL;
      v96 = 32LL;
      v98 = 32LL;
      v39 = *(_DWORD *)(v7 + 644);
      v99 = &v39;
      v100 = 4LL;
      v40 = *(_DWORD *)(v7 + 660);
      v101 = &v40;
      v102 = 4LL;
      v32 = *(_WORD *)(v7 + 664);
      v103 = &v32;
      v104 = 2LL;
      v33 = *(_WORD *)(v7 + 668);
      v105 = &v33;
      v106 = 2LL;
      v34 = *(_WORD *)(v7 + 648);
      v107 = &v34;
      v108 = 2LL;
      v35 = *(_WORD *)(v7 + 652);
      v109 = &v35;
      v110 = 2LL;
      v27 = *(_BYTE *)(v7 + 656);
      v111 = &v27;
      v112 = 1LL;
      tlgCreate1Sz_char((__int64)v113, (_BYTE *)(v7 + 704));
      tlgCreate1Sz_char((__int64)v114, (_BYTE *)(*(_QWORD *)(a2 + 8) + 709LL));
      tlgCreate1Sz_char((__int64)v115, (_BYTE *)(*(_QWORD *)(a2 + 8) + 714LL));
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400704F0,
        (unsigned __int8 *)dword_140068811,
        (__int64)v42,
        v8,
        0x28u,
        v42);
    }
    else
    {
      v3 = v10;
      v4 = v11;
      v5 = v12;
      v6 = v13;
    }
  }
  else
  {
    memset(v117, 0, sizeof(v117));
    memset(v116, 0, sizeof(v116));
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    McTemplateK0pppqqQ6qqqqntttuuuqttttU32U32_EtwWriteTransfer(
      v5,
      &USBXHCI_ETW_EVENT_DEVICE_UPDATE_V3,
      0LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
      *(_QWORD *)(a2 + 24),
      *(_QWORD *)a2,
      *(_DWORD *)(a2 + 20),
      *(_DWORD *)(a2 + 36),
      a2 + 44,
      *(_BYTE *)(a2 + 143),
      *(_BYTE *)(a2 + 144) != 0,
      *(_DWORD *)(a2 + 148),
      *(_DWORD *)(a2 + 152),
      v9,
      a2 + 124,
      *(_BYTE *)(a2 + 664),
      *(_BYTE *)(a2 + 665),
      *(_BYTE *)(a2 + 666),
      *(_BYTE *)(a2 + 578),
      *(_BYTE *)(a2 + 579),
      *(_BYTE *)(a2 + 580),
      *(_DWORD *)(a2 + 584),
      v3,
      v4,
      v5,
      v6,
      (__int64)v117,
      (__int64)v116);
  }
}
