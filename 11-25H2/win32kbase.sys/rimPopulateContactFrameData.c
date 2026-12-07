/*
 * XREFs of rimPopulateContactFrameData
 * Callers:
 *     rimProcessPointerDeviceContact
 * Callees:
 *     ?PopulateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4tagHPD_TYPE@@GAEBUtagPOINT@@PEBUtagPOINTEREVENTINT@@W4ContactPopulationSource@12@@Z
 *     EtwTracePointerDeviceTransformationStop
 *     McTemplateK0d_EtwWriteTransfer
 *     memset
 *     RIMApplyPTPTranslation
 *     RIMApplyTransforms
 *     rimComputeHimetricGeometry
 *     rimExtractPointerDeviceUsages
 *     rimExtractTransducerUsages
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimPopulateContactFrameData(
        __int64 a1,
        __int64 a2,
        CHAR *a3,
        ULONG a4,
        USHORT a5,
        int a6,
        __int64 a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11,
        int *a12,
        _QWORD *a13)
{
  __int64 v14; // rbp
  int *v16; // rsi
  _HIDP_PREPARSED_DATA *v17; // rax
  __int64 v18; // rdi
  int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  int PointerDeviceUsages; // r13d
  bool v24; // zf
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v30; // rdx
  char v31; // bl
  char v32; // bl
  char v33; // di
  void *v34; // r9
  void *v35; // r9
  char v36; // di
  _DWORD *v37; // [rsp+50h] [rbp-48h]
  _HIDP_PREPARSED_DATA *v38; // [rsp+A0h] [rbp+8h]

  v14 = *(_QWORD *)(a2 + 480);
  v16 = (int *)(a7 + 2368);
  v17 = *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(a2 + 464) + 16LL);
  v18 = *(_QWORD *)(v14 + 880);
  v19 = *(_DWORD *)(v14 + 852);
  *(_DWORD *)(a7 + 2364) |= 2u;
  v38 = v17;
  *a8 = 0;
  *a9 = 0;
  *a10 = 0;
  *a11 = 0;
  *a13 = *(_QWORD *)(a7 + 36);
  *a12 = (*(_DWORD *)(a7 + 8) >> 3) & 1;
  memset((void *)(a7 + 2372), 0, 0x114uLL);
  *(_DWORD *)(a7 + 2368) = *(_DWORD *)a7;
  *(_DWORD *)(a7 + 2416) = a6;
  *(_WORD *)(a7 + 2424) = *(_WORD *)(a7 + 4);
  *(_WORD *)(a7 + 2426) = a5;
  *(_DWORD *)(a7 + 2496) = v19;
  *(_QWORD *)(a7 + 2512) = v18;
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
  {
    v20 = *(_QWORD *)(a2 + 24);
  }
  else
  {
    v20 = *(_QWORD *)(a2 + 16);
  }
  v37 = a11;
  *(_QWORD *)(a7 + 2448) = v20;
  PointerDeviceUsages = rimExtractPointerDeviceUsages(
                          v14,
                          v38,
                          a3,
                          a4,
                          *(_QWORD *)(a1 + 832) == 0LL,
                          *(unsigned __int8 *)(a1 + 1041),
                          (__int64)v16,
                          a8,
                          a9,
                          a10,
                          v37);
  if ( PointerDeviceUsages < 0 )
  {
    v32 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v21 = WPP_GLOBAL_Control->Flags[0];
      if ( (v21 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v32 = 1;
      }
    }
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = *(void **)(W32GetUserSessionState(v21, WPP_GLOBAL_Control, &WPP_GLOBAL_Control) + 20520);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        v34,
        4u,
        1u,
        0x3Au,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
  }
  else
  {
    v24 = *a8 == 0;
    a11 = *(_DWORD **)(a7 + 2372);
    if ( v24 )
    {
      v25 = (*(_DWORD *)(a7 + 8) >> 3) & 1;
      v26 = *(_DWORD *)(a7 + 2364) & 0xFFFFFFFB | ~(unsigned __int8)(*(_DWORD *)(a7 + 2444) >> 22) & 4;
      *(_DWORD *)(a7 + 2364) = v26;
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
      {
        McTemplateK0d_EtwWriteTransfer(v26, &PointerDeviceTransformationStart, v22, *v16);
      }
      if ( *(_DWORD *)(v14 + 24) == 7 )
      {
        RIMApplyPTPTranslation((struct tagHID_POINTER_DEVICE_INFO *)v14, (__int64)v16);
      }
      else
      {
        RIMApplyTransforms(v14, v25, (__int64)v16, a13, a12);
        rimComputeHimetricGeometry(v14, a7 + 2368, a7 + 2400);
      }
      EtwTracePointerDeviceTransformationStop((unsigned int)*v16, v27, v28);
    }
    if ( (unsigned int)(*(_DWORD *)(v14 + 24) - 5) > 1
      || (PointerDeviceUsages = rimExtractTransducerUsages(a2, a5, a3, a4, a7), PointerDeviceUsages >= 0) )
    {
      InputTraceLogging::RIM::PopulateContact(
        (const char *)a2,
        *(_DWORD *)(v14 + 24),
        *(_WORD *)(a7 + 2424),
        (int *)&a11,
        (int *)(a7 + 2424),
        0);
    }
    else
    {
      v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v35 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30, &WPP_GLOBAL_Control) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v36,
          v35,
          4u,
          1u,
          0x3Bu,
          (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
      }
    }
  }
  return (unsigned int)PointerDeviceUsages;
}
