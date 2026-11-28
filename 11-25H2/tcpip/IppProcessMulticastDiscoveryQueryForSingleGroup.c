/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1400D1898
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D2638 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x140047B8C (IppResetMulticastTimer.c)
 *     IppMillisecondsToTicks @ 0x140047EB0 (IppMillisecondsToTicks.c)
 *     IppMarkMulticastSourcesForQuery @ 0x140123D0C (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x14012A3A8 (IppUnmarkAllMulticastSourcesForQuery.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v5; // r15
  int v10; // esi
  unsigned int v11; // r13d
  __int64 result; // rax
  __int64 v13; // rcx
  int v14; // ett
  unsigned int v15; // edi
  unsigned int v16; // r9d
  unsigned __int64 v17; // r8
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // [rsp+28h] [rbp-30h]

  v5 = *(_DWORD **)(a1 + 8);
  v10 = 0;
  v11 = IppMillisecondsToTicks(a5);
  if ( *(_DWORD *)(a1 + 120) || (result = a1 + 104, *(_QWORD *)result != result) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 280LL))(**(_QWORD **)(a1 + 16));
    if ( (_BYTE)result )
    {
      do
      {
        v13 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
        v14 = IppRandomValue;
      }
      while ( v14 != _InterlockedCompareExchange(&IppRandomValue, v13, IppRandomValue) );
      v15 = IppMillisecondsToTicks(((unsigned __int64)a5 * v13) >> 32);
      v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v5[188] != 3 )
      {
        if ( *(_DWORD *)(a1 + 128) == v16 )
          *(_DWORD *)(a1 + 128) = 1;
        v18 = (_QWORD *)(a1 + 136);
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL);
        if ( v5[188] == 2 )
          return IppResetMulticastTimer(v19, (__int64)v18, a1, v11, v15, v16);
        v23 = 1;
        return IppResetMulticastTimer(v19, (__int64)v18, a1, v15, v15, v23);
      }
      v18 = (_QWORD *)(a1 + 160);
      if ( (_QWORD *)*v18 == v18 )
        goto LABEL_6;
      result = v16;
      v20 = *(_DWORD *)(a1 + 180) - v17;
      if ( v20 <= 0x7FFFFFFF )
        result = v20;
      if ( (unsigned int)result >= v15 )
      {
LABEL_6:
        if ( a2 )
        {
          v23 = v16;
          v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
          return IppResetMulticastTimer(v19, (__int64)v18, a1, v15, v15, v23);
        }
        if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v16 )
        {
          result = IppMarkMulticastSourcesForQuery(a1, a3, a4);
          v10 = result;
        }
        else
        {
          result = IppUnmarkAllMulticastSourcesForQuery(a1, v18, v17);
        }
        if ( v10 == -1073741670 )
        {
          IppUnmarkAllMulticastSourcesForQuery(a1, v21, v22);
          goto LABEL_24;
        }
        if ( v10 >= 0 )
        {
LABEL_24:
          v18 = (_QWORD *)(a1 + 184);
          v23 = 0;
          v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
          return IppResetMulticastTimer(v19, (__int64)v18, a1, v15, v15, v23);
        }
      }
    }
  }
  return result;
}
