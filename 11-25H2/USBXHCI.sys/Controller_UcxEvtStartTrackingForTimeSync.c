/*
 * XREFs of Controller_UcxEvtStartTrackingForTimeSync
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Interrupter_QueryBusEdgeInformation
 *     McTemplateK0ptqqp_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dqd
 *     WPP_RECORDER_SF_II
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

int __fastcall Controller_UcxEvtStartTrackingForTimeSync(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int v8; // r12d
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // r8
  _BYTE *v12; // rdi
  int v13; // ebx
  unsigned __int8 v14; // r14
  unsigned __int64 v15; // rdi
  __int64 v16; // rdx
  _UNKNOWN **v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int *v23; // rbx
  int Ulong; // eax
  __int64 *v25; // rcx
  __int64 v26; // rdx
  LPGUID MessageGuid; // [rsp+28h] [rbp-59h]
  char v29[8]; // [rsp+30h] [rbp-51h]
  char v30[8]; // [rsp+38h] [rbp-49h]
  char v31[8]; // [rsp+40h] [rbp-41h]
  char v32[8]; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int64 v33; // [rsp+50h] [rbp-31h]
  char v34[8]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD *v35; // [rsp+60h] [rbp-21h] BYREF
  __int64 v36; // [rsp+68h] [rbp-19h] BYREF
  _OWORD v37[2]; // [rsp+70h] [rbp-11h] BYREF
  __int128 v38; // [rsp+90h] [rbp+Fh]
  void *v39; // [rsp+A0h] [rbp+1Fh]
  ULONG Seed[4]; // [rsp+A8h] [rbp+27h] BYREF
  char v41; // [rsp+100h] [rbp+7Fh]

  v41 = 1;
  LODWORD(v39) = 0;
  v32[0] = 0;
  v36 = 0LL;
  v35 = 0LL;
  *(_QWORD *)v34 = 0LL;
  v33 = 0LL;
  memset(v37, 0, sizeof(v37));
  v38 = 0LL;
  v8 = (*(char (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 2240))(WdfDriverGlobals);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          a1,
          off_140071310);
  v12 = (_BYTE *)(v10 + 1232);
  if ( a4 < 9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v30[4] = HIDWORD(a4);
      *(_DWORD *)&v29[4] = 0;
      WPP_RECORDER_SF_II(*(PVOID *)(v10 + 72), v9, v11, 0x14Eu, (int)MessageGuid);
    }
LABEL_4:
    v13 = -1073741811;
LABEL_5:
    v14 = v41;
LABEL_6:
    v15 = v33;
    goto LABEL_7;
  }
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, __int64 *, _QWORD))(WdfFunctions_01033 + 2152))(
          WdfDriverGlobals,
          a2,
          a4,
          &v36,
          0LL);
  if ( v13 < 0 )
  {
    goto LABEL_5;
  }
  if ( *(_QWORD *)v36 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v10 + 72), 2u, 4u, 0x14Fu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    goto LABEL_4;
  }
  v14 = *(_BYTE *)(v36 + 8);
  v41 = v14;
  if ( a3 < 9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v30[4] = HIDWORD(a3);
      *(_DWORD *)&v29[4] = 0;
      WPP_RECORDER_SF_II(*(PVOID *)(v10 + 72), v18, v11, 0x150u, (int)MessageGuid);
    }
    v13 = -1073741811;
    goto LABEL_6;
  }
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, _QWORD **, _QWORD))(WdfFunctions_01033 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v35,
          0LL);
  if ( v13 < 0 )
  {
    v15 = 0LL;
  }
  else
  {
    if ( (_BYTE)v8 == 1 )
    {
      *(_QWORD *)v34 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2216))(
                         WdfDriverGlobals,
                         a2);
      if ( !*(_QWORD *)v34 )
      {
        v13 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_D(
            *(PVOID *)(v10 + 72),
            2u,
            4u,
            0x151u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            2229364);
        }
        goto LABEL_6;
      }
      v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)v34,
              off_140071298);
      v20 = v19;
      if ( *(_BYTE *)(v19 + 48) )
      {
        v13 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            *(PVOID *)(v10 + 72),
            2u,
            4u,
            0x152u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            *(_QWORD *)v34);
        }
        goto LABEL_5;
      }
      v21 = *(_QWORD *)(v19 + 24);
      if ( !v21 )
      {
        *(_QWORD *)Seed = SharedUserData.TickCountQuad;
        v21 = ((RtlRandomEx(Seed) >> 2) + 4096) & 0xFFFFFFF8;
        *(_QWORD *)(v20 + 24) = v21;
      }
    }
    else
    {
      memset((char *)v37 + 4, 0, 20);
      *((_QWORD *)&v38 + 1) = 0LL;
      if ( WdfClientVersionHigherThanFramework )
      {
        if ( (unsigned int)WdfStructureCount <= 0x26 )
        {
          LODWORD(v37[0]) = -1;
        }
        else
        {
          LODWORD(v37[0]) = *(_DWORD *)(WdfStructures + 304);
        }
      }
      else
      {
        LODWORD(v37[0]) = 56;
      }
      v39 = off_140071298;
      *((_QWORD *)&v37[1] + 1) = 0x100000001LL;
      *(_QWORD *)&v38 = *(_QWORD *)(v10 + 1256);
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, char *))(WdfFunctions_01033 + 1656))(
              WdfDriverGlobals,
              v37,
              v34);
      if ( v13 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(v10 + 72),
            2u,
            4u,
            0x153u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            v13);
        }
        goto LABEL_6;
      }
      v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)v34,
              off_140071298);
      *(_BYTE *)(v20 + 60) = 0;
      *(_QWORD *)(v20 + 16) = *(_QWORD *)v34;
      *(_QWORD *)(v20 + 24) = 0LL;
      v21 = *(_QWORD *)v34;
    }
    *v35 = v21;
    if ( *(_DWORD *)(v10 + 792) != 1 )
    {
      v13 = -1073741436;
      goto LABEL_5;
    }
    DynamicLock_Acquire(*(_QWORD *)(v10 + 1240));
    if ( !(*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 112))(
            WdfDriverGlobals,
            *(_QWORD *)(v10 + 1256)) )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), _BYTE *))(WdfFunctions_01033 + 1144))(
        WdfDriverGlobals,
        **(_QWORD **)(*(_QWORD *)(v10 + 128) + 40LL),
        Interrupter_ClearBusEdgeInformationRoutineWithIsrSync,
        v12);
      v22 = *(_QWORD *)(v10 + 88);
      v23 = *(unsigned int **)(v22 + 32);
      Ulong = XilRegister_ReadUlong(v22, v23);
      XilRegister_WriteUlong(*(_QWORD *)(v10 + 88), v23, Ulong | 0x400);
      *v12 = 1;
    }
    DynamicLock_Release(*(_QWORD *)(v10 + 1240));
    Interrupter_QueryBusEdgeInformation(*(_QWORD *)(v10 + 128), (__int64)v12, (__int64)v32, 0LL, 0LL, 0LL, 0LL);
    DynamicLock_Acquire(*(_QWORD *)(v10 + 1240));
    if ( !v32[0] )
    {
      if ( !v41 )
      {
        *(_QWORD *)(v20 + 32) = a2;
        v25 = *(__int64 **)(v10 + 1272);
        if ( *v25 != v10 + 1264 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v20 = v10 + 1264;
        *(_QWORD *)(v20 + 8) = v25;
        *v25 = v20;
        *(_QWORD *)(v10 + 1272) = v20;
      }
      if ( !*(_BYTE *)(v10 + 1288) )
      {
        v26 = *(_QWORD *)(v10 + 1280);
        *(_BYTE *)(v10 + 1288) = 1;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3040))(WdfDriverGlobals, v26);
      }
      if ( !v41 )
      {
        v13 = 259;
LABEL_56:
        DynamicLock_Release(*(_QWORD *)(v10 + 1240));
        goto LABEL_5;
      }
    }
    DynamicLock_Release(*(_QWORD *)(v10 + 1240));
    DynamicLock_Acquire(*(_QWORD *)(v10 + 1240));
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 120))(
            WdfDriverGlobals,
            *(_QWORD *)(v10 + 1256),
            *(_QWORD *)v34);
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v29 = v13;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v10 + 72),
          2u,
          4u,
          0x154u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *(_QWORD *)v29);
      }
      goto LABEL_56;
    }
    DynamicLock_Release(*(_QWORD *)(v10 + 1240));
    v15 = a3;
    *(_BYTE *)(v20 + 48) = 1;
    v14 = v41;
    v13 = 0;
  }
LABEL_7:
  v16 = *(_QWORD *)v34;
  ++*(_DWORD *)(v10 + 1384);
  if ( (unk_140071F91 & 0x10) != 0 )
  {
    *(_DWORD *)v30 = v13;
    *(_DWORD *)v29 = v8;
    LODWORD(MessageGuid) = v14;
    McTemplateK0ptqqp_EtwWriteTransfer(
      v14,
      v16,
      v11,
      *(_QWORD *)(v10 + 8),
      MessageGuid,
      *(_QWORD *)v29,
      *(_QWORD *)v30,
      v16);
  }
  v17 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = (_DWORD)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v31 = v8;
      *(_DWORD *)v29 = v13;
      LODWORD(v17) = WPP_RECORDER_SF_dqd(
                       *(PVOID *)(v10 + 72),
                       5u,
                       4u,
                       0x155u,
                       (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                       *(_QWORD *)v29,
                       *(_QWORD *)v34,
                       *(_QWORD *)v31);
    }
  }
  if ( v13 < 0 )
  {
    if ( !(_BYTE)v8 && *(_QWORD *)v34 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
    }
    goto LABEL_63;
  }
  if ( v13 != 259 )
  {
LABEL_63:
    LODWORD(v17) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, unsigned __int64))(WdfFunctions_01033 + 2120))(
                     WdfDriverGlobals,
                     a2,
                     (unsigned int)v13,
                     v15);
  }
  return (int)v17;
}
