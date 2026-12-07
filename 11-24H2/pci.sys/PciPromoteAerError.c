/*
 * XREFs of PciPromoteAerError
 * Callers:
 *     PciPopulateAerErrorInfo
 * Callees:
 *     __security_check_cookie
 */

char __fastcall PciPromoteAerError(__int64 a1)
{
  unsigned __int8 v2; // dl
  __int64 v3; // r8
  unsigned int v4; // eax
  bool v5; // zf
  unsigned __int8 v6; // cl
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+40h] [rbp-20h]
  int v10; // [rsp+44h] [rbp-1Ch]
  int v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+4Ch] [rbp-14h]
  int v13; // [rsp+50h] [rbp-10h]
  int v14; // [rsp+54h] [rbp-Ch]

  *(_BYTE *)(a1 + 41) = 0;
  if ( *(_QWORD *)(a1 + 56) || !*(_BYTE *)(a1 + 112) )
  {
    return *(_BYTE *)(a1 + 41);
  }
  v2 = 0;
  do
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16 * (v2 + 4LL) + 8) + 216LL);
    if ( !*(_QWORD *)(a1 + 56) )
    {
      v4 = *(_DWORD *)(a1 + 36);
      if ( v4 == 2 )
      {
        v5 = *(_DWORD *)(v3 + 132) == 0;
      }
      else
      {
        if ( v4 > 1 )
        {
LABEL_10:
          *(_OWORD *)(a1 + 48) = *(_OWORD *)(a1 + 16 * (v2 + 4LL));
          goto LABEL_12;
        }
        v5 = *(_DWORD *)(v3 + 120) == 0;
      }
      if ( v5 )
      {
        goto LABEL_12;
      }
      goto LABEL_10;
    }
    *(_OWORD *)(a1 + 16 * (v2 + 3LL)) = *(_OWORD *)(a1 + 16 * (v2 + 4LL));
LABEL_12:
    ++v2;
  }
  while ( v2 < *(_BYTE *)(a1 + 112) );
  if ( *(_QWORD *)(a1 + 56) )
  {
    v9 = *(_DWORD *)(a1 + 36);
    v10 = *(_DWORD *)(a1 + 20);
    v11 = *(_DWORD *)(a1 + 32);
    v12 = *(_DWORD *)(a1 + 24);
    v13 = *(_DWORD *)(a1 + 28);
    v14 = *(_DWORD *)(a1 + 16);
    *(_BYTE *)(a1 + 41) = 1;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    *(_QWORD *)&Entry.Header.Length = 56LL;
    Entry.Header.Id = WheaEventLogEntryIdPciePromotedAerErr;
    Entry.Header.OwnerTag = 541672272;
    Entry.Header.Flags.AsULONG = 2;
    Entry.Header.PayloadLength = 24;
    WheaLogInternalEvent(&Entry);
    v6 = *(_BYTE *)(a1 + 112) - 1;
    *(_BYTE *)(a1 + 112) = v6;
    *(_OWORD *)(a1 + 16 * (v6 + 4LL)) = 0LL;
  }
  return *(_BYTE *)(a1 + 41);
}
