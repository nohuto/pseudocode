/*
 * XREFs of KiAdjustTimerDueTimes
 * Callers:
 *     KiAdjustTimersAfterDripsExit
 *     KiSetSystemTimeDpc
 * Callees:
 *     KeYieldProcessorEx
 *     KiAdjustTimer2DueTimes
 *     KiInsertTimerTable
 *     KiRemoveEntryTimer
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 */

char __fastcall KiAdjustTimerDueTimes(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  unsigned int i; // r15d
  unsigned int v5; // r14d
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  volatile signed __int64 *v8; // rax
  __int64 v9; // rdx
  char v10; // r8
  _QWORD *v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _KTIMER *v14; // rbx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 QuadPart; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int8 v21; // r10
  struct _KDPC *v22; // rdi
  char v23; // cl
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned int v26; // r9d
  bool inserted; // al
  char result; // al
  int v29; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int64 *v30; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v31; // [rsp+40h] [rbp-38h] BYREF
  _QWORD **v32; // [rsp+48h] [rbp-30h]
  __int128 v33; // [rsp+50h] [rbp-28h]
  __int64 v34; // [rsp+60h] [rbp-18h]
  char v38; // [rsp+D8h] [rbp+60h] BYREF

  v32 = &v31;
  v3 = a2 + 512;
  v38 = 0;
  v31 = &v31;
  for ( i = 0; i < 2; ++i )
  {
    v5 = 0;
    v6 = v3;
    do
    {
      v29 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v29);
        }
        while ( *(_QWORD *)v6 );
      }
      v30 = (volatile signed __int64 *)v6;
      v7 = *(_QWORD **)(v6 + 8);
      v8 = (volatile signed __int64 *)v6;
      if ( v7 != (_QWORD *)(v6 + 8) )
      {
        do
        {
          v9 = (__int64)(v7 - 4);
          v10 = *((_BYTE *)v7 - 31);
          v11 = v7;
          v7 = (_QWORD *)*v7;
          if ( (v10 & 1) != *(_BYTE *)a3 && (!*(_BYTE *)a3 || (v10 & 2) == 0) )
          {
            KiRemoveEntryTimer(a2, v9, v5, &v30);
            v12 = v32;
            if ( *v32 != &v31 )
            {
              goto LABEL_44;
            }
            v11[1] = v32;
            *v11 = &v31;
            *v12 = v11;
            v32 = (_QWORD **)v11;
          }
        }
        while ( v7 != (_QWORD *)(v6 + 8) );
        v8 = v30;
      }
      _InterlockedAnd64(v8, 0LL);
      ++v5;
      v6 += 32LL;
    }
    while ( v5 < 0x100 );
    v3 += 0x2000LL;
  }
  v13 = v31;
  if ( v31 != &v31 )
  {
    while ( 1 )
    {
      v14 = (_KTIMER *)(v13 - 4);
      v15 = *v13;
      if ( *(_QWORD **)(*v13 + 8LL) != v13 )
      {
        break;
      }
      v16 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v16 != v13 )
      {
        break;
      }
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      v17 = *(_QWORD *)(a3 + 24);
      QuadPart = v14->DueTime.QuadPart;
      v19 = QuadPart - v17;
      if ( v17 >= 0 )
      {
        if ( v19 > QuadPart )
        {
          v19 = 0LL;
        }
      }
      else if ( v19 < QuadPart )
      {
        v19 = -1LL;
      }
      v20 = 0LL;
      v21 = v14->Header.Signalling >> 2;
      v22 = (struct _KDPC *)(KiWaitAlways ^ _byteswap_uint64((unsigned __int64)v14 ^ __ROL8__(
                                                                                       KiWaitNever ^ (__int64)v14->Dpc,
                                                                                       KiWaitNever)));
      if ( v21 )
      {
        v23 = (v14->Header.Signalling >> 5) + 2;
        if ( v21 < 8u )
        {
          v23 = (v14->Header.Signalling >> 5) + 3;
        }
        v20 = 10000 * ((unsigned __int16)((v21 & 7 | (v21 >= 8u ? 8 : 0)) << v23) >> 3);
      }
      v24 = v19 + v20;
      v25 = -1LL;
      v14->DueTime.QuadPart = v19;
      v33 = 0LL;
      if ( v24 >= v19 )
      {
        v25 = v24;
      }
      v14->Header.LockNV |= 0x80u;
      v34 = 0LL;
      LODWORD(v33) = v14->Header.LockNV;
      v26 = (unsigned __int8)(v25 >> 18);
      BYTE2(v33) = v25 >> 18;
      v14->Header.LockNV = v33;
      if ( *(_BYTE *)(a3 + 32) )
      {
        inserted = KiInsertTimerTable(a1, v14, v22, v26, &v38);
      }
      else
      {
        inserted = KiInsertTimerTable(a1, v14, v22, v26, 0LL);
      }
      if ( inserted )
      {
        if ( _bittest((_DWORD *)PerfGlobalGroupMask + 2, 0x11u) )
        {
          KiTraceSetTimer(v14, (__int64)v22, 0);
        }
        else
        {
          _InterlockedAnd(&v14->Header.Lock, 0xFFFFFF7F);
        }
      }
      else
      {
        KiTimerWaitTest(a1, v14, 0LL);
      }
      v13 = v31;
      if ( v31 == &v31 )
      {
        goto LABEL_40;
      }
    }
LABEL_44:
    __fastfail(3u);
  }
LABEL_40:
  result = (char)a1;
  if ( a1->ClockOwner || *(_BYTE *)(a3 + 32) )
  {
    return KiAdjustTimer2DueTimes(a3);
  }
  return result;
}
