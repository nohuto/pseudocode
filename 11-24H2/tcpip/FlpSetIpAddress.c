/*
 * XREFs of FlpSetIpAddress @ 0x1401A2F8C
 * Callers:
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpSetAddressWolPattern @ 0x1400FCD7C (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1400FDD40 (FlpSetArpNDOffload.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1400FF428 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1400FFDAC (FlpTryToEnqueuePmRemoveOid.c)
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  int v1; // edi
  int v2; // r15d
  __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned __int16 v5; // r14
  int v6; // ecx
  int active; // eax
  int v8; // eax
  int v9; // r9d
  int v10; // edx
  bool v11; // zf
  bool v12; // zf
  int v13; // eax
  bool v14; // zf
  bool v15; // zf
  int v16; // eax
  bool v18; // [rsp+60h] [rbp+8h]

  v1 = 0;
  v2 = -1073741823;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
  if ( (*(_DWORD *)(v4 + 1188) & 0x400) != 0 && !*(_DWORD *)(v4 + 312) )
  {
    v6 = *(_DWORD *)(a1 + 28) - 3;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v18 = (*(_DWORD *)(v4 + 196) & 0xC) != 4;
        if ( *(_DWORD *)(v3 + 52) )
        {
          if ( (*(_DWORD *)(v4 + 196) & 0xC) != 4 )
          {
            active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v4 + 1088), 10LL, 3LL);
            v2 = active;
            if ( active < 0 && (byte_1402339CD & 2) != 0 )
              McTemplateK0qqqq_EtwWriteTransfer(
                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&TCPIP_ACTIVE_REF_FAILURE,
                (__int64)&MICROSOFT_TCPIP_PROVIDER,
                0,
                *(_DWORD *)(v4 + 1096),
                3,
                active);
          }
          if ( (*(_BYTE *)(v3 + 48) & 2) != 0 )
          {
            if ( v18 )
            {
              v8 = FlpSetAddressWolPattern(v4, v5, -50265845, v3);
LABEL_18:
              v1 = v8;
LABEL_48:
              if ( v2 >= 0 )
              {
                v16 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v4 + 1088), 10LL, 3LL);
                if ( v16 < 0 && (byte_1402339CD & 2) != 0 )
                  McTemplateK0qqqq_EtwWriteTransfer(
                    (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                    (__int64)&TCPIP_ACTIVE_REF_FAILURE,
                    (__int64)&MICROSOFT_TCPIP_PROVIDER,
                    1,
                    *(_DWORD *)(v4 + 1096),
                    3,
                    v16);
              }
              return (unsigned int)v1;
            }
            v9 = 0;
            v10 = -50265845;
          }
          else
          {
            if ( v18 )
            {
              v8 = FlpSetArpNDOffload(v4, v5, -50265841, (__int128 *)v3);
              goto LABEL_18;
            }
            v9 = 1;
            v10 = -50265841;
          }
          v8 = FlpTryToEnqueuePmRemoveOid(v4, v10, *(_DWORD *)(v3 + 52), v9);
          goto LABEL_18;
        }
      }
    }
    else
    {
      if ( (*(_DWORD *)(v4 + 808) & 1) != 0
        || (v5 != 2 ? (v11 = (*(_DWORD *)(v4 + 828) & 2) == 0) : (v11 = (*(_DWORD *)(v4 + 828) & 1) == 0), !v11) )
      {
        if ( (*(_BYTE *)(v3 + 48) & 1) != 0
          || (v5 != 2 ? (v12 = (*(_DWORD *)(v4 + 828) & 2) == 0) : (v12 = (*(_DWORD *)(v4 + 828) & 1) == 0), !v12) )
        {
          v13 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v4 + 1088), 10LL, 3LL);
          v2 = v13;
          if ( v13 < 0 && (byte_1402339CD & 2) != 0 )
            McTemplateK0qqqq_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_ACTIVE_REF_FAILURE,
              (__int64)&MICROSOFT_TCPIP_PROVIDER,
              0,
              *(_DWORD *)(v4 + 1096),
              3,
              v13);
          if ( (*(_DWORD *)(v4 + 196) & 0xC) != 0 )
          {
            v1 = -1073676271;
          }
          else
          {
            FlpFlushQueuedPmRemoveOids(v4);
            if ( v5 == 2 )
              v14 = (*(_DWORD *)(v4 + 828) & 1) == 0;
            else
              v14 = (*(_DWORD *)(v4 + 828) & 2) == 0;
            if ( !v14 )
              v1 = FlpSetArpNDOffload(v4, v5, -50265843, (__int128 *)v3);
            if ( (*(_BYTE *)(v3 + 48) & 1) != 0 )
            {
              v15 = v5 == 2 ? (*(_DWORD *)(v4 + 828) & 1) == 0 : (*(_DWORD *)(v4 + 828) & 2) == 0;
              if ( v15 || v1 < 0 )
              {
                v1 = FlpSetAddressWolPattern(v4, v5, -50265846, v3);
                if ( v1 >= 0 )
                  *(_BYTE *)(v3 + 48) |= 2u;
              }
            }
          }
          goto LABEL_48;
        }
      }
      return (unsigned int)-1073741637;
    }
    return (unsigned int)v1;
  }
  return 3221225473LL;
}
