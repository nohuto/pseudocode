/*
 * XREFs of IppProcessLeaveRequest @ 0x140116048
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppValidateMulticastOptions @ 0x140048720 (IppValidateMulticastOptions.c)
 *     IppFindMulticastSessionState @ 0x140048AE4 (IppFindMulticastSessionState.c)
 *     IppSetMulticastSessionState @ 0x140049A78 (IppSetMulticastSessionState.c)
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer @ 0x1401161F8 (McTemplateK0qqqqqbr3br4_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer @ 0x14017C33C (McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppProcessLeaveRequest(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // edx
  int v9; // edi
  int v10; // r8d
  _QWORD *MulticastSessionState; // rax
  __int64 v12; // rcx
  int v13; // edx
  int *v14; // rcx
  int *v15; // rcx
  int v17; // eax
  int v18; // eax

  v9 = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), a4, 0, 0LL, 2);
  if ( v9 >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, (const void *)a4, a3);
    if ( !MulticastSessionState )
    {
      v9 = -1073741503;
      v13 = 5;
LABEL_5:
      v14 = *(int **)(a1 + 40);
      if ( v14 == &Ipv4Global )
      {
        if ( (byte_1402338AD & 8) != 0 )
        {
          if ( a4 )
            v17 = *(_DWORD *)a4;
          else
            LOBYTE(v17) = 0;
          McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer((_DWORD)v14, v13, v10, 2, v17, 0, 0, 0, 0LL, 0LL, v13, v9);
        }
      }
      else if ( (byte_1402338AD & 8) != 0 )
      {
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
          a4 != 0 ? a4 : 0,
          v13,
          v10,
          2,
          0,
          0,
          a4 != 0 ? 0x10 : 0,
          0,
          a4 & -(__int64)(a4 != 0),
          0LL,
          v13,
          v9);
      }
      return (unsigned int)v9;
    }
    v9 = IppSetMulticastSessionState(v12, (__int64)MulticastSessionState, 0, 0, 0LL);
    if ( v9 < 0 )
    {
      v13 = 9;
      goto LABEL_5;
    }
  }
  v15 = *(int **)(a1 + 40);
  if ( v9 >= 0 )
  {
    if ( v15 == &Ipv4Global )
    {
      if ( (byte_1402338AD & 0x10) != 0 )
      {
        if ( a4 )
          v18 = *(_DWORD *)a4;
        else
          LOBYTE(v18) = 0;
        McTemplateK0qqqqqbr3br4_EtwWriteTransfer((_DWORD)v15, v8, v10, 2, v18, 0, 0, 0, 0LL, 0LL);
      }
    }
    else if ( (byte_1402338AD & 0x10) != 0 )
    {
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
        a4 != 0 ? a4 : 0,
        v8,
        v10,
        2,
        0,
        0,
        a4 != 0 ? 0x10 : 0,
        0,
        a4 & -(__int64)(a4 != 0),
        0LL);
    }
  }
  return (unsigned int)v9;
}
