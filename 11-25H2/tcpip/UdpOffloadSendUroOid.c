/*
 * XREFs of UdpOffloadSendUroOid @ 0x140156DD8
 * Callers:
 *     UdpOffloadWorkQueueRoutine @ 0x140156FA0 (UdpOffloadWorkQueueRoutine.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x140039864 (InetSetInterfacePropertyAf.c)
 *     McTemplateK0xqqqq_EtwWriteTransfer @ 0x140156A44 (McTemplateK0xqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall UdpOffloadSendUroOid(__int64 a1, unsigned __int8 a2)
{
  int v2; // edi
  bool v4; // zf
  __int64 v5; // rdx
  __int64 v6; // rcx
  NTSTATUS result; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  unsigned int v13; // [rsp+38h] [rbp-40h]
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF
  __int128 v15; // [rsp+50h] [rbp-28h]
  int v16; // [rsp+60h] [rbp-18h]

  v2 = a2;
  v16 = 0;
  v15 = 0LL;
  LODWORD(v15) = _mm_cvtsi128_si32((__m128i)0LL) | 1;
  v4 = a2 == 0;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 40);
  HIWORD(v16) = (unsigned __int8)(!v4 + 1);
  v14 = 0LL;
  LODWORD(v14) = 2295424;
  result = InetSetInterfacePropertyAf(v6, v5, 0, 7, -67042804, (__int64)&v14, 36);
  if ( (byte_1402338A3 & 0x10) != 0 )
  {
    v13 = *(_DWORD *)(a1 + 80);
    LODWORD(v12) = result;
    LODWORD(v11) = v2;
    LODWORD(v10) = *(_DWORD *)(a1 + 76);
    return McTemplateK0xqqqq_EtwWriteTransfer(v13, v8, v9, *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL), v10, v11, v12, v13);
  }
  return result;
}
