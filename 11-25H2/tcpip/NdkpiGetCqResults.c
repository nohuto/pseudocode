/*
 * XREFs of NdkpiGetCqResults @ 0x140122EC0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqppdd_EtwWriteTransfer @ 0x1401A6918 (McTemplateK0pqqppdd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiGetCqResults(__int64 a1, __int64 a2)
{
  int v3; // ebp
  int v4; // edx
  unsigned int v5; // esi
  unsigned int v7; // edi
  _QWORD *v8; // rbx
  __int64 v9; // [rsp+48h] [rbp-40h]
  __int128 v10; // [rsp+50h] [rbp-38h] BYREF

  v3 = a1;
  v5 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
  if ( (byte_1402338A7 & 0x20) != 0 )
  {
    v7 = 0;
    if ( v5 )
    {
      v8 = (_QWORD *)(a2 + 8);
      do
      {
        if ( dword_140229424 )
        {
          v10 = 0LL;
          if ( (byte_1402338A7 & 0x20) != 0 )
          {
            LODWORD(v9) = v5;
            McTemplateK0pqqppdd_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v4,
              (unsigned int)&v10,
              v3,
              *((_DWORD *)v8 - 2),
              *((_DWORD *)v8 - 1),
              *v8,
              v8[1],
              v7 + 1,
              v9,
              v8[1],
              *((_QWORD *)&v10 + 1));
          }
        }
        ++v7;
        v8 += 3;
      }
      while ( v7 < v5 );
    }
  }
  return v5;
}
