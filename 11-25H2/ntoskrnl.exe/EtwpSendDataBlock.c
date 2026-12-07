/*
 * XREFs of EtwpSendDataBlock
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueueNotification
 *     KeQueryTimeIncrement
 */

__int64 __fastcall EtwpSendDataBlock(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  __int128 *v4; // r11
  unsigned int v5; // r14d
  __int64 v7; // rbx
  unsigned int v8; // r10d
  char v9; // r15
  __int64 v10; // r12
  __int64 v11; // r13
  unsigned int i; // eax
  __int64 v13; // r11
  __int64 v14; // r9
  unsigned __int8 v15; // cl
  int v16; // r8d
  int v17; // r10d
  int v18; // r9d
  __int64 v19; // rcx
  unsigned int v20; // eax
  _WORD v21[2]; // [rsp+48h] [rbp-61h] BYREF
  int v22; // [rsp+4Ch] [rbp-5Dh]
  int v23; // [rsp+50h] [rbp-59h]
  int v24; // [rsp+54h] [rbp-55h]
  __int128 v25; // [rsp+58h] [rbp-51h] BYREF

  v3 = *(_WORD *)(a1 + 98);
  v4 = 0LL;
  v5 = 0;
  v25 = 0LL;
  if ( (v3 & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(a1 + 88) )
    {
      if ( *(_DWORD *)a2 == 3 )
      {
        if ( (*(_BYTE *)(a1 + 98) & 8) != 0 )
        {
          v13 = *(_QWORD *)(a1 + 32);
          v14 = *(_QWORD *)(a1 + 80);
          LOBYTE(a2) = *(_BYTE *)(a2 + 112);
          v15 = *(_BYTE *)(v13 + 90);
          v16 = *(_DWORD *)(v13 + 80);
          v17 = *(_DWORD *)(v13 + 84);
          v21[0] = *(_WORD *)(v13 + 88);
          v21[1] = v15;
          v22 = v16;
          v23 = v17;
          v24 = 0;
          guard_dispatch_icall_no_overrides(v13 + 40, a2, v21, v14);
        }
        else
        {
          v8 = *(_DWORD *)(a2 + 72);
          v9 = v8 != 0 ? *(_BYTE *)(a2 + 76) : 0;
          v10 = *(_QWORD *)(a2 + 96) & -(__int64)(v8 != 0);
          v11 = *(_QWORD *)(a2 + 88) & -(__int64)(v8 != 0);
          for ( i = 0; i < *(_DWORD *)(a2 + 116); ++i )
          {
            a3 = 2LL * i;
            v18 = *(_DWORD *)(a2 + 16LL * i + 132);
            if ( v18 >= 0 || v18 == 0x80000000 )
            {
              v19 = *(_QWORD *)(a2 + 16LL * i + 120);
              v4 = &v25;
              v20 = *(_DWORD *)(a2 + 16LL * i + 128);
              *(_QWORD *)&v25 = a2 + v19;
              *((_QWORD *)&v25 + 1) = __PAIR64__(v18, v20);
              break;
            }
          }
          LOBYTE(a3) = v9;
          guard_dispatch_icall_no_overrides(a2 + 56, v8, a3, v11, v10, v4, v7);
        }
      }
      else
      {
        v5 = -1073741811;
      }
      KeQueryTimeIncrement();
    }
  }
  else if ( (v3 & 2) != 0 )
  {
    return (unsigned int)EtwpQueueNotification(*(_QWORD *)(a1 + 80), a2, a1);
  }
  return v5;
}
