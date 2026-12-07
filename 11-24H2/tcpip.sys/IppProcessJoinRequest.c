/*
 * XREFs of IppProcessJoinRequest
 * Callers:
 *     IpNlpSetSessionInfo
 * Callees:
 *     IppCreateMulticastSessionState
 *     IppFindMulticastSessionState
 *     IppSetMulticastSessionState
 *     IppValidateMulticastOptions
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer
 */

__int64 __fastcall IppProcessJoinRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        IN_ADDR *a5,
        __int64 a6,
        __int64 a7)
{
  int *v7; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // r8
  _QWORD *MulticastSessionState; // rax
  __int64 v16; // rdx
  ULONG S_addr; // eax
  IN_ADDR v19; // eax

  v7 = *(int **)(a1 + 40);
  v13 = IppValidateMulticastOptions((__int64)v7, (unsigned __int64)a5, 0, 0LL, 1);
  if ( v13 < 0 )
  {
    goto LABEL_9;
  }
  MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
  if ( MulticastSessionState )
  {
    v12 = MulticastSessionState[7];
    if ( (*(_BYTE *)(*(_QWORD *)(v12 + 8) + 392LL) & 1) != 0 )
    {
      v13 = IppSetMulticastSessionState(v12, (__int64)MulticastSessionState, 0, 0, 0LL);
      if ( v13 >= 0 )
      {
        goto LABEL_3;
      }
      v16 = 9LL;
    }
    else
    {
      v16 = 4LL;
      v13 = -1073741811;
    }
LABEL_5:
    if ( v7 == &Ipv4Global )
    {
      if ( (unk_1402339CD & 8) != 0 )
      {
        if ( a5 )
        {
          S_addr = a5->S_un.S_addr;
        }
        else
        {
          LOBYTE(S_addr) = 0;
        }
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v12, v16, v14, 1, S_addr, 0, 0, 0, 0LL, 0LL, v16, v13);
      }
    }
    else if ( (unk_1402339CD & 8) != 0 )
    {
      McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
        (unsigned __int64)a5 & -(__int64)(a5 != 0LL),
        v16,
        v14,
        1,
        0,
        0,
        a5 != 0LL ? 0x10 : 0,
        0,
        (unsigned __int64)a5 & -(__int64)(a5 != 0LL),
        0LL,
        v16,
        v13);
    }
    return (unsigned int)v13;
  }
LABEL_3:
  v13 = IppCreateMulticastSessionState(v12, a2, a1, a5, a4, 1, 0, 0LL, a6, a7);
  if ( v13 < 0 )
  {
    v16 = 10LL;
    goto LABEL_5;
  }
LABEL_9:
  if ( v13 >= 0 )
  {
    if ( v7 == &Ipv4Global )
    {
      if ( (unk_1402339CD & 0x10) != 0 )
      {
        if ( a5 )
        {
          v19 = (IN_ADDR)a5->S_un.S_addr;
        }
        else
        {
          v19.S_un.S_un_b.s_b1 = 0;
        }
        McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v12, v11, v14, 1, v19.S_un.S_un_b.s_b1, 0, 0, 0, 0LL, 0LL);
      }
    }
    else if ( (unk_1402339CD & 0x10) != 0 )
    {
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
        (unsigned __int64)a5 & -(__int64)(a5 != 0LL),
        v11,
        v14,
        1,
        0,
        0,
        a5 != 0LL ? 0x10 : 0,
        0,
        (unsigned __int64)a5 & -(__int64)(a5 != 0LL),
        0LL);
    }
  }
  return (unsigned int)v13;
}
