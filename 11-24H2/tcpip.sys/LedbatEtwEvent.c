/*
 * XREFs of LedbatEtwEvent
 * Callers:
 *     CcmClientSpuriousTimeout
 *     CcmClientTimeout
 *     LedbatCumulativeAck
 *     LedbatEcnEcho
 *     LedbatEnterLossRecovery
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer
 */

NTSTATUS __fastcall LedbatEtwEvent(__int16 *a1, int a2, unsigned __int64 a3)
{
  __int16 *v4; // r11
  __int64 v5; // r10
  int v6; // r10d
  int v7; // r8d
  int v8; // eax
  __int64 v9; // rdx
  NTSTATUS result; // eax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+28h] [rbp-60h]
  int v14; // [rsp+30h] [rbp-58h]
  int v15; // [rsp+38h] [rbp-50h]
  __int16 v16; // [rsp+40h] [rbp-48h]
  __int16 v17; // [rsp+48h] [rbp-40h]
  int v18; // [rsp+50h] [rbp-38h]
  int v19; // [rsp+58h] [rbp-30h]
  GUID v20; // [rsp+60h] [rbp-28h] BYREF

  if ( (unk_1402339CA & 0x10) != 0 )
  {
    v4 = a1 - 104;
    if ( dword_140229424 )
    {
      if ( !TcpipTraceFiltersExist || (result = *((unsigned __int8 *)v4 + 804), (result & 0x80u) != 0) )
      {
        v5 = *((int *)a1 + 4);
        if ( (_DWORD)v5 && (v11 = *((_QWORD *)a1 + 3), v11 + v5 > a3) )
        {
          v6 = v11 + v5 - a3;
        }
        else
        {
          v6 = 0;
        }
        v7 = a1[10];
        v8 = 100 * *a1;
        *(_QWORD *)v20.Data4 = 0LL;
        *(_QWORD *)&v20.Data1 = a1 - 104;
        v9 = (unsigned int)(v8 >> 31);
        LODWORD(v9) = v8 % v7;
        v19 = v8 / v7;
        v18 = v6;
        v17 = a1[1];
        v16 = a1[2];
        v15 = *((_DWORD *)v4 + 40);
        v14 = *((_DWORD *)v4 + 50);
        v13 = *((_DWORD *)v4 + 49);
        v12 = a2;
        return McTemplateK0pqqqqhhqd_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 v9,
                 &v20,
                 v4,
                 v12,
                 v13,
                 v14,
                 v15,
                 v16,
                 v17,
                 v18,
                 v19);
      }
    }
  }
  return result;
}
