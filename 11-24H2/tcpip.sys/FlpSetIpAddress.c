/*
 * XREFs of FlpSetIpAddress
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpFlushQueuedPmRemoveOids
 *     FlpSetAddressWolPattern
 *     FlpSetArpNDOffload
 *     FlpTryToEnqueuePmRemoveOid
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edi
  int v3; // r15d
  __int64 v4; // rbp
  __int64 v5; // rbx
  unsigned __int16 v6; // r14
  int v7; // ecx
  int active; // eax
  int v9; // eax
  __int64 v10; // r9
  int v11; // r9d
  int v12; // edx
  bool v13; // zf
  bool v14; // zf
  int v15; // eax
  bool v16; // zf
  bool v17; // zf
  int v18; // eax
  bool v20; // [rsp+60h] [rbp+8h]
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v21 = 0LL;
  v3 = -1073741823;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v1 + 72);
  v6 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL);
  if ( (*(_DWORD *)(v5 + 1188) & 0x400) != 0 && !*(_DWORD *)(v5 + 312) )
  {
    v7 = *(_DWORD *)(a1 + 28) - 3;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v20 = (*(_DWORD *)(v5 + 196) & 0xC) != 4;
        if ( *(_DWORD *)(v4 + 52) )
        {
          if ( (*(_DWORD *)(v5 + 196) & 0xC) != 4 )
          {
            active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 1088), 10LL, 3LL, 0LL, (__int64)&v21);
            v3 = active;
            if ( active < 0 && (unk_1402339CD & 2) != 0 )
            {
              McTemplateK0qqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_ACTIVE_REF_FAILURE,
                &MICROSOFT_TCPIP_PROVIDER,
                0,
                *(_DWORD *)(v5 + 1096),
                3,
                active);
            }
          }
          if ( (*(_BYTE *)(v4 + 48) & 2) != 0 )
          {
            if ( v20 )
            {
              v9 = FlpSetAddressWolPattern(v5, v6, -50265845, v4);
LABEL_18:
              v2 = v9;
LABEL_48:
              if ( v3 >= 0 )
              {
                LOBYTE(v10) = 1;
                v18 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 1088), 10LL, 3LL, v10, (__int64)&v21);
                if ( v18 < 0 && (unk_1402339CD & 2) != 0 )
                {
                  McTemplateK0qqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_ACTIVE_REF_FAILURE,
                    &MICROSOFT_TCPIP_PROVIDER,
                    1,
                    *(_DWORD *)(v5 + 1096),
                    3,
                    v18);
                }
              }
              return (unsigned int)v2;
            }
            v11 = 0;
            v12 = -50265845;
          }
          else
          {
            if ( v20 )
            {
              v9 = FlpSetArpNDOffload(v5, v6, -50265841, (__int128 *)v4);
              goto LABEL_18;
            }
            v11 = 1;
            v12 = -50265841;
          }
          v9 = FlpTryToEnqueuePmRemoveOid(v5, v12, *(_DWORD *)(v4 + 52), v11);
          goto LABEL_18;
        }
      }
    }
    else
    {
      if ( (*(_DWORD *)(v5 + 808) & 1) != 0
        || (v6 != 2 ? (v13 = (*(_DWORD *)(v5 + 828) & 2) == 0) : (v13 = (*(_DWORD *)(v5 + 828) & 1) == 0), !v13) )
      {
        if ( (*(_BYTE *)(v4 + 48) & 1) != 0
          || (v6 != 2 ? (v14 = (*(_DWORD *)(v5 + 828) & 2) == 0) : (v14 = (*(_DWORD *)(v5 + 828) & 1) == 0), !v14) )
        {
          v15 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 1088), 10LL, 3LL, 0LL, (__int64)&v21);
          v3 = v15;
          if ( v15 < 0 && (unk_1402339CD & 2) != 0 )
          {
            McTemplateK0qqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ACTIVE_REF_FAILURE,
              &MICROSOFT_TCPIP_PROVIDER,
              0,
              *(_DWORD *)(v5 + 1096),
              3,
              v15);
          }
          if ( (*(_DWORD *)(v5 + 196) & 0xC) != 0 )
          {
            v2 = -1073676271;
          }
          else
          {
            FlpFlushQueuedPmRemoveOids(v5);
            if ( v6 == 2 )
            {
              v16 = (*(_DWORD *)(v5 + 828) & 1) == 0;
            }
            else
            {
              v16 = (*(_DWORD *)(v5 + 828) & 2) == 0;
            }
            if ( !v16 )
            {
              v2 = FlpSetArpNDOffload(v5, v6, -50265843, (__int128 *)v4);
            }
            if ( (*(_BYTE *)(v4 + 48) & 1) != 0 )
            {
              v17 = v6 == 2 ? (*(_DWORD *)(v5 + 828) & 1) == 0 : (*(_DWORD *)(v5 + 828) & 2) == 0;
              if ( v17 || v2 < 0 )
              {
                v2 = FlpSetAddressWolPattern(v5, v6, -50265846, v4);
                if ( v2 >= 0 )
                {
                  *(_BYTE *)(v4 + 48) |= 2u;
                }
              }
            }
          }
          goto LABEL_48;
        }
      }
      return (unsigned int)-1073741637;
    }
    return (unsigned int)v2;
  }
  return 3221225473LL;
}
