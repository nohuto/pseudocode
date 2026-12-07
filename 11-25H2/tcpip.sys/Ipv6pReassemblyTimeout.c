/*
 * XREFs of Ipv6pReassemblyTimeout
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterface
 *     IppNetAllocate
 *     IppSendControl
 *     McTemplateK0qqqqqbr4br4_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 */

void __fastcall Ipv6pReassemblyTimeout(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 *v5; // rsi
  __int64 v6; // r13
  __int64 v7; // r15
  PVOID *AddressOnInterface; // rax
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
  memset(v18, 0, 0xD8uLL);
  v5 = *(__int64 **)(a1 + 56);
  v6 = *v5;
  if ( (unk_1402338AD & 0x40) != 0 )
  {
    McTemplateK0qqqqqbr4br4_EtwWriteTransfer(
      v3,
      v2,
      v4,
      *((_DWORD *)v5 + 2),
      *(_DWORD *)(a1 + 120),
      0,
      0,
      16,
      a1 + 152,
      a1 + 168);
  }
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000000) == 0 )
    {
      AddressOnInterface = IppFindAddressOnInterface((volatile signed __int32 *)v5, (UCHAR *)(a1 + 168));
      v9 = (__int64)AddressOnInterface;
      if ( AddressOnInterface )
      {
        if ( *((_DWORD *)AddressOnInterface + 6) != 3 )
        {
          if ( (int)IppNetAllocate(
                      &v20,
                      (PVOID *)&v19,
                      (unsigned int)*((unsigned __int16 *)v5 + 65) + 48,
                      (unsigned int)(unsigned __int16)(*(_WORD *)(a1 + 136) + 8 + *(_WORD *)(v7 + 8)) + 40) < 0 )
          {
            if ( unk_1402338A3 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v10,
                L"IPv6 fragment packet (IPNG)");
            }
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
              (const void *)(*(_QWORD *)(v7 + 48) + *(unsigned int *)(v7 + 60)),
              *(unsigned __int16 *)(v7 + 8));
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
            v18[12] = v5;
            v18[14] = v9;
            LODWORD(v18[17]) = scopeid_unspecified;
            v18[18] = a1 + 152;
            v18[19] = v6;
            LOWORD(v18[26]) = 259;
            IppSendControl(1, (__int64)&Ipv6Global, (__int64)v18);
          }
        }
        IppDereferenceLocalAddress(v9);
      }
    }
  }
}
