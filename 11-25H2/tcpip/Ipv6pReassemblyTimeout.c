/*
 * XREFs of Ipv6pReassemblyTimeout @ 0x1400D92D0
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

__int64 __fastcall Ipv6pReassemblyTimeout(__int64 a1)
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
  _OWORD *v11; // rax
  char *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rdx
  unsigned int v17; // ecx
  _QWORD v18[34]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD *v19; // [rsp+170h] [rbp+70h] BYREF
  __int64 v20; // [rsp+178h] [rbp+78h] BYREF

  v20 = 0LL;
  v19 = 0LL;
  result = (__int64)memset(v18, 0, 0xD8uLL);
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)v6;
  if ( (byte_1402338AD & 0x40) != 0 )
    result = McTemplateK0qqqqqbr4br4_EtwWriteTransfer(
               v4,
               v3,
               v5,
               *(_DWORD *)(v6 + 8),
               *(_DWORD *)(a1 + 120),
               0,
               0,
               16,
               a1 + 152,
               a1 + 168);
  v8 = *(_QWORD *)(a1 + 96);
  if ( v8 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000000) == 0 )
    {
      result = IppFindAddressOnInterface(v6, a1 + 168);
      v9 = result;
      if ( result )
      {
        if ( *(_DWORD *)(result + 24) != 3 )
        {
          if ( (int)IppNetAllocate(
                      &v20,
                      (PVOID *)&v19,
                      (unsigned int)*(unsigned __int16 *)(v6 + 130) + 48,
                      (unsigned int)(unsigned __int16)(*(_WORD *)(a1 + 136) + 8 + *(_WORD *)(v8 + 8)) + 40) < 0 )
          {
            if ( byte_1402338A3 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&TCPIP_MEMORY_FAILURES,
                v10,
                L"IPv6 fragment packet (IPNG)");
          }
          else
          {
            v11 = v19;
            *v19 = *(_OWORD *)(a1 + 144);
            v12 = (char *)v11 + 40;
            v11[1] = *(_OWORD *)(a1 + 160);
            *((_QWORD *)v11 + 4) = *(_QWORD *)(a1 + 176);
            memmove((char *)v11 + 40, *(const void **)(a1 + 128), *(unsigned __int16 *)(a1 + 136));
            v13 = *(unsigned __int16 *)(a1 + 136);
            v12[v13] = *(_BYTE *)(a1 + 190);
            v12[v13 + 1] = 0;
            *(_WORD *)&v12[v13 + 2] = 256;
            *(_DWORD *)&v12[v13 + 4] = *(_DWORD *)(a1 + 120);
            memmove(
              &v12[v13 + 8],
              (const void *)(*(_QWORD *)(v8 + 48) + *(unsigned int *)(v8 + 60)),
              *(unsigned __int16 *)(v8 + 8));
            v14 = v20;
            v15 = dword_140226088;
            v16 = *(_QWORD *)(v20 + 8);
            v17 = *(_DWORD *)(v16 + 24);
            if ( v17 > dword_140226088 )
            {
              *(_DWORD *)(v16 + 88) += v17 - dword_140226088;
              *(_DWORD *)(v16 + 24) = v15;
            }
            v18[0] = v14;
            v18[12] = v6;
            v18[14] = v9;
            LODWORD(v18[17]) = scopeid_unspecified;
            v18[18] = a1 + 152;
            v18[19] = v7;
            LOWORD(v18[26]) = 259;
            IppSendControl(1, (__int64)&Ipv6Global, (__int64)v18);
          }
        }
        return IppDereferenceLocalAddress(v9);
      }
    }
  }
  return result;
}
