/*
 * XREFs of FlpGenerateWolPatternForAddress @ 0x1400FCF6C
 * Callers:
 *     FlpSetAddressWolPattern @ 0x1400FCD7C (FlpSetAddressWolPattern.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x14004EB3C (FlpAllocateMemory.c)
 *     Fl68pMapMulticastAddress @ 0x1400FBDD0 (Fl68pMapMulticastAddress.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1400FFBB0 (FlpAddEthernetHeaderPatternAndMask.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

_DWORD *__fastcall FlpGenerateWolPatternForAddress(__int64 a1, __int16 a2, IN6_ADDR *a3, _DWORD *a4)
{
  unsigned __int8 v4; // di
  IN6_ADDR *v5; // rbx
  const DL_EUI48 *v7; // r12
  unsigned __int16 v8; // r13
  char v9; // al
  int v10; // r14d
  __int64 v11; // rdi
  _DWORD *Memory; // rax
  __int64 v13; // r8
  _DWORD *v14; // rsi
  __int64 v16; // rdi
  int v17; // r9d
  __int64 v18; // rcx
  ULONG v19; // r8d
  UCHAR v20; // al
  unsigned __int8 v21; // [rsp+40h] [rbp-29h]
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-21h] BYREF
  size_t Size; // [rsp+58h] [rbp-11h]
  _DWORD *v24; // [rsp+60h] [rbp-9h]
  int v25; // [rsp+68h] [rbp-1h] BYREF
  __int16 v26; // [rsp+6Ch] [rbp+3h]
  IN6_ADDR v27; // [rsp+70h] [rbp+7h] BYREF

  v4 = *(_BYTE *)(a1 + 1160);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v5 = a3;
  v24 = a4;
  v25 = 0;
  v26 = 0;
  v21 = v4;
  v27 = 0LL;
  if ( a2 == 2 )
  {
    v7 = &eui48_broadcast;
    v8 = 2054;
    v9 = 28;
  }
  else
  {
    v20 = a3->u.Byte[13];
    v8 = -31011;
    v5 = &v27;
    v27 = in6addr_solicitednodemulticastprefix;
    v27.u.Byte[13] = v20;
    v27.u.Word[7] = a3->u.Word[7];
    Fl68pMapMulticastAddress(&v25, &v27, a1);
    v9 = 40;
    v7 = (const DL_EUI48 *)&v25;
  }
  v10 = (unsigned __int8)(v4 + v9);
  v11 = ((unsigned int)(v10 + 31) >> 3) & 0x1FFFFFFC;
  Size = (unsigned int)(v11 + v10 + 196);
  Memory = (_DWORD *)FlpAllocateMemory(Size);
  v14 = Memory;
  if ( Memory )
  {
    memset(Memory, 0, Size);
    v14[2] = 0x10000000;
    v14[41] = v11;
    v14[40] = 196;
    v14[42] = v11 + 196;
    v14[43] = v10;
    v14[37] = 0;
    *v14 = 12845696;
    v14[3] = 1;
    RtlInitializeBitMap(&BitMapHeader, v14 + 49, 8 * v11);
    v14[2] = 60;
    v16 = (__int64)v14 + v11 + 196;
    v18 = (unsigned __int8)FlpAddEthernetHeaderPatternAndMask(
                             *(_DWORD *)(a1 + 312),
                             v21,
                             v8,
                             v17,
                             (__int64)v7,
                             &BitMapHeader,
                             v16);
    if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
    {
      v19 = 4;
      *(_DWORD *)(v16 + v18 + 24) = *(_DWORD *)v5->u.Byte;
    }
    else
    {
      v19 = 16;
      *(IN6_ADDR *)(v16 + v18 + 24) = *v5;
    }
    RtlSetBits(&BitMapHeader, v18 + 24, v19);
    *v24 = v10;
    return v14;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v13,
        L"WOL pattern (FLNG)");
    return 0LL;
  }
}
