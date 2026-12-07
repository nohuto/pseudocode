/*
 * XREFs of IppTraceSessionMulticastOp
 * Callers:
 *     IppProcessAddSource
 *     IppProcessBlockSource
 *     IppProcessDropSource
 *     IppProcessSetMulticastFilter
 *     IppProcessUnblockSource
 *     IppValidateMulticastOptions
 * Callees:
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer
 */

void __fastcall IppTraceSessionMulticastOp(int a1, __int64 a2, int *a3, unsigned __int64 a4, __int64 a5, int a6)
{
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax

  if ( a6 < 0 )
  {
    if ( (_DWORD)a2 != 12 )
    {
      if ( a3 == &Ipv4Global )
      {
        if ( (unk_1402338AD & 8) != 0 )
        {
          if ( a5 )
          {
            v8 = *(unsigned int *)a5;
          }
          else
          {
            v8 = 0LL;
          }
          if ( a4 )
          {
            v10 = *(_DWORD *)a4;
          }
          else
          {
            LOBYTE(v10) = 0;
          }
          McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v8, a2, (__int64)a3, a1, v10, v8, 0, 0, 0LL, 0LL, a2, a6);
        }
      }
      else if ( (unk_1402338AD & 8) != 0 )
      {
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
          a5 != 0 ? 0x10 : 0,
          a4 & ((unsigned __int128)-(__int128)a4 >> 64),
          a5 & -(__int64)(a5 != 0),
          a1,
          0,
          0,
          a4 != 0 ? 0x10 : 0,
          a5 != 0 ? 0x10 : 0,
          a4 & ((unsigned __int128)-(__int128)a4 >> 64),
          a5 & -(__int64)(a5 != 0),
          a2,
          a6);
      }
    }
  }
  else if ( a3 == &Ipv4Global )
  {
    if ( (unk_1402338AD & 0x10) != 0 )
    {
      if ( a5 )
      {
        v7 = *(unsigned int *)a5;
      }
      else
      {
        v7 = 0LL;
      }
      if ( a4 )
      {
        v9 = *(_DWORD *)a4;
      }
      else
      {
        LOBYTE(v9) = 0;
      }
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v7, a2, (__int64)a3, a1, v9, v7, 0, 0, 0LL, 0LL);
    }
  }
  else if ( (unk_1402338AD & 0x10) != 0 )
  {
    McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
      a5 != 0 ? 0x10 : 0,
      a4 & ((unsigned __int128)-(__int128)a4 >> 64),
      a5 & -(__int64)(a5 != 0),
      a1,
      0,
      0,
      a4 != 0 ? 0x10 : 0,
      a5 != 0 ? 0x10 : 0,
      a4 & ((unsigned __int128)-(__int128)a4 >> 64),
      a5 & -(__int64)(a5 != 0));
  }
}
