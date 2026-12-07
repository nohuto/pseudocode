/*
 * XREFs of Controller_UcxEvtGetCurrentFrameNumber
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall Controller_UcxEvtGetCurrentFrameNumber(__int64 a1, unsigned int *a2)
{
  __int64 v3; // r10
  signed __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rtt
  int v9; // ecx
  __int16 v10; // bx
  unsigned int v11; // eax
  unsigned int v12; // ebx

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070310);
  if ( *(_DWORD *)(v3 + 792) == 1 )
  {
    v4 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v3 + 844)) / 10000;
    v5 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v3 + 88) + 40LL) + 1) >> 3;
    v6 = v5 & 0x7FF;
    _m_prefetchw((const void *)(v3 + 832));
    v7 = *(_QWORD *)(v3 + 832);
    do
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 832), v7, v7);
    }
    while ( v8 != v7 );
    v9 = ((_DWORD)v7 << 11) - (v7 >> 21) + v4;
    v10 = (((_WORD)v7 << 11) - (v7 >> 21) + v4) ^ v5;
    v11 = (((_WORD)v7 << 11) - (unsigned __int16)(v7 >> 21) + (_WORD)v4) & 0x7FF;
    v12 = v9 ^ v10 & 0x7FF;
    if ( v11 < v6 )
    {
      if ( v6 - v11 > 0x400 )
      {
        v12 -= 2048;
      }
    }
    else if ( v11 - v6 > 0x400 )
    {
      v12 += 2048;
    }
    _InterlockedExchange64((volatile __int64 *)(v3 + 832), ((unsigned __int64)v12 >> 11) | ((v4 - (v12 & 0x7FF)) << 21));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_D(
          *(PVOID *)(v3 + 72),
          5u,
          4u,
          0xD9u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          v12);
      }
    }
    *a2 = v12;
    return 0LL;
  }
  else
  {
    *a2 = -1;
    return 0LL;
  }
}
