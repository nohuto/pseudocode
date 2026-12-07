/*
 * XREFs of WheapOfflineRow
 * Callers:
 *     WheaPageOfflineAndPersist
 * Callees:
 *     __security_check_cookie
 *     WheaAttemptRowOffline
 *     WheaLogInternalEvent
 *     WheapAttemptPhysicalPageOffline
 */

__int64 __fastcall WheapOfflineRow(__int128 *a1, _WHEA_RECOVERY_CONTEXT *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v6; // r15d
  int MemoryDetails; // r14d
  __int128 v8; // xmm0
  PAGE_OFFLINE_ERROR_TYPES v9; // eax
  __int128 v10; // xmm1
  UINT32 v11; // eax
  signed __int64 v12; // rsi
  __int64 v14; // [rsp+40h] [rbp-69h] BYREF
  __int64 v15; // [rsp+48h] [rbp-61h] BYREF
  __int128 v16; // [rsp+50h] [rbp-59h] BYREF
  char v17; // [rsp+60h] [rbp-49h]
  _MEMORY_DEFECT MemDefect; // [rsp+68h] [rbp-41h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+90h] [rbp-19h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+7h]
  __int64 v21; // [rsp+B8h] [rbp+Fh]
  int v22; // [rsp+C0h] [rbp+17h]
  int v23; // [rsp+C4h] [rbp+1Bh]
  int v24; // [rsp+C8h] [rbp+1Fh]

  v14 = 0LL;
  v15 = 0LL;
  v3 = -1LL;
  memset(&MemDefect, 0, sizeof(MemDefect));
  v4 = -1LL;
  v17 = 0;
  v6 = 0;
  v16 = 0LL;
  MemoryDetails = PshedGetMemoryDetails(&v16);
  if ( MemoryDetails < 0 )
  {
    v6 = 1;
    goto LABEL_37;
  }
  if ( ((*(_DWORD *)((char *)&v16 + 2) >> 1) & 1) != 0 && BYTE8(v16) )
  {
    v6 = 5;
LABEL_6:
    MemoryDetails = -1073741637;
    goto LABEL_37;
  }
  if ( (BYTE2(v16) & 4) == 0
    || (BYTE2(v16) & 8) == 0
    || ((*(_DWORD *)((char *)&v16 + 2) >> 1) & 1) == 0
    || (BYTE2(v16) & 1) == 0 )
  {
    v6 = 7;
    goto LABEL_36;
  }
  v8 = *a1;
  v9 = *((_DWORD *)a1 + 8);
  v10 = a1[1];
  MemDefect.ErrType = v9;
  *(_OWORD *)&MemDefect.Version = v8;
  *(_OWORD *)&MemDefect.DimmInfo.DimmAddress.Ddr5.Column = v10;
  if ( WORD3(v16) == 4 )
  {
    if ( v9 != RowErrorDdr4 )
    {
LABEL_13:
      v6 = 10;
LABEL_36:
      MemoryDetails = -1073741823;
      goto LABEL_37;
    }
    MemDefect.DimmInfo.DimmAddress.Ddr4.Column = 0;
    MemDefect.DimmInfo.ValidBits.AsUINT32 |= 0x400u;
  }
  else
  {
    if ( WORD3(v16) != 5 )
    {
      goto LABEL_34;
    }
    if ( v9 != RowErrorDdr5 )
    {
      goto LABEL_13;
    }
    MemDefect.DimmInfo.DimmAddress.Ddr4.Column = 0;
    MemDefect.DimmInfo.ValidBits.AsUINT32 |= 0x800u;
  }
  MemoryDetails = PshedTranslateDimmAddress((__int64)&MemDefect.DimmInfo, (__int64)&v14);
  if ( MemoryDetails < 0 )
  {
    v6 = 3;
    goto LABEL_37;
  }
  if ( WORD3(v16) == 4 )
  {
    v11 = *(unsigned __int16 *)((char *)&v16 + 9) - 1;
    MemDefect.DimmInfo.ValidBits.AsUINT32 |= 0x400u;
    goto LABEL_24;
  }
  if ( WORD3(v16) != 5 )
  {
LABEL_34:
    v6 = 9;
    goto LABEL_6;
  }
  v11 = *(unsigned __int16 *)((char *)&v16 + 9) - 1;
  MemDefect.DimmInfo.ValidBits.AsUINT32 |= 0x800u;
LABEL_24:
  MemDefect.DimmInfo.DimmAddress.Ddr4.Column = v11;
  MemoryDetails = PshedTranslateDimmAddress((__int64)&MemDefect.DimmInfo, (__int64)&v15);
  if ( MemoryDetails < 0 )
  {
    v6 = 4;
    goto LABEL_37;
  }
  v4 = v15 >> 12;
  v3 = v14 >> 12;
  if ( (v15 >> 12) - (v14 >> 12) + 1 > *(unsigned __int16 *)((char *)&v16 + 11) )
  {
    v6 = 6;
    goto LABEL_36;
  }
  if ( *(_BYTE *)off_140E098C8 )
  {
    WheaAttemptRowOffline(v14 >> 12, &MemDefect, v4 - v3 + 1, a2);
  }
  else if ( v3 <= v4 )
  {
    v12 = v14 >> 12;
    do
    {
      WheapAttemptPhysicalPageOffline((LARGE_INTEGER)(v12 << 12), v12, (__int128 *)&MemDefect, 1, 0, 0, 0, (__int64)a2);
      ++v12;
    }
    while ( v12 <= v4 );
  }
LABEL_37:
  Entry.Header.Type = WheaEventLogEntryTypeInformational;
  v21 = v4;
  v22 = v4 - v3;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Version = 1;
  Entry.Header.Length = 60;
  Entry.Header.Id = WheaEventLogEntryIdRowOfflineEvent;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 28;
  v20 = v3;
  v23 = MemoryDetails;
  v24 = v6;
  WheaLogInternalEvent(&Entry);
  return (unsigned int)MemoryDetails;
}
