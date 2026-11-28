/*
 * XREFs of NdkpiGetCqResultsEx @ 0x140122A30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqppddqxq_EtwWriteTransfer @ 0x1401A6B84 (McTemplateK0pqqppddqxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  int v3; // ebp
  unsigned int v4; // esi
  unsigned int v6; // edi
  int *v7; // rbx
  int v8; // [rsp+50h] [rbp-58h]
  __int64 v9; // [rsp+58h] [rbp-50h]
  int v10; // [rsp+60h] [rbp-48h]
  __int128 v11; // [rsp+70h] [rbp-38h] BYREF

  v3 = a1;
  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  if ( (byte_1402339C7 & 0x20) != 0 )
  {
    v6 = 0;
    if ( v4 )
    {
      v7 = (int *)(a2 + 28);
      do
      {
        if ( dword_140229424 )
        {
          v11 = 0LL;
          if ( (byte_1402339C7 & 0x20) != 0 )
          {
            v10 = *v7;
            v9 = *(_QWORD *)(v7 + 1);
            v8 = *(v7 - 1);
            *(_QWORD *)&v11 = *(_QWORD *)(v7 - 3);
            McTemplateK0pqqppddqxq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v6 + 1,
              (unsigned int)&v11,
              v3,
              *(v7 - 7),
              *(v7 - 6),
              *(_QWORD *)(v7 - 5),
              v11,
              v6 + 1,
              v4,
              v8,
              v9,
              v10);
          }
        }
        ++v6;
        v7 += 10;
      }
      while ( v6 < v4 );
    }
  }
  return v4;
}
