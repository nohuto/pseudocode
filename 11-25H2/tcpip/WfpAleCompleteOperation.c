/*
 * XREFs of WfpAleCompleteOperation @ 0x140072810
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     FwppGetPacketInfo @ 0x140073080 (FwppGetPacketInfo.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F27A8 (WfpAleDuplicateAleIpsecContext.c)
 *     AlepReferenceLocalAddress @ 0x1400F2900 (AlepReferenceLocalAddress.c)
 *     TcpInspectFindAndReferenceTcb @ 0x14014EFA0 (TcpInspectFindAndReferenceTcb.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAleCompleteOperation(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 (__fastcall *v4)(__int64, _QWORD); // rax
  _QWORD *PacketInfo; // rax
  _QWORD *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r11
  __int64 v11; // rcx
  _BYTE Source2[80]; // [rsp+30h] [rbp-68h] BYREF

  if ( a2 )
  {
    PacketInfo = (_QWORD *)FwppGetPacketInfo(a2);
    v6 = PacketInfo;
    if ( PacketInfo )
    {
      if ( PacketInfo != MmBadPointer )
      {
        memset(Source2, 0, sizeof(Source2));
        if ( RtlCompareMemory((const void *)(a1 + 88), Source2, 0x50uLL) != 80 )
        {
          WfpAleDuplicateAleIpsecContext(a1 + 88, v6 + 23);
          _InterlockedIncrement(&gAleASyncCount);
        }
        v7 = *(_DWORD *)(a1 + 12);
        if ( v7 == 5 )
        {
          v6[38] = *(_QWORD *)(a1 + 224);
          AlepReferenceLocalAddress();
          *((_WORD *)v6 + 156) = *(_WORD *)(a1 + 232);
          v8 = *(_QWORD *)(a1 + 208);
          v6[40] = v8;
          WfpAleReferenceEndpoint(v8, 12);
          _InterlockedIncrement(&gAleASyncCount);
        }
        else if ( v7 == 3 )
        {
          v9 = TcpInspectFindAndReferenceTcb(
                 *(unsigned __int16 *)(a1 + 216),
                 *(_QWORD *)(a1 + 224),
                 (int)a1 + 234,
                 *(unsigned __int16 *)(a1 + 250),
                 *(_WORD *)(a1 + 232));
          v10 = v9;
          if ( v9 )
          {
            v11 = *(_QWORD *)(v9 + 904);
            if ( v11 )
            {
              WfpAleReferenceEndpoint(v11, 12);
              v6[40] = *(_QWORD *)(v10 + 904);
              _InterlockedIncrement(&gAleASyncCount);
            }
            TcpDereferenceTcb(v10);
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
