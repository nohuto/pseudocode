/*
 * XREFs of ?ndisAllocateEventLog@@YAPEAUNDIS_EVENT_LOG_HANDLE__@@W4_NDIS_EVENT_LOG_SIZE@@G@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     DriverEntry
 * Callees:
 *     ?ndisEventEntryCount@@YAKW4_NDIS_EVENT_LOG_SIZE@@@Z
 *     memset
 */

_QWORD *__fastcall ndisAllocateEventLog(int a1, __int16 a2)
{
  unsigned __int16 v3; // di
  __int16 v4; // cx
  __int16 v5; // dx
  __int16 v6; // ax
  __int16 v7; // bx
  int v8; // r14d
  __int16 v9; // si
  unsigned int v10; // ebp
  _QWORD *Pool2; // rbx

  if ( (a2 & 0xFFF8) != 0 || !ndisDebugLoggingMode )
  {
    return 0LL;
  }
  if ( ndisDebugLoggingMode == 2 )
  {
    a2 |= 2u;
  }
  v3 = 4;
  v4 = a2 | 0x100;
  if ( (a2 & 1) == 0 )
  {
    v4 = a2;
  }
  v5 = v4 | 0x500;
  if ( (v4 & 2) == 0 )
  {
    v5 = v4;
  }
  v6 = v5 | 0x700;
  if ( (v5 & 4) == 0 )
  {
    v6 = v5;
  }
  v7 = v6;
  if ( (v6 & 0x200) != 0 )
  {
    v3 = 16;
  }
  else if ( (v6 & 0x400) != 0 )
  {
    v3 = 8;
  }
  else if ( (v6 & 0x100) == 0 )
  {
    v3 = 2;
  }
  v8 = ndisEventEntryCount(a1);
  v9 = v7 | 0x1000;
  if ( (v7 & 2) == 0 )
  {
    v9 = v7;
  }
  v10 = v8 * v3;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v10 + 32LL, 'leDN');
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[3] = 0LL;
  *(_OWORD *)Pool2 = 0LL;
  KeInitializeSpinLock(Pool2 + 2);
  *((_DWORD *)Pool2 + 2) = -1;
  *((_DWORD *)Pool2 + 7) = v10 + 32;
  *((_WORD *)Pool2 + 12) = v9;
  *((_WORD *)Pool2 + 13) = v3;
  *((_DWORD *)Pool2 + 3) = v8;
  *Pool2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (v9 & 2) != 0 )
  {
    memset(Pool2 + 4, 0, v10);
  }
  return Pool2;
}
