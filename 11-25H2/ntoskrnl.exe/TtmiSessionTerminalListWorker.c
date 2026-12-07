/*
 * XREFs of TtmiSessionTerminalListWorker
 * Callers:
 *     TtmpSessionWorker
 * Callees:
 *     memset_0
 *     ObfDereferenceObject
 *     TtmiEvacuateDevices
 *     TtmiLogTerminalCleanup
 *     TtmiLogTerminalDisplayStateChangedEvent
 *     TtmiPurgeSessionPowerRequestEntries
 *     TtmiUpdateActiveTerminalCount
 *     TtmiWriteEventToAllQueues
 *     TtmpDereferenceSessionMaybeLast
 *     TtmpUpdateTerminalState
 */

void __fastcall TtmiSessionTerminalListWorker(__int64 a1, char *a2, _BYTE *a3)
{
  __int64 v3; // r12
  __int64 v4; // rbx
  char v5; // r15
  char v8; // r10
  unsigned int *v9; // r14
  _DWORD *v10; // rsi
  int v11; // eax
  unsigned int v12; // r8d
  void ***v13; // rax
  __int64 v14; // rcx
  bool v15; // zf
  char v16; // dl
  char v17; // al
  _QWORD *v18; // rcx
  void **v19; // rax
  _BYTE *v20; // rdx
  unsigned int v21; // eax
  __int64 *i; // rcx
  int v23; // edx
  int v24; // r8d
  void ***v25; // [rsp+20h] [rbp-E0h]
  __int128 v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+40h] [rbp-C0h]
  char v28; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v29; // [rsp+2A8h] [rbp+1A8h] BYREF
  _BYTE *v30; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v31; // [rsp+2B8h] [rbp+1B8h]

  v30 = a3;
  v3 = a1 + 40;
  v29 = 0;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0;
  v28 = 0;
  *a2 = 0;
  *a3 = 0;
  if ( v4 != a1 + 40 )
  {
    v8 = 1;
    do
    {
      v9 = (unsigned int *)(v4 + 36);
      v10 = (_DWORD *)v4;
      v11 = *(_DWORD *)(v4 + 36);
      if ( ((unsigned __int8)v11 & (unsigned __int8)v8) != 0 )
      {
        v12 = *(_DWORD *)(v4 + 28);
        v13 = (void ***)(v4 + 8);
        v14 = v4;
        v4 = *(_QWORD *)(v4 + 8);
        v25 = v13;
        v31 = v12;
        TtmiLogTerminalCleanup(v14);
        if ( (*v9 & 0x10) != 0 )
        {
          v15 = TtmiUpdateActiveTerminalCount((_DWORD *)a1, 0, 26) == 0;
          v17 = v16 + 1;
          if ( !v15 )
          {
            *a2 = v17;
          }
        }
        else
        {
          v17 = 1;
        }
        if ( v10[8] )
        {
          v5 = v17;
        }
        if ( TtmiEvacuateDevices(a1, (__int64)v10) )
        {
          *v30 = 1;
        }
        v18 = *(_QWORD **)v10;
        if ( *(_DWORD **)(*(_QWORD *)v10 + 8LL) != v10 || (v19 = *v25, **v25 != v10) )
        {
          __fastfail(3u);
        }
        *v19 = v18;
        v18[1] = v19;
        *((_QWORD *)v10 + 2) = 0LL;
        TtmpDereferenceSessionMaybeLast((volatile signed __int32 *)a1);
        v20 = (_BYTE *)(*(_QWORD *)(a1 + 64) + ((unsigned __int64)v31 >> 3));
        *v20 &= ~(1 << (v31 & 7));
        v21 = *v9;
        *((_QWORD *)v10 + 2) = 0LL;
        v10[6] = 1417180244;
        *v9 = v21 & 0xFFFFFFFC | 2;
        ObfDereferenceObject(v10);
        v8 = 1;
      }
      else if ( (v11 & 4) != 0 )
      {
        *v9 = v11 & 0xFFFFFFFB;
        TtmpUpdateTerminalState(a1, v4, &v29, &v28);
        if ( v28 )
        {
          for ( i = *(__int64 **)(a1 + 96); i != (__int64 *)(a1 + 96); i = (__int64 *)*i )
          {
            if ( *((_DWORD *)i + 149) == *(_DWORD *)(v4 + 28) )
            {
              *((_DWORD *)i + 150) |= 0x40u;
            }
          }
          memset_0(&v26, 0, 0x220uLL);
          v23 = *(_DWORD *)(v4 + 276);
          v24 = *(_DWORD *)(v4 + 280);
          DWORD2(v26) = *(_DWORD *)(v4 + 28);
          HIDWORD(v26) = v23;
          v27 = v24;
          LODWORD(v26) = 2;
          TtmiLogTerminalDisplayStateChangedEvent(SDWORD2(v26), v23, v24);
          TtmiWriteEventToAllQueues(a1, &v26);
          v8 = 1;
          *v30 = 1;
        }
        else
        {
          v8 = 1;
        }
        if ( v29
          && TtmiUpdateActiveTerminalCount((_DWORD *)a1, (*(_DWORD *)(v4 + 36) & 0x10) != 0, *(_DWORD *)(v4 + 44)) )
        {
          *a2 = v8;
        }
      }
      v4 = *(_QWORD *)v4;
    }
    while ( v4 != v3 );
    if ( v5 )
    {
      TtmiPurgeSessionPowerRequestEntries(a1);
    }
  }
}
