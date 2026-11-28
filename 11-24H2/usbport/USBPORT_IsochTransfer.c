/*
 * XREFs of USBPORT_IsochTransfer @ 0x180012310
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     MPf_Get32BitFrameNumber @ 0x180013B70 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x180014030 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1800275B0 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_IsochTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  _DWORD *v7; // r15
  char v9; // r12
  unsigned int v11; // r13d
  KIRQL v12; // al
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // esi
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // r10d
  unsigned int v22; // edx
  __int64 v23; // rax
  __int64 v24; // r9
  _DWORD *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // r9
  __int64 v31; // rcx
  int v32; // ecx
  int v33; // eax
  unsigned int v34; // r9d
  __int64 v35; // rsi
  unsigned int v36; // edx
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // esi
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned int v45; // eax
  unsigned int i; // edx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned int v54; // r11d
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // [rsp+30h] [rbp-E0h]
  __int64 v58; // [rsp+40h] [rbp-D0h]
  int v59; // [rsp+50h] [rbp-C0h]
  int v60; // [rsp+60h] [rbp-B0h]
  __int64 v61; // [rsp+90h] [rbp-80h] BYREF
  __int64 v62; // [rsp+98h] [rbp-78h] BYREF
  unsigned int v63; // [rsp+A0h] [rbp-70h] BYREF
  KIRQL v64; // [rsp+A4h] [rbp-6Ch]
  __int64 v65; // [rsp+A8h] [rbp-68h] BYREF
  LPCGUID ActivityId; // [rsp+B0h] [rbp-60h]
  int v67[2]; // [rsp+B8h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-40h]
  __int64 v70; // [rsp+D8h] [rbp-38h]
  ULONG_PTR v71; // [rsp+E0h] [rbp-30h]
  __int64 v72; // [rsp+E8h] [rbp-28h]
  ULONG_PTR v73; // [rsp+F0h] [rbp-20h]
  __int64 v74; // [rsp+F8h] [rbp-18h]
  __int64 *v75; // [rsp+100h] [rbp-10h]
  __int64 v76; // [rsp+108h] [rbp-8h]
  __int64 *v77; // [rsp+110h] [rbp+0h]
  __int64 v78; // [rsp+118h] [rbp+8h]
  unsigned int *v79; // [rsp+120h] [rbp+10h]
  __int64 v80; // [rsp+128h] [rbp+18h]
  __int64 v81; // [rsp+130h] [rbp+20h]
  __int64 v82; // [rsp+138h] [rbp+28h]
  __int64 v83; // [rsp+140h] [rbp+30h]
  int v84; // [rsp+148h] [rbp+38h]
  int v85; // [rsp+14Ch] [rbp+3Ch]

  v7 = *(_DWORD **)(a1 + 64);
  v63 = 0;
  v9 = 0;
  v11 = 1;
  *(_QWORD *)v67 = a4;
  v65 = a2;
  v62 = a3;
  ActivityId = a7;
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  v12 = KfRaiseIrql(2u);
  v13 = *(_QWORD *)(a1 + 64);
  v64 = v12;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1330858355;
    *(_QWORD *)(v14 + 8) = v62;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  if ( *BugCheckParameter2 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)BugCheckParameter2, 0x48706950uLL, 0LL);
  if ( *(_DWORD *)(a6 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a6, 0x50456368uLL, 0LL);
  if ( *(_DWORD *)(a6 + 432) == 2 )
  {
    v9 = 1;
    v11 = *(unsigned __int8 *)(a6 + 430);
  }
  v15 = MPf_Get32BitFrameNumber(v7);
  v16 = *(_QWORD *)(a1 + 64);
  LODWORD(v61) = v15;
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1330858302;
    *(_QWORD *)(v17 + 8) = v62;
    *(_QWORD *)(v17 + 16) = v11;
    *(_QWORD *)(v17 + 24) = (unsigned int)v61;
  }
  v18 = v9 != 0 ? 1024 : 255;
  if ( !*(_DWORD *)(a3 + 36) && !*(_QWORD *)(a3 + 48) && !*(_QWORD *)(a3 + 40) )
  {
    v48 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v48 + 40) )
    {
      v49 = *(_QWORD *)(v48 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
      *(_DWORD *)v49 = 1348755810;
      *(_QWORD *)(v49 + 8) = a3;
      *(_QWORD *)(v49 + 16) = 0LL;
      *(_QWORD *)(v49 + 24) = 0LL;
    }
    v39 = USBPORT_SetUSBDError(v62, -2147482880);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a1,
      *(__int64 *)v67,
      a6,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_ZERO_LENGTH,
      ActivityId,
      (__int64)&v65,
      v57,
      (__int64)&v62,
      v58,
      v62,
      140);
    goto LABEL_44;
  }
  v19 = *(_DWORD *)(a3 + 132);
  if ( v19 && v19 <= v18 )
  {
    LODWORD(v61) = MPf_Get32BitFrameNumber(v7);
    v20 = *(_DWORD *)(a3 + 132);
    v21 = v20;
    v63 = v20;
    if ( v9 )
      v21 = (v11 * v20) >> 3;
    v22 = 0;
    if ( v20 )
    {
      do
      {
        v23 = v22++;
        *(_DWORD *)(a3 + 12 * v23 + 148) = -1;
      }
      while ( v22 < v63 );
    }
    if ( (*(_DWORD *)(a3 + 32) & 4) == 0 )
    {
      v26 = *(unsigned int *)(a3 + 128);
      v25 = (_DWORD *)(a6 + 408);
      *(_DWORD *)(a6 + 408) = v26;
      v29 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v29 + 40) )
      {
        v43 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_DWORD *)v43 = 1181966945;
        *(_QWORD *)(v43 + 8) = v62;
        *(_QWORD *)(v43 + 16) = v26;
        *(_QWORD *)(v43 + 24) = (unsigned int)v61;
      }
      goto LABEL_27;
    }
    if ( (*(_DWORD *)(a6 + 32) & 4) != 0 )
    {
      v50 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v50 + 40) )
      {
        v51 = *(_QWORD *)(v50 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
        *(_DWORD *)v51 = 1450210145;
        *(_QWORD *)(v51 + 8) = v62;
        *(_QWORD *)(v51 + 16) = 0LL;
        *(_QWORD *)(v51 + 24) = (unsigned int)v61;
      }
      v25 = (_DWORD *)(a6 + 408);
    }
    else
    {
      v24 = *(_QWORD *)(a1 + 64);
      v25 = (_DWORD *)(a6 + 408);
      v26 = *(unsigned int *)(a6 + 408);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v27 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v27 = 1315992417;
        *(_QWORD *)(v27 + 8) = v62;
        *(_QWORD *)(v27 + 16) = v26;
        *(_QWORD *)(v27 + 24) = (unsigned int)v61;
        v24 = *(_QWORD *)(a1 + 64);
      }
      if ( (unsigned int)v61 - v18 - (unsigned int)v26 - 1 >= 0x7FFFFFFF )
        goto LABEL_27;
      if ( *(_QWORD *)(v24 + 40) )
      {
        v28 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v28 = 1450403186;
        *(_QWORD *)(v28 + 8) = v62;
        *(_QWORD *)(v28 + 16) = 0LL;
        *(_QWORD *)(v28 + 24) = (unsigned int)v61;
      }
    }
    LODWORD(v26) = v61 + 5;
    *v25 = v61 + 5;
LABEL_27:
    v30 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v30 + 40) )
    {
      v31 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v31 = 1718833993;
      *(_QWORD *)(v31 + 8) = v62;
      *(_QWORD *)(v31 + 16) = (unsigned int)v26;
      *(_QWORD *)(v31 + 24) = (unsigned int)v61;
    }
    *(_DWORD *)(a3 + 128) = v26;
    v32 = v61;
    v33 = v26 - v61;
    *v25 += v21;
    if ( v33 <= 0 )
      v33 = v32 - v26;
    if ( v33 > 1024 )
    {
      v44 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v44 + 40) )
      {
        v52 = *(_QWORD *)(v44 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
        *(_DWORD *)v52 = 1413565545;
        *(_QWORD *)(v52 + 8) = v62;
        *(_QWORD *)(v52 + 16) = 0LL;
        *(_QWORD *)(v52 + 24) = 0LL;
      }
      v45 = v63;
      for ( i = 0; i < v63; v45 = v63 )
      {
        v53 = i++;
        *(_DWORD *)(a3 + 12 * v53 + 148) = -1073414144;
      }
      v47 = v62;
      if ( v62 )
      {
        *(_DWORD *)(v62 + 4) = -1073739264;
        v45 = v63;
        v47 = v62;
      }
      v39 = -1073741811;
      USBPORT_EtwWriteHcDeviceEndpointData6(
        a1,
        v67[0],
        a6,
        v30,
        ActivityId,
        (__int64)&v65,
        v57,
        (__int64)&v62,
        v58,
        (__int64)&v63,
        v59,
        v47,
        v60,
        a3 + 140,
        12 * v45,
        (__int64)&v61);
    }
    else
    {
      v34 = 0;
      if ( v21 )
      {
        v35 = 0LL;
        do
        {
          if ( v32 - v34 - (unsigned int)v26 < 0x7FFFFFFF )
          {
            if ( v9 )
            {
              v54 = 0;
              if ( 8 / v11 )
              {
                do
                {
                  v55 = v54 + v34 * (8 / v11);
                  ++v54;
                  *(_DWORD *)(a3 + 12 * v55 + 148) = -1073414144;
                }
                while ( v54 < 8 / v11 );
                v32 = v61;
              }
            }
            else
            {
              *(_DWORD *)(v35 + a3 + 148) = -1073414144;
              v32 = v61;
            }
          }
          ++v34;
          v35 += 12LL;
        }
        while ( v34 < v21 );
      }
      v36 = *(_DWORD *)(a3 + 32) | 1;
      if ( *(_DWORD *)(a6 + 448) )
        v36 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFE;
      *(_DWORD *)(a3 + 32) = v36;
      if ( EtwLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER) )
      {
        UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
        v81 = v62;
        v69 = *(_QWORD *)v67 + 480LL;
        *(_QWORD *)&UserData.Size = 20LL;
        v71 = a6 + 604;
        v73 = a6 + 628;
        v75 = &v65;
        v70 = 48LL;
        v77 = &v62;
        v79 = &v63;
        v83 = a3 + 140;
        v72 = 24LL;
        v74 = 7LL;
        v76 = 8LL;
        v78 = 8LL;
        v80 = 2LL;
        v82 = 140LL;
        v84 = 12 * v63;
        v85 = 0;
        EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER, ActivityId, 9u, &UserData);
      }
      USBPORT_Core_QueueTransferUrb(a3);
      v37 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v38 = 1011831625;
        *(_QWORD *)(v38 + 8) = 0LL;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = 0LL;
      }
      v39 = 259;
    }
    goto LABEL_44;
  }
  v41 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v41 + 40) )
  {
    v56 = *(_QWORD *)(v41 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
    *(_DWORD *)v56 = 1180983650;
    *(_QWORD *)(v56 + 8) = a3;
    *(_QWORD *)(v56 + 16) = 0LL;
    *(_QWORD *)(v56 + 24) = 0LL;
  }
  v42 = v62;
  if ( v62 )
  {
    *(_DWORD *)(v62 + 4) = -2147482880;
    v42 = v62;
  }
  v39 = -1073741811;
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    *(__int64 *)v67,
    a6,
    &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_NUM_PACKETS,
    ActivityId,
    (__int64)&v65,
    v57,
    (__int64)&v62,
    v58,
    v42,
    140);
LABEL_44:
  KeLowerIrql(v64);
  return v39;
}
