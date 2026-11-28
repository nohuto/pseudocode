/*
 * XREFs of IppLbLogTransmitPacket @ 0x1400064E0
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0pqqqbr3br3q_EtwWriteTransfer @ 0x140106EC8 (McTemplateK0pqqqbr3br3q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppLbLogTransmitPacket(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  __int16 v4; // bp
  __int16 v5; // dx
  char v6; // si
  UCHAR v7; // al
  _DWORD *v8; // r8
  _BYTE v9[128]; // [rsp+50h] [rbp-118h] BYREF
  _BYTE v10[128]; // [rsp+D0h] [rbp-98h] BYREF

  result = (unsigned __int8)byte_1402339CC;
  if ( byte_1402339CC < 0 )
  {
    memset(v9, 0, sizeof(v9));
    memset(v10, 0, sizeof(v10));
    v3 = *(_DWORD *)(a1 + 32);
    v4 = 0;
    if ( v3 == 6 || v3 == 17 )
    {
      v5 = *(_WORD *)(a1 + 190);
      v6 = 1;
    }
    else
    {
      v6 = 0;
      v5 = 0;
    }
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL) + 28LL),
      (unsigned int)v10,
      a1 + 232,
      scopeid_unspecified.0,
      v5);
    if ( v6 )
      v4 = *(_WORD *)(a1 + 188);
    result = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
               *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL) + 28LL),
               (unsigned int)v9,
               **(_QWORD **)(*(_QWORD *)(a1 + 224) + 16LL),
               scopeid_unspecified.0,
               v4);
    if ( byte_1402339CC < 0 )
    {
      v7 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL) + 28LL));
      return McTemplateK0pqqqbr3br3q_EtwWriteTransfer(
               *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
               v7,
               (_DWORD)v8,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 8LL),
               *v8,
               v7,
               (__int64)v10,
               (__int64)v9,
               *(_DWORD *)(a1 + 32));
    }
  }
  return result;
}
