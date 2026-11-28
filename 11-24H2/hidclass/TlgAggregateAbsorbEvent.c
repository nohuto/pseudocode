/*
 * XREFs of TlgAggregateAbsorbEvent @ 0x18001C684
 * Callers:
 *     _tlgWriteAgg @ 0x18001C5F0 (_tlgWriteAgg.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x18001C770 (InsertEventEntryInLookUpTable.c)
 */

NTSTATUS __fastcall TlgAggregateAbsorbEvent(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        unsigned __int8 a3,
        _EVENT_DATA_DESCRIPTOR *UserData)
{
  ULONG UserDataCount; // ebx
  NTSTATUS result; // eax
  unsigned __int64 Ptr; // rcx
  unsigned __int8 v8; // r10
  unsigned __int64 v9; // r11
  char *v10; // rcx
  char v11; // al
  char v14; // al
  char v15; // r8
  char v16; // dl
  __int64 v17; // rax

  UserDataCount = a3;
  result = -1073741811;
  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_180031110 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    Ptr = UserData[1].Ptr;
    v8 = 0;
    v9 = Ptr + UserData[1].Size;
    v10 = (char *)(Ptr + 2);
    do
      v11 = *v10++;
    while ( v11 < 0 );
    while ( *v10++ )
      ;
    while ( (unsigned __int64)v10 < v9 )
    {
      while ( *v10++ )
        ;
      if ( *v10 >= 0 )
        break;
      v14 = v10[1];
      v15 = *v10 & 0x7F;
      v10 += 2;
      if ( v14 >= 0 )
        break;
      while ( 1 )
      {
        v16 = *v10;
        if ( *v10 >= 0 )
          break;
        if ( v16 != (char)0x80 )
          goto LABEL_15;
        ++v10;
      }
      if ( v15 != 9 || (unsigned __int8)(v16 - 113) > 2u )
        break;
      v17 = v8++;
      UserData[v17 + 2].Reserved1 = v16;
    }
LABEL_15:
    if ( v8 )
      return InsertEventEntryInLookUpTable((_DWORD)v10, (_DWORD)a2, (_BYTE)UserDataCount, (_DWORD)UserData, v8);
    else
      return EtwWriteTransfer(RegHandle, a2, 0LL, 0LL, UserDataCount, UserData);
  }
  return result;
}
