/*
 * XREFs of GetHidReportDescriptor @ 0x180037418
 * Callers:
 *     HidpGetDeviceDescriptor @ 0x18003DA10 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     TraceLoggingIrpIoctlFailed @ 0x180009B98 (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdiDd @ 0x180023DB8 (WPP_RECORDER_AND_TRACE_SF_qdiDd.c)
 *     HidpCallDriverSynchronous @ 0x18003E3A0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall GetHidReportDescriptor(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v4; // r12
  void *Pool2; // r13
  unsigned int v7; // eax
  char v8; // bl
  __int64 v9; // rax
  char v10; // dl
  char v11; // dl
  PDEVICE_OBJECT v12; // rcx
  bool v13; // bl
  int v15; // [rsp+20h] [rbp-88h]
  int v16; // [rsp+28h] [rbp-80h]
  int v17; // [rsp+30h] [rbp-78h]
  __int16 v18; // [rsp+30h] [rbp-78h]
  int v19; // [rsp+38h] [rbp-70h]
  __int64 v20; // [rsp+40h] [rbp-68h]
  char v21; // [rsp+48h] [rbp-60h]
  _QWORD *v22; // [rsp+B8h] [rbp+10h]
  unsigned int v23; // [rsp+C0h] [rbp+18h]

  v22 = a2;
  v3 = 0;
  v4 = (unsigned int)a3;
  if ( !(_DWORD)a3 )
  {
    v3 = -1073741668;
    v12 = WPP_GLOBAL_Control;
    v13 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v13 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v3;
    v21 = -100;
    v20 = *(_QWORD *)a1;
    v18 = 14;
LABEL_51:
    LOBYTE(a2) = v13;
    WPP_RECORDER_AND_TRACE_SF_qL(
      v12->AttachedDevice,
      (_DWORD)a2,
      a3,
      *(_QWORD *)(a1 + 672),
      3,
      2,
      v18,
      (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
      v20,
      v21);
    return v3;
  }
  Pool2 = (void *)ExAllocatePool2(64LL, (unsigned int)a3, 1130654024LL);
  if ( !Pool2 )
  {
    v3 = -1073741670;
    v12 = WPP_GLOBAL_Control;
    v13 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v13 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v3;
    v21 = -102;
    v20 = *(_QWORD *)a1;
    v18 = 13;
    goto LABEL_51;
  }
  v7 = 0;
  v8 = 1;
  while ( 1 )
  {
    v23 = v7;
    if ( v7 >= 3 )
      break;
    v9 = v22[23];
    v22[14] = Pool2;
    *(_BYTE *)(v9 - 72) = 15;
    *(_DWORD *)(v9 - 64) = v4;
    *(_DWORD *)(v9 - 48) = 720903;
    v3 = HidpCallDriverSynchronous(*(_QWORD *)a1, v22, a3);
    if ( (v3 & 0x80000000) != 0 )
    {
      v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v11,
          a3,
          *(_QWORD *)(a1 + 672),
          3u,
          2u,
          0xBu,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids);
    }
    else
    {
      if ( v22[7] == v4 )
      {
        *(_DWORD *)(a1 + 144) = v4;
        *(_QWORD *)(a1 + 136) = Pool2;
        return v3;
      }
      v3 = -1073741668;
      v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdiDd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v10,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(a1 + 672),
          v15,
          v16,
          v17,
          v19);
      TraceLoggingIrpIoctlFailed(a1, 720903LL, (__int64)"Returned length does not match");
    }
    v7 = v23 + 1;
  }
  if ( (v3 & 0x80000000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = v8;
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)a2,
        a3,
        *(_QWORD *)(a1 + 672),
        3,
        2,
        12,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *(_QWORD *)a1,
        3);
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return v3;
}
