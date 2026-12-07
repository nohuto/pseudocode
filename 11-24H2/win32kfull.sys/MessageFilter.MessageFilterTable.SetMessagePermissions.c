/*
 * XREFs of ?SetMessagePermissions@MessageFilterTable@MessageFilter@@QEAA_NIUMessageFilterPermissions@2@@Z
 * Callers:
 *     ?SetMessageFilterPermissions@tagPROCESSINFO@@QEAA_NI_N@Z
 *     ?SetWindowMessageFilterPermissions@tagPROCESSINFO@@QEAA_NPEAUtagWND@@IUMessageFilterPermissions@MessageFilter@@@Z
 * Callees:
 *     ?_CreateMessageRange@MessageFilterTable@MessageFilter@@AEAAPEAUMessageRange@12@_K@Z
 */

char __fastcall MessageFilter::MessageFilterTable::SetMessagePermissions(
        unsigned __int64 a1,
        unsigned __int16 a2,
        __int16 a3)
{
  char v3; // di
  char v4; // bl
  unsigned __int64 v5; // r11
  __int64 v6; // rsi
  __int64 v7; // r10
  int v8; // r14d
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  struct MessageFilter::MessageFilterTable::MessageRange *MessageRange; // rax
  unsigned __int64 v13; // [rsp+50h] [rbp+8h]
  char v14; // [rsp+61h] [rbp+19h]

  v14 = HIBYTE(a3);
  v3 = 1 << (a2 & 7);
  v4 = a3;
  v5 = (unsigned __int64)a2 >> 9;
  v6 = (unsigned __int16)(a2 & 0x1FF) >> 3;
  v7 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
  v8 = *(_DWORD *)(a1 + 4) >> 5;
  v9 = v5 & v7;
  if ( v8 )
  {
    v13 = v5 & v7;
    v10 = *(_QWORD *)(a1 + 8)
        + 8LL
        * ((37
          * (BYTE6(v13)
           + 37
           * (BYTE5(v13)
            + 37
            * (BYTE4(v13)
             + 37 * (BYTE3(v13) + 37 * (BYTE2(v13) + 37 * (BYTE1(v13) + 37 * ((unsigned __int8)v9 + 11623883)))))))
          + HIBYTE(v13)) & (unsigned int)(v8 - 1));
    while ( 1 )
    {
      v10 = *(_QWORD *)v10;
      if ( (v10 & 1) != 0 )
      {
        break;
      }
      if ( v9 == (v7 & *(_QWORD *)(v10 + 8)) )
      {
        if ( v10 )
        {
          goto LABEL_8;
        }
        break;
      }
    }
  }
  if ( !a3 )
  {
    goto LABEL_14;
  }
  MessageRange = MessageFilter::MessageFilterTable::_CreateMessageRange(a1, v5);
  v10 = (__int64)MessageRange;
  if ( MessageRange )
  {
LABEL_8:
    if ( v4 )
    {
      *(_BYTE *)(v6 + v10 + 16) |= v3;
    }
    else
    {
      *(_BYTE *)(v6 + v10 + 16) &= ~v3;
    }
    if ( v14 )
    {
      *(_BYTE *)(v6 + v10 + 80) |= v3;
    }
    else
    {
      *(_BYTE *)(v6 + v10 + 80) &= ~v3;
    }
LABEL_14:
    LOBYTE(MessageRange) = 1;
  }
  return (char)MessageRange;
}
