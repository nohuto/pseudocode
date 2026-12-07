/*
 * XREFs of Ipv4pReassemblyTimeout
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

void __fastcall Ipv4pReassemblyTimeout(__int64 a1)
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
  memset(v17, 0, 0xD8uLL);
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
      *(_DWORD *)(a1 + 156),
      *(_DWORD *)(a1 + 160),
      0,
      0LL,
      0LL);
  }
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000000) == 0 )
    {
      AddressOnInterface = IppFindAddressOnInterface((volatile signed __int32 *)v5, (UCHAR *)(a1 + 160));
      v9 = (__int64)AddressOnInterface;
      if ( AddressOnInterface )
      {
        if ( (unsigned int)(*((_DWORD *)AddressOnInterface + 6) - 3) > 1 )
        {
          if ( (int)IppNetAllocate(
                      &v19,
                      (PVOID *)&v18,
                      (unsigned int)*((unsigned __int16 *)v5 + 65) + 28,
                      (unsigned __int16)(*(_WORD *)(v7 + 8) + *(_WORD *)(a1 + 136) + 20)) >= 0 )
          {
            v11 = v18;
            *v18 = *(_OWORD *)(a1 + 144);
            v12 = (char *)v11 + 20;
            *((_DWORD *)v11 + 4) = *(_DWORD *)(a1 + 160);
            memmove((char *)v11 + 20, *(const void **)(a1 + 128), *(unsigned __int16 *)(a1 + 136));
            memmove(
              &v12[*(unsigned __int16 *)(a1 + 136)],
              (const void *)(*(_QWORD *)(v7 + 48) + *(unsigned int *)(v7 + 60)),
              *(unsigned __int16 *)(v7 + 8));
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
            v17[12] = v5;
            v17[14] = v9;
            LODWORD(v17[17]) = scopeid_unspecified;
            v17[18] = a1 + 156;
            v17[19] = v6;
            LOWORD(v17[26]) = 267;
            IppSendControl(1, (__int64)&Ipv4Global, (__int64)v17);
          }
          else if ( unk_1402338A3 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v10,
              L"IPv4 fragment reassembly timeout packet (IPNG)");
          }
        }
        IppDereferenceLocalAddress(v9);
      }
    }
  }
}
