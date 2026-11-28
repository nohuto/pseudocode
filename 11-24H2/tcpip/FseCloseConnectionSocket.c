/*
 * XREFs of FseCloseConnectionSocket @ 0x1401B09A4
 * Callers:
 *     CloseSocketForPartition @ 0x1401AFFB8 (CloseSocketForPartition.c)
 * Callees:
 *     WPP_SF__guid_d @ 0x14016FF6C (WPP_SF__guid_d.c)
 *     WPP_SF__guid_ @ 0x1401AF0D0 (WPP_SF__guid_.c)
 *     FseAllocateSocketOpContext @ 0x1401B086C (FseAllocateSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1401B0E38 (FseWskEnqueueOp.c)
 */

__int64 __fastcall FseCloseConnectionSocket(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-18h]
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+8h] BYREF

  ListEntry = 0LL;
  v2 = *(_QWORD *)(a1 + 168);
  v4 = FseAllocateSocketOpContext(a1, a2, 0, 0, &ListEntry);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 44) == 4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids,
          v2 + 24);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids,
        v2 + 24);
    }
    FseWskEnqueueOp(ListEntry);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    LODWORD(v7) = v4;
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids,
      v2 + 24,
      v7);
  }
  return v5;
}
