/*
 * XREFs of Isoch_TransferData_Initialize
 * Callers:
 *     Isoch_RetrieveNextStage
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0uqqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_DDi
 */

__int64 __fastcall Isoch_TransferData_Initialize(__int64 a1, __int64 a2, __int64 *a3)
{
  __int16 v6; // ax
  __int64 v7; // rdi
  __int64 v8; // rax
  ULONG v9; // r15d
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned int v12; // edi
  _IRP *v13; // rax
  __int64 v14; // rdx
  __int64 result; // rax
  _MDL *Mdl; // rax
  PIRP Irp; // [rsp+20h] [rbp-88h]
  __int64 v18; // [rsp+28h] [rbp-80h]
  __int64 v19; // [rsp+30h] [rbp-78h]
  _OWORD v20[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v21; // [rsp+60h] [rbp-48h]

  v21 = 0LL;
  memset(v20, 0, sizeof(v20));
  if ( !WdfClientVersionHigherThanFramework )
  {
    v6 = 40;
LABEL_3:
    LOWORD(v20[0]) = v6;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v6 = -1;
    goto LABEL_3;
  }
  LOWORD(v20[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v20);
  v7 = *((_QWORD *)&v20[0] + 1);
  if ( *(_WORD *)(*((_QWORD *)&v20[0] + 1) + 2LL) == 56 )
  {
LABEL_5:
    v8 = 36LL;
  }
  else
  {
    switch ( *(_WORD *)(*((_QWORD *)&v20[0] + 1) + 2LL) )
    {
      case '9':
      case ':':
        v8 = 52LL;
        break;
      default:
        goto LABEL_5;
    }
  }
  v9 = *(_DWORD *)(*((_QWORD *)&v20[0] + 1) + v8);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          a2,
          off_14006FF00);
  *(_DWORD *)(v10 + 17) = 0;
  *(_WORD *)(v10 + 21) = 0;
  *(_BYTE *)(v10 + 23) = 0;
  *(_OWORD *)(v10 + 32) = 0LL;
  memset((void *)(v10 + 96), 0, 0x2A0uLL);
  *(_QWORD *)(v10 + 8) = v10;
  *(_QWORD *)v10 = v10;
  *(_DWORD *)(v10 + 64) = 0;
  *(_QWORD *)(v10 + 72) = 0LL;
  *(_QWORD *)(v10 + 84) = 0LL;
  *(_DWORD *)(v10 + 92) = 0;
  *(_BYTE *)(v10 + 16) = 1;
  *(_QWORD *)(v10 + 24) = a2;
  *(_QWORD *)(v10 + 48) = v7;
  *(_QWORD *)(v10 + 56) = a1;
  *(_DWORD *)(v10 + 68) = 259;
  *(_DWORD *)(v10 + 80) = v9;
  *(_DWORD *)(v10 + 96) = *(_DWORD *)(v7 + 132);
  *(_QWORD *)(v10 + 100) = 0LL;
  *(_QWORD *)(v10 + 108) = 0LL;
  *(_DWORD *)(v10 + 116) = 0;
  *(_DWORD *)(v10 + 128) = 976;
  *(_WORD *)(v10 + 132) = 0;
  *(_BYTE *)(v10 + 134) = 0;
  if ( *(_WORD *)(v7 + 2) != 56 )
  {
    switch ( *(_WORD *)(v7 + 2) )
    {
      case '9':
      case ':':
        goto LABEL_9;
      default:
        break;
    }
  }
  v11 = *(_QWORD *)(v7 + 48);
  if ( v11 )
  {
    *(_QWORD *)(v10 + 72) = v11;
    goto LABEL_9;
  }
  Mdl = IoAllocateMdl(*(PVOID *)(v7 + 40), v9, 0, 0, 0LL);
  *(_QWORD *)(v10 + 72) = Mdl;
  if ( Mdl )
  {
    MmBuildMdlForNonPagedPool(Mdl);
LABEL_9:
    v12 = 0;
    if ( (unk_140070E71 & 2) != 0 )
    {
      v13 = (_IRP *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2280))(
                      WdfDriverGlobals,
                      a2);
      if ( IoGetActivityIdIrp(v13, (LPGUID)(v10 + 32)) < 0 )
      {
        EtwActivityIdControl(3u, (LPGUID)(v10 + 32));
      }
      if ( (unk_140070E71 & 2) != 0 )
      {
        v14 = *(_QWORD *)(a1 + 56);
        LODWORD(v19) = *(_DWORD *)(v10 + 80);
        LODWORD(v18) = *(_DWORD *)(a1 + 64);
        LODWORD(Irp) = *(_DWORD *)(v14 + 160);
        McTemplateK0uqqq_EtwWriteTransfer(
          (unsigned int)Irp,
          v14,
          (const GUID *)(v10 + 32),
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
          (__int64)Irp,
          v18,
          v19);
      }
    }
    goto LABEL_14;
  }
  v12 = -1073741670;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDi(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      2u,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      0xFu,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
      a2,
      *(_QWORD *)&v20[0]);
  }
LABEL_14:
  result = v12;
  *a3 = v10;
  return result;
}
