/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1401D9D44
 * Callers:
 *     TxfLogRedoZeroData @ 0x140104ED4 (TxfLogRedoZeroData.c)
 *     TxfSetShortNameInfo @ 0x140105EA4 (TxfSetShortNameInfo.c)
 *     TxfDeleteFile @ 0x14019C8A8 (TxfDeleteFile.c)
 *     NtfsSetBasicInfo @ 0x1401A3650 (NtfsSetBasicInfo.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1401D9B9C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1401D9D1C (TxfAddStreamIdentityToLogRec.c)
 *     TxfAddFileIdentityToLogRec @ 0x1401D9E88 (TxfAddFileIdentityToLogRec.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1401DA004 (TxfFillLogRecFileNameAttribute.c)
 *     TxfLogModifySecurityRecord @ 0x1401DA0AC (TxfLogModifySecurityRecord.c)
 *     TxfAddLinkForRename @ 0x1401DABB0 (TxfAddLinkForRename.c)
 *     TxfAddHardLink @ 0x1401DB4FC (TxfAddHardLink.c)
 *     TxfNewFileCreate @ 0x1401DB8CC (TxfNewFileCreate.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1401DC660 (TxfWriteMoveAttrLogRecord.c)
 *     TxfWriteAttributeLogRecord @ 0x140257288 (TxfWriteAttributeLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x14028B554 (TxfDoWriteFileLogging.c)
 *     TxfSetAttrSize @ 0x140290388 (TxfSetAttrSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfAddUnicodeStringToLogRec(
        __int64 a1,
        _WORD *a2,
        unsigned int *a3,
        _WORD *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // r10
  __int64 result; // rax
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // r9d
  unsigned int v12; // r8d
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = (unsigned __int16 *)v13;
  v13[0] = 0LL;
  v13[1] = 0LL;
  result = (__int64)a5;
  if ( a5 )
    v5 = a5;
  if ( *v5 )
  {
    v8 = *a3;
    v9 = *a3 + 1;
    if ( v9 < *a3 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_21;
      v12 = 3222520;
    }
    else
    {
      v10 = v9 & 0xFFFFFFFE;
      if ( v10 != v8 )
      {
        if ( v10 < v8 )
        {
          *a3 = -1;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_21;
          v12 = 3222534;
          goto LABEL_20;
        }
        *a3 = v10;
        *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = "        ";
        *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = v10 - v8;
      }
      if ( *a3 > 0xFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 0x312C50u);
        ExRaiseStatus(-1073741675);
      }
      *a4 = *v5 >> 1;
      a4[1] = *(_WORD *)a3;
      v11 = *a3 + *v5;
      if ( v11 >= *a3 )
      {
        *a3 = v11;
        *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = *((_QWORD *)v5 + 1);
        result = 2LL * (unsigned __int16)*a2;
        *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = *v5;
        return result;
      }
      *a3 = -1;
      if ( !NtfsStatusDebugFlags )
LABEL_21:
        ExRaiseStatus(-1073741437);
      v12 = 3222616;
    }
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v12);
    goto LABEL_21;
  }
  *(_DWORD *)a4 = 0;
  return result;
}
