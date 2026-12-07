/*
 * XREFs of Control_WdfEvtIoDefault
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Control_MapTransfer
 *     Control_Transfer_CompleteCancelable
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     McTemplateK0uqqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_DDqDq
 */

void __fastcall Control_WdfEvtIoDefault(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // r14
  __int16 v5; // ax
  __int64 v6; // r15
  _QWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rsi
  _IRP *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  KIRQL v14; // al
  __int64 v15; // rdx
  int v16; // eax
  KIRQL v17; // dl
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-88h]
  __int64 v23; // [rsp+28h] [rbp-80h]
  __int64 v24; // [rsp+30h] [rbp-78h]
  char v25[8]; // [rsp+38h] [rbp-70h]
  _OWORD v26[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v27; // [rsp+70h] [rbp-38h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140071270);
  v4 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v4 = Controller_RaiseAndTrackIrql(*(_QWORD *)(v3 + 40));
  }
  memset(v26, 0, sizeof(v26));
  v27 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x33 )
    {
      v5 = -1;
    }
    else
    {
      v5 = *(_WORD *)(WdfStructures + 408);
    }
  }
  else
  {
    v5 = 40;
  }
  LOWORD(v26[0]) = v5;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v26);
  v6 = *((_QWORD *)&v26[0] + 1);
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a2,
                   off_140070F00);
  v10 = (_DWORD *)(v6 + 36);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)&v25[4] = HIDWORD(a2);
    WPP_RECORDER_SF_DDqDq(
      *(PVOID *)(*(_QWORD *)(v3 + 56) + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(v3 + 48) + 143LL),
      v8,
      v9,
      (int)MessageGuid,
      *(_BYTE *)(*(_QWORD *)(v3 + 48) + 143LL));
  }
  memset(v7, 0, 0xF8uLL);
  v7[1] = v7;
  *v7 = v7;
  v7[6] = v6;
  *((_DWORD *)v7 + 16) = 0;
  v7[9] = 0LL;
  v7[10] = 0LL;
  v7[11] = 0LL;
  v7[12] = 0LL;
  *((_BYTE *)v7 + 16) = 1;
  v7[3] = a2;
  v7[7] = v3;
  *((_DWORD *)v7 + 26) = *v10;
  *(_QWORD *)((char *)v7 + 108) = 0LL;
  *((_DWORD *)v7 + 29) = 0;
  v7[15] = 259LL;
  v7[17] = *(_QWORD *)(v3 + 176);
  *((_DWORD *)v7 + 36) = *(_DWORD *)(v3 + 192);
  v7[19] = *(_QWORD *)(v3 + 176);
  *((_DWORD *)v7 + 40) = *(_DWORD *)(v3 + 192);
  *((_DWORD *)v7 + 50) = 0;
  *v10 = 0;
  if ( *(_BYTE *)(v3 + 288) )
  {
    v7[28] = 0LL;
    *((_DWORD *)v7 + 52) = 1;
    v7[12] = v7 + 26;
    *((_DWORD *)v7 + 58) = 0;
  }
  *(_OWORD *)(v7 + 21) = 0LL;
  *(_OWORD *)(v7 + 23) = 0LL;
  if ( (unk_140071F91 & 2) != 0 )
  {
    v11 = (_IRP *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2280))(
                    WdfDriverGlobals,
                    a2);
    if ( IoGetActivityIdIrp(v11, (LPGUID)v7 + 2) < 0 )
    {
      EtwActivityIdControl(3u, (LPGUID)v7 + 2);
    }
    if ( (unk_140071F91 & 2) != 0 )
    {
      v13 = *(_QWORD *)(v3 + 56);
      LODWORD(v24) = *((_DWORD *)v7 + 26);
      LODWORD(v23) = 0;
      LODWORD(MessageGuid) = *(_DWORD *)(v13 + 160);
      McTemplateK0uqqq_EtwWriteTransfer(
        v13,
        v12,
        (const GUID *)v7 + 2,
        *(_BYTE *)(*(_QWORD *)(v3 + 48) + 143LL),
        (__int64)MessageGuid,
        v23,
        v24);
    }
  }
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 96));
  *(_QWORD *)(v3 + 360) = v7;
  *(_BYTE *)(v3 + 104) = v14;
  v15 = v7[3];
  v7[16] = 0LL;
  *((_DWORD *)v7 + 28) = 1;
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(char)))(WdfFunctions_01033 + 3144))(
          WdfDriverGlobals,
          v15,
          Control_WdfEvtRequestCancel);
  if ( v16 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = *(_QWORD *)(v3 + 56);
      *(_DWORD *)v25 = v16;
      LODWORD(v24) = *(_DWORD *)(v21 + 160);
      LODWORD(v23) = *(unsigned __int8 *)(*(_QWORD *)(v3 + 48) + 143LL);
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v21 + 88),
        3u,
        0xEu,
        0x27u,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        v23,
        v24,
        *(_QWORD *)v25);
    }
    *((_DWORD *)v7 + 28) = 3;
    Control_Transfer_CompleteCancelable(v3);
    v17 = *(_BYTE *)(v3 + 104);
  }
  else
  {
    v17 = *(_BYTE *)(v3 + 104);
    if ( *(_DWORD *)(v3 + 108) == 2 )
    {
      *(_DWORD *)(v3 + 108) = 3;
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), v17);
      Control_MapTransfer(v3, v18, v19, v20);
      goto LABEL_17;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), v17);
LABEL_17:
  if ( v4 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(v3 + 40));
    }
  }
}
