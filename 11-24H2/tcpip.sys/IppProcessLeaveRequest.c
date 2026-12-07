/*
 * XREFs of IppProcessLeaveRequest
 * Callers:
 *     IpNlpSetSessionInfo
 * Callees:
 *     IppFindMulticastSessionState
 *     IppSetMulticastSessionState
 *     IppValidateMulticastOptions
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer
 */

__int64 __fastcall IppProcessLeaveRequest(__int64 a1, __int64 a2, int a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  int v9; // edi
  __int64 v10; // r8
  _QWORD *MulticastSessionState; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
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
      v13 = 5LL;
LABEL_5:
      v14 = *(int **)(a1 + 40);
      if ( v14 == &Ipv4Global )
      {
        if ( (unk_1402339CD & 8) != 0 )
        {
          if ( a4 )
          {
            v17 = *(_DWORD *)a4;
          }
          else
          {
            LOBYTE(v17) = 0;
          }
          McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer((__int64)v14, v13, v10, 2, v17, 0, 0, 0, 0LL, 0LL, v13, v9);
        }
      }
      else if ( (unk_1402339CD & 8) != 0 )
      {
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
          a4 & -(__int64)(a4 != 0),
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
      v13 = 9LL;
      goto LABEL_5;
    }
  }
  v15 = *(int **)(a1 + 40);
  if ( v9 >= 0 )
  {
    if ( v15 == &Ipv4Global )
    {
      if ( (unk_1402339CD & 0x10) != 0 )
      {
        if ( a4 )
        {
          v18 = *(_DWORD *)a4;
        }
        else
        {
          LOBYTE(v18) = 0;
        }
        McTemplateK0qqqqqbr3br4_EtwWriteTransfer((__int64)v15, v8, v10, 2, v18, 0, 0, 0, 0LL, 0LL);
      }
    }
    else if ( (unk_1402339CD & 0x10) != 0 )
    {
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
        a4 & -(__int64)(a4 != 0),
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
