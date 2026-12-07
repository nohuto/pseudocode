/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup
 * Callers:
 *     IppProcessMulticastDiscoveryQuery
 * Callees:
 *     _guard_dispatch_icall
 *     IppMarkMulticastSourcesForQuery
 *     IppMillisecondsToTicks
 *     IppResetMulticastTimer
 *     IppUnmarkAllMulticastSourcesForQuery
 */

void __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v5; // r15
  int v10; // esi
  unsigned int v11; // r13d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // ett
  unsigned int v16; // edi
  unsigned int v17; // r9d
  unsigned __int64 v18; // r8
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // eax
  char v22; // [rsp+28h] [rbp-30h]

  v5 = *(_DWORD **)(a1 + 8);
  v10 = 0;
  v11 = IppMillisecondsToTicks(a5);
  if ( (*(_DWORD *)(a1 + 120) || *(_QWORD *)(a1 + 104) != a1 + 104)
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 280LL))(**(_QWORD **)(a1 + 16)) )
  {
    do
    {
      v14 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v15 = IppRandomValue;
    }
    while ( v15 != _InterlockedCompareExchange(&IppRandomValue, v14, IppRandomValue) );
    v16 = IppMillisecondsToTicks(((unsigned __int64)a5 * v14) >> 32, v12, v13, 0LL);
    v18 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v5[188] != 3 )
    {
      if ( *(_DWORD *)(a1 + 128) == v17 )
      {
        *(_DWORD *)(a1 + 128) = 1;
      }
      v19 = (_QWORD *)(a1 + 136);
      v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL);
      if ( v5[188] == 2 )
      {
        IppResetMulticastTimer(v20, (__int64)v19, a1, v11, v16, v17);
        return;
      }
      v22 = 1;
      goto LABEL_8;
    }
    v19 = (_QWORD *)(a1 + 160);
    if ( (_QWORD *)*v19 == v19 )
    {
      goto LABEL_6;
    }
    v21 = v17;
    if ( (unsigned int)(*(_DWORD *)(a1 + 180) - v18) <= 0x7FFFFFFF )
    {
      v21 = *(_DWORD *)(a1 + 180) - v18;
    }
    if ( v21 >= v16 )
    {
LABEL_6:
      if ( a2 )
      {
        v22 = v17;
        v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
LABEL_8:
        IppResetMulticastTimer(v20, (__int64)v19, a1, v16, v16, v22);
        return;
      }
      if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v17 )
      {
        v10 = IppMarkMulticastSourcesForQuery(a1, a3, a4);
      }
      else
      {
        IppUnmarkAllMulticastSourcesForQuery(a1);
      }
      if ( v10 == -1073741670 )
      {
        IppUnmarkAllMulticastSourcesForQuery(a1);
        goto LABEL_24;
      }
      if ( v10 >= 0 )
      {
LABEL_24:
        v19 = (_QWORD *)(a1 + 184);
        v22 = 0;
        v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
        goto LABEL_8;
      }
    }
  }
}
