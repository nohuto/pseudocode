/*
 * XREFs of HUBDTX_LogBillboardEvent
 * Callers:
 *     HUBDSM_CheckingIfBillboardStringDescriptorShouldBeQueried
 *     HUBDSM_ValidatingAndLoggingBillboardStringDescriptor
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0puuhz_EtwWriteTransfer
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_dD
 */

int __fastcall HUBDTX_LogBillboardEvent(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  _UNKNOWN **v6; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-148h]
  __int64 v9; // [rsp+28h] [rbp-140h]
  char v10[4]; // [rsp+28h] [rbp-140h]
  __int64 v11; // [rsp+30h] [rbp-138h]
  char v12[4]; // [rsp+30h] [rbp-138h]
  _BYTE v13[256]; // [rsp+40h] [rbp-128h] BYREF

  v4 = **(_QWORD **)(a1 + 2656);
  if ( a2 )
  {
    v5 = (unsigned __int8)(*a2 - 2);
    memset(v13, 0, v5 + 2);
    memmove(v13, a2 + 2, (unsigned int)v5);
  }
  v6 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = *(unsigned __int8 *)(v4 + 5);
    *(_DWORD *)v10 = *(unsigned __int8 *)(v4 + 4);
    LODWORD(v6) = WPP_RECORDER_SF_dD(
                    *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                    4u,
                    5u,
                    0x5Eu,
                    &WPP_7c6c147431683652fa9b9381cf549126_Traceguids,
                    *(_DWORD *)v10,
                    *(_DWORD *)v12);
  }
  if ( (byte_14006FD11 & 1) != 0 )
  {
    LOWORD(v11) = *(_WORD *)(v4 + 6);
    LOBYTE(v9) = *(_BYTE *)(v4 + 5);
    LOBYTE(MessageGuid) = *(_BYTE *)(v4 + 4);
    LODWORD(v6) = McTemplateK0puuhz_EtwWriteTransfer(
                    (__int64)v13,
                    (__int64)a2,
                    (const GUID *)(a1 + 1524),
                    *(_QWORD *)(a1 + 24),
                    MessageGuid,
                    v9,
                    v11,
                    (unsigned __int64)v13 & -(__int64)(a2 != 0LL));
  }
  return (int)v6;
}
