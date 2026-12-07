/*
 * XREFs of WfpAleCompleteOperation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AlepReferenceLocalAddress
 *     FwppGetPacketInfo
 *     memset
 *     TcpDereferenceTcb
 *     TcpInspectFindAndReferenceTcb
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleReferenceEndpoint
 */

__int64 __fastcall WfpAleCompleteOperation(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 (__fastcall *v4)(__int64, _QWORD); // rax
  _QWORD *PacketInfo; // rax
  _QWORD *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r11
  __int64 Signature; // rcx
  _BYTE Source2[80]; // [rsp+30h] [rbp-68h] BYREF

  if ( a2 )
  {
    PacketInfo = FwppGetPacketInfo(a2);
    v6 = PacketInfo;
    if ( PacketInfo )
    {
      if ( PacketInfo != MmBadPointer )
      {
        memset(Source2, 0, sizeof(Source2));
        if ( RtlCompareMemory((const void *)(a1 + 88), Source2, 0x50uLL) != 80 )
        {
          WfpAleDuplicateAleIpsecContext(a1 + 88, (__int64)(v6 + 23));
          _InterlockedIncrement(&gAleASyncCount);
        }
        v7 = *(_DWORD *)(a1 + 12);
        if ( v7 == 5 )
        {
          v8 = *(_QWORD *)(a1 + 224);
          v6[38] = v8;
          AlepReferenceLocalAddress(v8);
          *((_WORD *)v6 + 156) = *(_WORD *)(a1 + 232);
          v9 = *(_QWORD *)(a1 + 208);
          v6[40] = v9;
          WfpAleReferenceEndpoint(v9, 12);
          _InterlockedIncrement(&gAleASyncCount);
        }
        else if ( v7 == 3 )
        {
          v10 = TcpInspectFindAndReferenceTcb(
                  *(_WORD *)(a1 + 216),
                  *(_QWORD *)(a1 + 224),
                  a1 + 234,
                  *(_WORD *)(a1 + 250),
                  *(_WORD *)(a1 + 232));
          v12 = (__int64)v10;
          if ( v10 )
          {
            Signature = v10[37].Signature;
            if ( Signature )
            {
              WfpAleReferenceEndpoint(Signature, 12);
              v6[40] = *(_QWORD *)(v12 + 904);
              _InterlockedIncrement(&gAleASyncCount);
            }
            TcpDereferenceTcb(v12, v11);
          }
        }
      }
    }
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 84), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 24);
    *(_BYTE *)(a1 + 81) = 0;
    return v4(a1, 0LL);
  }
  return result;
}
