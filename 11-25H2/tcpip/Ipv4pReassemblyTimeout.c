/*
 * XREFs of Ipv4pReassemblyTimeout @ 0x14012C730
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1400476B4 (IppSendControl.c)
 *     IppFindAddressOnInterface @ 0x140051898 (IppFindAddressOnInterface.c)
 *     IppNetAllocate @ 0x1400D7F60 (IppNetAllocate.c)
 *     McTemplateK0qqqqqbr4br4_EtwWriteTransfer @ 0x140194410 (McTemplateK0qqqqqbr4br4_EtwWriteTransfer.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall Ipv4pReassemblyTimeout(__int64 a1)
{
  __int64 result; // rax
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // r8
  _OWORD *v11; // rcx
  char *v12; // rbx
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rdx
  unsigned int v16; // ecx
  _QWORD v17[34]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD *v18; // [rsp+170h] [rbp+70h] BYREF
  __int64 v19; // [rsp+178h] [rbp+78h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  result = (__int64)memset(v17, 0, 0xD8uLL);
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)v6;
  if ( (byte_1402338AD & 0x40) != 0 )
    result = McTemplateK0qqqqqbr4br4_EtwWriteTransfer(
               v4,
               v3,
               v5,
               *(_DWORD *)(v6 + 8),
               *(_DWORD *)(a1 + 120),
               *(_DWORD *)(a1 + 156),
               *(_DWORD *)(a1 + 160),
               0,
               0LL,
               0LL);
  v8 = *(_QWORD *)(a1 + 96);
  if ( v8 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000000) == 0 )
    {
      result = IppFindAddressOnInterface(v6, a1 + 160);
      v9 = result;
      if ( result )
      {
        if ( (unsigned int)(*(_DWORD *)(result + 24) - 3) > 1 )
        {
          if ( (int)IppNetAllocate(
                      &v19,
                      (PVOID *)&v18,
                      (unsigned int)*(unsigned __int16 *)(v6 + 130) + 28,
                      (unsigned __int16)(*(_WORD *)(v8 + 8) + *(_WORD *)(a1 + 136) + 20)) >= 0 )
          {
            v11 = v18;
            *v18 = *(_OWORD *)(a1 + 144);
            v12 = (char *)v11 + 20;
            *((_DWORD *)v11 + 4) = *(_DWORD *)(a1 + 160);
            memmove((char *)v11 + 20, *(const void **)(a1 + 128), *(unsigned __int16 *)(a1 + 136));
            memmove(
              &v12[*(unsigned __int16 *)(a1 + 136)],
              (const void *)(*(_QWORD *)(v8 + 48) + *(unsigned int *)(v8 + 60)),
              *(unsigned __int16 *)(v8 + 8));
            v13 = v19;
            v14 = dword_14021F688;
            v15 = *(_QWORD *)(v19 + 8);
            v16 = *(_DWORD *)(v15 + 24);
            if ( v16 > dword_14021F688 )
            {
              *(_DWORD *)(v15 + 88) += v16 - dword_14021F688;
              *(_DWORD *)(v15 + 24) = v14;
            }
            v17[0] = v13;
            v17[12] = v6;
            v17[14] = v9;
            LODWORD(v17[17]) = scopeid_unspecified;
            v17[18] = a1 + 156;
            v17[19] = v7;
            LOWORD(v17[26]) = 267;
            IppSendControl(1, (__int64)&Ipv4Global, (__int64)v17);
          }
          else if ( byte_1402338A3 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_MEMORY_FAILURES,
              v10,
              L"IPv4 fragment reassembly timeout packet (IPNG)");
          }
        }
        return IppDereferenceLocalAddress(v9);
      }
    }
  }
  return result;
}
