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
  unsigned int v3; // esi
  __int16 v7; // ax
  __int64 v8; // rdi
  ULONG v9; // r12d
  __int64 v10; // rbx
  __int64 v11; // rax
  _IRP *v12; // rax
  __int64 v13; // rdx
  _MDL *Mdl; // rax
  PIRP Irp; // [rsp+20h] [rbp-88h]
  __int64 v17; // [rsp+28h] [rbp-80h]
  __int64 v18; // [rsp+30h] [rbp-78h]
  _OWORD v19[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+60h] [rbp-48h]

  v3 = 0;
  v20 = 0LL;
  memset(v19, 0, sizeof(v19));
  if ( !WdfClientVersionHigherThanFramework )
  {
    v7 = 40;
LABEL_3:
    LOWORD(v19[0]) = v7;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v7 = -1;
    goto LABEL_3;
  }
  LOWORD(v19[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v19);
  v8 = *((_QWORD *)&v19[0] + 1);
  if ( *(_WORD *)(*((_QWORD *)&v19[0] + 1) + 2LL) == 56 )
  {
LABEL_5:
    v9 = *(_DWORD *)(*((_QWORD *)&v19[0] + 1) + 36LL);
  }
  else
  {
    switch ( *(_WORD *)(*((_QWORD *)&v19[0] + 1) + 2LL) )
    {
      case '9':
      case ':':
        v9 = *(_DWORD *)(*((_QWORD *)&v19[0] + 1) + 52LL);
        break;
      default:
        goto LABEL_5;
    }
  }
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          a2,
          off_140070F00);
  *(_DWORD *)(v10 + 17) = 0;
  *(_WORD *)(v10 + 21) = 0;
  *(_BYTE *)(v10 + 23) = 0;
  *(_OWORD *)(v10 + 32) = 0LL;
  memset((void *)(v10 + 96), 0, 0x2A0uLL);
  *(_QWORD *)(v10 + 8) = v10;
  *(_QWORD *)v10 = v10;
  *(_BYTE *)(v10 + 16) = 1;
  *(_QWORD *)(v10 + 24) = a2;
  *(_QWORD *)(v10 + 48) = v8;
  *(_QWORD *)(v10 + 56) = a1;
  *(_DWORD *)(v10 + 68) = 259;
  *(_DWORD *)(v10 + 64) = 0;
  *(_QWORD *)(v10 + 72) = 0LL;
  *(_DWORD *)(v10 + 80) = v9;
  *(_QWORD *)(v10 + 84) = 0LL;
  *(_DWORD *)(v10 + 92) = 0;
  *(_DWORD *)(v10 + 96) = *(_DWORD *)(v8 + 132);
  *(_QWORD *)(v10 + 100) = 0LL;
  *(_QWORD *)(v10 + 108) = 0LL;
  *(_DWORD *)(v10 + 116) = 0;
  *(_DWORD *)(v10 + 128) = 976;
  *(_WORD *)(v10 + 132) = 0;
  *(_BYTE *)(v10 + 134) = 0;
  if ( *(_WORD *)(v8 + 2) != 56 )
  {
    switch ( *(_WORD *)(v8 + 2) )
    {
      case '9':
      case ':':
        goto LABEL_9;
      default:
        break;
    }
  }
  v11 = *(_QWORD *)(v8 + 48);
  if ( v11 )
  {
    *(_QWORD *)(v10 + 72) = v11;
    goto LABEL_9;
  }
  Mdl = IoAllocateMdl(*(PVOID *)(v8 + 40), v9, 0, 0, 0LL);
  *(_QWORD *)(v10 + 72) = Mdl;
  if ( Mdl )
  {
    MmBuildMdlForNonPagedPool(Mdl);
LABEL_9:
    if ( (unk_140071F91 & 2) != 0 )
    {
      v12 = (_IRP *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2280))(
                      WdfDriverGlobals,
                      a2);
      if ( IoGetActivityIdIrp(v12, (LPGUID)(v10 + 32)) < 0 )
      {
        EtwActivityIdControl(3u, (LPGUID)(v10 + 32));
      }
      if ( (unk_140071F91 & 2) != 0 )
      {
        v13 = *(_QWORD *)(a1 + 56);
        LODWORD(v18) = *(_DWORD *)(v10 + 80);
        LODWORD(v17) = *(_DWORD *)(a1 + 64);
        LODWORD(Irp) = *(_DWORD *)(v13 + 160);
        McTemplateK0uqqq_EtwWriteTransfer(
          (unsigned int)Irp,
          v13,
          (const GUID *)(v10 + 32),
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
          (__int64)Irp,
          v17,
          v18);
      }
    }
    goto LABEL_14;
  }
  v3 = -1073741670;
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
      *(_QWORD *)&v19[0]);
  }
LABEL_14:
  *a3 = v10;
  return v3;
}
