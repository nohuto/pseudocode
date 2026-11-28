/*
 * XREFs of IppProcessJoinRequest @ 0x14004846C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppValidateMulticastOptions @ 0x140048680 (IppValidateMulticastOptions.c)
 *     IppFindMulticastSessionState @ 0x140048A44 (IppFindMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x140048FC4 (IppCreateMulticastSessionState.c)
 *     IppSetMulticastSessionState @ 0x1400499D8 (IppSetMulticastSessionState.c)
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer @ 0x140115F58 (McTemplateK0qqqqqbr3br4_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer @ 0x14017C54C (McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppProcessJoinRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int *a5,
        __int64 a6,
        __int64 a7)
{
  int *v7; // rsi
  int v11; // edx
  __int64 v12; // rcx
  int v13; // edi
  int v14; // r8d
  __int64 MulticastSessionState; // rax
  int v16; // edx
  int v18; // eax
  int v19; // eax

  v7 = *(int **)(a1 + 40);
  v13 = IppValidateMulticastOptions((_DWORD)v7, (_DWORD)a5, 0, 0, 1);
  if ( v13 < 0 )
    goto LABEL_9;
  MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
  if ( MulticastSessionState )
  {
    v12 = *(_QWORD *)(MulticastSessionState + 56);
    if ( (*(_BYTE *)(*(_QWORD *)(v12 + 8) + 392LL) & 1) != 0 )
    {
      v13 = IppSetMulticastSessionState(v12, MulticastSessionState, 0, 0, 0LL);
      if ( v13 >= 0 )
        goto LABEL_3;
      v16 = 9;
    }
    else
    {
      v16 = 4;
      v13 = -1073741811;
    }
LABEL_5:
    if ( v7 == &Ipv4Global )
    {
      if ( (byte_1402339CD & 8) != 0 )
      {
        if ( a5 )
          v18 = *a5;
        else
          LOBYTE(v18) = 0;
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v12, v16, v14, 1, v18, 0, 0, 0, 0LL, 0LL, v16, v13);
      }
    }
    else if ( (byte_1402339CD & 8) != 0 )
    {
      McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
        a5 != 0LL ? (unsigned int)a5 : 0,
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
  v13 = IppCreateMulticastSessionState(v12, a2, a1, (_DWORD)a5, a4, 1, 0, 0, a6, a7);
  if ( v13 < 0 )
  {
    v16 = 10;
    goto LABEL_5;
  }
LABEL_9:
  if ( v13 >= 0 )
  {
    if ( v7 == &Ipv4Global )
    {
      if ( (byte_1402339CD & 0x10) != 0 )
      {
        if ( a5 )
          v19 = *a5;
        else
          LOBYTE(v19) = 0;
        McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v12, v11, v14, 1, v19, 0, 0, 0, 0LL, 0LL);
      }
    }
    else if ( (byte_1402339CD & 0x10) != 0 )
    {
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
        a5 != 0LL ? (unsigned int)a5 : 0,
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
