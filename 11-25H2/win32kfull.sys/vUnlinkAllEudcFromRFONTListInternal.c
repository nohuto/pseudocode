/*
 * XREFs of ?vUnlinkAllEudcFromRFONTListInternal@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?prfntActive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     vMakeInactiveHelper
 */

void __fastcall vUnlinkAllEudcFromRFONTListInternal(HDEV a1)
{
  struct _LIST_ENTRY *v1; // rax
  _LIST_ENTRY *Flink; // rbx
  unsigned int i; // edi
  _LIST_ENTRY *v4; // rcx
  _LIST_ENTRY *v5; // rcx
  struct _LIST_ENTRY *v6; // rax
  _LIST_ENTRY *v7; // rbx
  unsigned int j; // edi
  _LIST_ENTRY *v9; // rcx
  _LIST_ENTRY *v10; // rcx
  HDEV v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v11 = a1;
  v1 = PDEVOBJ::prfntActive((PDEVOBJ *)&v11);
  Flink = v1->Flink;
  if ( v1->Flink != v1 )
  {
    v12 = 0LL;
    do
    {
      if ( Flink[3].Blink )
      {
        vMakeInactiveHelper((_LIST_ENTRY *)((char *)Flink + 56));
      }
      if ( Flink[4].Flink )
      {
        vMakeInactiveHelper(Flink + 4);
      }
      if ( Flink[4].Blink )
      {
        vMakeInactiveHelper((_LIST_ENTRY *)((char *)Flink + 72));
      }
      if ( Flink[5].Flink )
      {
        for ( i = 0; i < LODWORD(Flink[11].Flink); ++i )
        {
          v4 = (_LIST_ENTRY *)((char *)Flink[5].Flink + 8 * i);
          if ( v4->Flink )
          {
            vMakeInactiveHelper(v4);
          }
        }
        v5 = Flink[5].Flink;
        if ( v5 != (_LIST_ENTRY *)&Flink[5].Blink )
        {
          Win32FreePool(v5);
        }
        *(_LIST_ENTRY **)((char *)&Flink[10].Blink + 4) = 0LL;
        Flink[5].Flink = 0LL;
        LODWORD(Flink[10].Blink) = 0;
      }
      Flink[-35].Blink[7].Blink = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v12);
      Flink = Flink->Flink;
    }
    while ( Flink != PDEVOBJ::prfntActive((PDEVOBJ *)&v11) );
  }
  v6 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v11);
  v7 = v6->Flink;
  if ( v6->Flink != v6 )
  {
    v12 = 0LL;
    do
    {
      if ( v7[3].Blink )
      {
        vMakeInactiveHelper((_LIST_ENTRY *)((char *)v7 + 56));
      }
      if ( v7[4].Flink )
      {
        vMakeInactiveHelper(v7 + 4);
      }
      if ( v7[4].Blink )
      {
        vMakeInactiveHelper((_LIST_ENTRY *)((char *)v7 + 72));
      }
      if ( v7[5].Flink )
      {
        for ( j = 0; j < LODWORD(v7[11].Flink); ++j )
        {
          v9 = (_LIST_ENTRY *)((char *)v7[5].Flink + 8 * j);
          if ( v9->Flink )
          {
            vMakeInactiveHelper(v9);
          }
        }
        v10 = v7[5].Flink;
        if ( v10 != (_LIST_ENTRY *)&v7[5].Blink )
        {
          Win32FreePool(v10);
        }
        *(_LIST_ENTRY **)((char *)&v7[10].Blink + 4) = 0LL;
        v7[5].Flink = 0LL;
        LODWORD(v7[10].Blink) = 0;
      }
      v7[-35].Blink[7].Blink = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v12);
      v7 = v7->Flink;
    }
    while ( v7 != PDEVOBJ::prfntInactive((PDEVOBJ *)&v11) );
  }
}
