/*
 * XREFs of IppTraceSessionMulticastOp @ 0x140048768
 * Callers:
 *     IppValidateMulticastOptions @ 0x140048680 (IppValidateMulticastOptions.c)
 *     IppProcessAddSource @ 0x14017BEF0 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14017C034 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14017C124 (IppProcessDropSource.c)
 *     IppProcessSetMulticastFilter @ 0x14017C204 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x14017C350 (IppProcessUnblockSource.c)
 * Callees:
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer @ 0x140115F58 (McTemplateK0qqqqqbr3br4_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer @ 0x14017C54C (McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer.c)
 */

void __fastcall IppTraceSessionMulticastOp(int a1, int a2, int *a3, unsigned __int64 a4, int *a5, int a6)
{
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // eax

  if ( a6 < 0 )
  {
    if ( a2 != 12 )
    {
      if ( a3 == &Ipv4Global )
      {
        if ( (byte_1402339CD & 8) != 0 )
        {
          if ( a5 )
            v8 = *a5;
          else
            v8 = 0;
          if ( a4 )
            v10 = *(_DWORD *)a4;
          else
            LOBYTE(v10) = 0;
          McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v8, a2, (_DWORD)a3, a1, v10, v8, 0, 0, 0LL, 0LL, a2, a6);
        }
      }
      else if ( (byte_1402339CD & 8) != 0 )
      {
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
          a5 != 0LL ? 0x10 : 0,
          a4 & ((unsigned __int128)-(__int128)a4 >> 64),
          a5 != 0LL ? (unsigned int)a5 : 0,
          a1,
          0,
          0,
          a4 != 0 ? 0x10 : 0,
          a5 != 0LL ? 0x10 : 0,
          a4 & ((unsigned __int128)-(__int128)a4 >> 64),
          (unsigned __int64)a5 & -(__int64)(a5 != 0LL),
          a2,
          a6);
      }
    }
  }
  else if ( a3 == &Ipv4Global )
  {
    if ( (byte_1402339CD & 0x10) != 0 )
    {
      if ( a5 )
        v7 = *a5;
      else
        v7 = 0;
      if ( a4 )
        v9 = *(_DWORD *)a4;
      else
        LOBYTE(v9) = 0;
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v7, a2, (_DWORD)a3, a1, v9, v7, 0, 0, 0LL, 0LL);
    }
  }
  else if ( (byte_1402339CD & 0x10) != 0 )
  {
    McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
      a5 != 0LL ? 0x10 : 0,
      a4 & ((unsigned __int128)-(__int128)a4 >> 64),
      a5 != 0LL ? (unsigned int)a5 : 0,
      a1,
      0,
      0,
      a4 != 0 ? 0x10 : 0,
      a5 != 0LL ? 0x10 : 0,
      a4 & ((unsigned __int128)-(__int128)a4 >> 64),
      (unsigned __int64)a5 & -(__int64)(a5 != 0LL));
  }
}
