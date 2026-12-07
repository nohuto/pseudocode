/*
 * XREFs of NdkpiGetCqResultsEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqqppddqxq_EtwWriteTransfer
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-88h]
  __int64 v9; // [rsp+28h] [rbp-80h]
  __int64 v10; // [rsp+40h] [rbp-68h]
  __int64 v11; // [rsp+48h] [rbp-60h]
  __int64 v12; // [rsp+50h] [rbp-58h]
  __int64 v13; // [rsp+58h] [rbp-50h]
  __int64 v14; // [rsp+60h] [rbp-48h]
  GUID v15; // [rsp+70h] [rbp-38h] BYREF

  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  if ( (unk_1402338A7 & 0x20) != 0 )
  {
    v6 = 0;
    if ( v4 )
    {
      v7 = a2 + 28;
      do
      {
        if ( dword_140229424 )
        {
          v15 = 0LL;
          if ( (unk_1402338A7 & 0x20) != 0 )
          {
            LODWORD(v14) = *(_DWORD *)v7;
            v13 = *(_QWORD *)(v7 + 4);
            LODWORD(v12) = *(_DWORD *)(v7 - 4);
            LODWORD(v11) = v4;
            LODWORD(v10) = v6 + 1;
            *(_QWORD *)&v15.Data1 = *(_QWORD *)(v7 - 12);
            LODWORD(v9) = *(_DWORD *)(v7 - 24);
            LODWORD(v8) = *(_DWORD *)(v7 - 28);
            McTemplateK0pqqppddqxq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v6 + 1,
              &v15,
              a1,
              v8,
              v9,
              *(_QWORD *)(v7 - 20),
              *(_QWORD *)&v15.Data1,
              v10,
              v11,
              v12,
              v13,
              v14);
          }
        }
        ++v6;
        v7 += 40LL;
      }
      while ( v6 < v4 );
    }
  }
  return v4;
}
