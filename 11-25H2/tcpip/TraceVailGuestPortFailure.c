/*
 * XREFs of TraceVailGuestPortFailure @ 0x140135038
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePortFromReservation @ 0x1400BACB8 (InetAcquirePortFromReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1400BAF94 (AcquirePortReservationWithFlags.c)
 *     InetAcquirePort @ 0x1400BCEB4 (InetAcquirePort.c)
 * Callees:
 *     _tlgWriteAgg @ 0x140075A40 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     TcpipGetAppNameFromProcess @ 0x140144210 (TcpipGetAppNameFromProcess.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TraceVailGuestPortFailure(__int64 a1, int a2, __int16 a3, __int16 a4, int a5, char a6)
{
  _QWORD *AppNameFromProcess; // rbx
  char v10; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v11; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v12; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+3Ch] [rbp-C4h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v18; // [rsp+80h] [rbp-80h]
  int v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  int *v21; // [rsp+90h] [rbp-70h]
  int v22; // [rsp+98h] [rbp-68h]
  int v23; // [rsp+9Ch] [rbp-64h]
  _DWORD *v24; // [rsp+A0h] [rbp-60h]
  int v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+ACh] [rbp-54h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  _DWORD v28[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 *v29; // [rsp+C0h] [rbp-40h]
  int v30; // [rsp+C8h] [rbp-38h]
  int v31; // [rsp+CCh] [rbp-34h]
  __int16 *v32; // [rsp+D0h] [rbp-30h]
  int v33; // [rsp+D8h] [rbp-28h]
  int v34; // [rsp+DCh] [rbp-24h]
  char *v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  int *v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+FCh] [rbp-4h]
  __int64 *v41; // [rsp+100h] [rbp+0h]
  int v42; // [rsp+108h] [rbp+8h]
  int v43; // [rsp+10Ch] [rbp+Ch]

  if ( a1 )
  {
    AppNameFromProcess = (_QWORD *)TcpipGetAppNameFromProcess(a1);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
      {
        v20 = 0;
        v23 = 0;
        v26 = 0;
        v28[1] = 0;
        v31 = 0;
        v34 = 0;
        v37 = 0;
        v40 = 0;
        v43 = 0;
        v18 = &v15;
        v21 = &v13;
        v24 = v28;
        v27 = AppNameFromProcess[1];
        v28[0] = *(unsigned __int16 *)AppNameFromProcess;
        v29 = &v11;
        v32 = &v12;
        v10 = a6;
        v35 = &v10;
        v14 = a5;
        v38 = &v14;
        v41 = &v16;
        v19 = 8;
        v22 = 4;
        v25 = 2;
        v30 = 2;
        v33 = 2;
        v39 = 4;
        v42 = 8;
        v15 = 1LL;
        v13 = a2;
        v11 = a3;
        v12 = a4;
        v36 = 1;
        v16 = 0x2000000LL;
        tlgWriteAgg(
          (__int64)&dword_140229448,
          (unsigned __int8 *)dword_1401F85C6,
          1LL,
          0xBu,
          (PEVENT_DATA_DESCRIPTOR)v17);
      }
      ExFreePoolWithTag(AppNameFromProcess, 0x4E416354u);
    }
  }
}
