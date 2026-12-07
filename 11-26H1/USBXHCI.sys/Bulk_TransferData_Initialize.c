/*
 * XREFs of Bulk_TransferData_Initialize
 * Callers:
 *     Bulk_RetrieveNextStage
 *     Bulk_WdfEvtIoCanceledOnQueue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0uqqq_EtwWriteTransfer
 *     memset
 */

int __fastcall Bulk_TransferData_Initialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v6; // ax
  int result; // eax
  __int64 v8; // rdi
  __int64 v9; // r14
  _IRP *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+28h] [rbp-70h]
  __int64 v15; // [rsp+30h] [rbp-68h]
  _OWORD v16[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+60h] [rbp-38h]

  v17 = 0LL;
  memset(v16, 0, sizeof(v16));
  if ( !WdfClientVersionHigherThanFramework )
  {
    v6 = 40;
LABEL_3:
    LOWORD(v16[0]) = v6;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v6 = -1;
    goto LABEL_3;
  }
  LOWORD(v16[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
             WdfDriverGlobals,
             a3,
             v16);
  if ( !*(_BYTE *)(a2 + 16) )
  {
    v8 = *((_QWORD *)&v16[0] + 1);
    if ( *(_WORD *)(*((_QWORD *)&v16[0] + 1) + 2LL) == 56 )
    {
LABEL_6:
      v9 = 36LL;
    }
    else
    {
      switch ( *(_WORD *)(*((_QWORD *)&v16[0] + 1) + 2LL) )
      {
        case '9':
        case ':':
          v9 = 52LL;
          break;
        default:
          goto LABEL_6;
      }
    }
    *(_DWORD *)(a2 + 17) = 0;
    *(_WORD *)(a2 + 21) = 0;
    *(_BYTE *)(a2 + 23) = 0;
    *(_OWORD *)(a2 + 32) = 0LL;
    memset((void *)(a2 + 104), 0, 0xF8uLL);
    *(_QWORD *)(a2 + 8) = a2;
    *(_QWORD *)a2 = a2;
    *(_QWORD *)(a2 + 64) = 0LL;
    *(_QWORD *)(a2 + 80) = 0LL;
    *(_QWORD *)(a2 + 88) = 0LL;
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_BYTE *)(a2 + 16) = 1;
    *(_QWORD *)(a2 + 24) = a3;
    *(_QWORD *)(a2 + 48) = v8;
    *(_QWORD *)(a2 + 56) = a1;
    *(_QWORD *)(a2 + 72) = 259LL;
    result = *(_DWORD *)(v9 + v8);
    *(_DWORD *)(a2 + 104) = result;
    *(_QWORD *)(a2 + 108) = 0LL;
    *(_QWORD *)(a2 + 116) = 0LL;
    *(_DWORD *)(a2 + 128) = 464;
    *(_WORD *)(a2 + 132) = 0;
    *(_BYTE *)(a2 + 134) = 0;
    *(_DWORD *)(v9 + v8) = 0;
    if ( (unk_140070E71 & 2) != 0 )
    {
      v10 = (_IRP *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2280))(
                      WdfDriverGlobals,
                      a3);
      result = IoGetActivityIdIrp(v10, (LPGUID)(a2 + 32));
      if ( result < 0 )
      {
        result = EtwActivityIdControl(3u, (LPGUID)(a2 + 32));
      }
      if ( (unk_140070E71 & 2) != 0 )
      {
        v12 = *(_QWORD *)(a1 + 56);
        LODWORD(v15) = *(_DWORD *)(a2 + 104);
        LODWORD(v14) = *(_DWORD *)(a1 + 64);
        LODWORD(v13) = *(_DWORD *)(v12 + 160);
        return McTemplateK0uqqq_EtwWriteTransfer(
                 v12,
                 v11,
                 (const GUID *)(a2 + 32),
                 *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
                 v13,
                 v14,
                 v15);
      }
    }
  }
  return result;
}
