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
  unsigned __int8 v8; // r14
  int v9; // r13d
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r8
  int v13; // ebx
  unsigned __int64 v14; // rsi
  __int64 v15; // rdx
  _UNKNOWN **v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int *v23; // rbx
  int Ulong; // eax
  __int64 *v25; // rax
  __int64 v26; // rdx
  LPGUID MessageGuid; // [rsp+20h] [rbp-79h]
  char v29[8]; // [rsp+28h] [rbp-71h]
  char v30[8]; // [rsp+30h] [rbp-69h]
  char v31[8]; // [rsp+38h] [rbp-61h]
  char v32[8]; // [rsp+50h] [rbp-49h] BYREF
  _QWORD *v33; // [rsp+58h] [rbp-41h] BYREF
  __int64 v34; // [rsp+60h] [rbp-39h] BYREF
  ULONG Seed[2]; // [rsp+68h] [rbp-31h] BYREF
  __int128 v36; // [rsp+70h] [rbp-29h] BYREF
  __int128 v37; // [rsp+80h] [rbp-19h]
  __int128 v38; // [rsp+90h] [rbp-9h]
  void *v39; // [rsp+A0h] [rbp+7h]
  char v40; // [rsp+118h] [rbp+7Fh] BYREF

  LODWORD(v39) = 0;
  v40 = 0;
  v34 = 0LL;
  v33 = 0LL;
  v8 = 1;
  *(_QWORD *)v32 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v9 = (*(char (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 2240))(WdfDriverGlobals);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          a1,
          off_140070310);
  if ( a4 < 9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v30[4] = HIDWORD(a4);
      *(_DWORD *)&v29[4] = 0;
      WPP_RECORDER_SF_II(*(PVOID *)(v11 + 72), v10, v12, 0x14Eu, (int)MessageGuid);
    }
    v13 = -1073741811;
    goto LABEL_5;
  }
  v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, __int64 *, _QWORD))(WdfFunctions_01033 + 2152))(
          WdfDriverGlobals,
          a2,
          a4,
          &v34,
          0LL);
  v14 = 0LL;
  v13 = v17;
  if ( v17 >= 0 )
  {
    if ( *(_QWORD *)v34 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v11 + 72), 2u, 4u, 0x14Fu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
LABEL_19:
      v13 = -1073741811;
      goto LABEL_6;
    }
    v8 = *(_BYTE *)(v34 + 8);
    if ( a3 < 9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)&v30[4] = HIDWORD(a3);
        *(_DWORD *)&v29[4] = 0;
        WPP_RECORDER_SF_II(*(PVOID *)(v11 + 72), v18, v12, 0x150u, (int)MessageGuid);
      }
      goto LABEL_19;
    }
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, _QWORD **, _QWORD))(WdfFunctions_01033 + 2160))(
            WdfDriverGlobals,
            a2,
            a3,
            &v33,
            0LL);
    if ( v13 >= 0 )
    {
      if ( (_BYTE)v9 == 1 )
      {
        *(_QWORD *)v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2216))(
                           WdfDriverGlobals,
                           a2);
        if ( !*(_QWORD *)v32 )
        {
          v13 = -1073741811;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_D(
              *(PVOID *)(v11 + 72),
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
                *(_QWORD *)v32,
                off_140070298);
        v20 = v19;
        if ( *(_BYTE *)(v19 + 48) )
        {
          v13 = -1073741811;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              *(PVOID *)(v11 + 72),
              2u,
              4u,
              0x152u,
              (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
              *(_QWORD *)v32);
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
LABEL_42:
        *v33 = v21;
        if ( *(_DWORD *)(v11 + 792) == 1 )
        {
          DynamicLock_Acquire(*(_QWORD *)(v11 + 1240));
          if ( !(*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 112))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v11 + 1256)) )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64))(WdfFunctions_01033 + 1144))(
              WdfDriverGlobals,
              **(_QWORD **)(*(_QWORD *)(v11 + 128) + 40LL),
              Interrupter_ClearBusEdgeInformationRoutineWithIsrSync,
              v11 + 1232);
            v22 = *(_QWORD *)(v11 + 88);
            v23 = *(unsigned int **)(v22 + 32);
            Ulong = XilRegister_ReadUlong(v22, v23);
            XilRegister_WriteUlong(*(_QWORD *)(v11 + 88), v23, Ulong | 0x400);
            *(_BYTE *)(v11 + 1232) = 1;
          }
          DynamicLock_Release(*(_QWORD *)(v11 + 1240));
          Interrupter_QueryBusEdgeInformation(*(_QWORD *)(v11 + 128), v11 + 1232, (__int64)&v40, 0LL, 0LL, 0LL, 0LL);
          DynamicLock_Acquire(*(_QWORD *)(v11 + 1240));
          if ( v40 )
          {
            goto LABEL_56;
          }
          if ( !v8 )
          {
            *(_QWORD *)(v20 + 32) = a2;
            v25 = *(__int64 **)(v11 + 1272);
            if ( *v25 != v11 + 1264 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v20 = v11 + 1264;
            *(_QWORD *)(v20 + 8) = v25;
            *v25 = v20;
            *(_QWORD *)(v11 + 1272) = v20;
          }
          if ( !*(_BYTE *)(v11 + 1288) )
          {
            v26 = *(_QWORD *)(v11 + 1280);
            *(_BYTE *)(v11 + 1288) = 1;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3040))(WdfDriverGlobals, v26);
          }
          if ( v8 )
          {
LABEL_56:
            DynamicLock_Release(*(_QWORD *)(v11 + 1240));
            DynamicLock_Acquire(*(_QWORD *)(v11 + 1240));
            v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 120))(
                    WdfDriverGlobals,
                    *(_QWORD *)(v11 + 1256),
                    *(_QWORD *)v32);
            if ( v13 >= 0 )
            {
              DynamicLock_Release(*(_QWORD *)(v11 + 1240));
              *(_BYTE *)(v20 + 48) = 1;
              v14 = a3;
              v13 = 0;
              goto LABEL_6;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v29 = v13;
              WPP_RECORDER_SF_d(
                *(PVOID *)(v11 + 72),
                2u,
                4u,
                0x154u,
                (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                *(_QWORD *)v29);
            }
          }
          else
          {
            v13 = 259;
          }
          DynamicLock_Release(*(_QWORD *)(v11 + 1240));
        }
        else
        {
          v13 = -1073741436;
        }
LABEL_5:
        v14 = 0LL;
        goto LABEL_6;
      }
      v36 = 0LL;
      v39 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      if ( WdfClientVersionHigherThanFramework )
      {
        if ( (unsigned int)WdfStructureCount <= 0x26 )
        {
          LODWORD(v36) = -1;
        }
        else
        {
          LODWORD(v36) = *(_DWORD *)(WdfStructures + 304);
        }
      }
      else
      {
        LODWORD(v36) = 56;
      }
      v39 = off_140070298;
      *((_QWORD *)&v37 + 1) = 0x100000001LL;
      *(_QWORD *)&v38 = *(_QWORD *)(v11 + 1256);
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, char *))(WdfFunctions_01033 + 1656))(
              WdfDriverGlobals,
              &v36,
              v32);
      if ( v13 >= 0 )
      {
        v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)v32,
                off_140070298);
        *(_BYTE *)(v20 + 60) = 0;
        *(_QWORD *)(v20 + 16) = *(_QWORD *)v32;
        *(_QWORD *)(v20 + 24) = 0LL;
        v21 = *(_QWORD *)v32;
        goto LABEL_42;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v11 + 72),
          2u,
          4u,
          0x153u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          v13);
      }
    }
  }
LABEL_6:
  v15 = *(_QWORD *)v32;
  ++*(_DWORD *)(v11 + 1384);
  if ( (unk_140070E71 & 0x10) != 0 )
  {
    *(_DWORD *)v30 = v13;
    *(_DWORD *)v29 = v9;
    LODWORD(MessageGuid) = v8;
    McTemplateK0ptqqp_EtwWriteTransfer(
      v8,
      v15,
      v12,
      *(_QWORD *)(v11 + 8),
      MessageGuid,
      *(_QWORD *)v29,
      *(_QWORD *)v30,
      v15);
  }
  v16 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v16) = (_DWORD)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v31 = v9;
      *(_DWORD *)v29 = v13;
      LODWORD(v16) = WPP_RECORDER_SF_dqd(
                       *(PVOID *)(v11 + 72),
                       5u,
                       4u,
                       0x155u,
                       (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                       *(_QWORD *)v29,
                       *(_QWORD *)v32,
                       *(_QWORD *)v31);
    }
  }
  if ( v13 < 0 )
  {
    if ( !(_BYTE)v9 && *(_QWORD *)v32 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
    }
    goto LABEL_61;
  }
  if ( v13 != 259 )
  {
LABEL_61:
    LODWORD(v16) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, unsigned __int64))(WdfFunctions_01033 + 2120))(
                     WdfDriverGlobals,
                     a2,
                     (unsigned int)v13,
                     v14);
  }
  return (int)v16;
}
