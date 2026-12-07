/*
 * XREFs of VidSchFlushPendingCommand
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidSchiDiscardQueuePacket
 *     VidSchiSubmitCommandPacketToQueue
 */

__int64 __fastcall VidSchFlushPendingCommand(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  __int64 v5; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 **v9; // rdi
  __int64 *v10; // rcx
  __int64 *v11; // rax
  struct _VIDSCH_QUEUE_PACKET *v12; // rcx
  int v13; // eax

  v3 = a2;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 104);
    if ( *(_DWORD *)(a1 + 440) )
    {
      v9 = (__int64 **)(a1 + 688);
      do
      {
        v10 = *v9;
        if ( (__int64 **)(*v9)[1] != v9 || (v11 = (__int64 *)*v10, *(__int64 **)(*v10 + 8) != v10) )
        {
          __fastfail(3u);
        }
        *v9 = v11;
        v12 = (struct _VIDSCH_QUEUE_PACKET *)(v10 - 4);
        v11[1] = (__int64)v9;
        v13 = *(_DWORD *)(a1 + 440) - 1;
        *(_DWORD *)(a1 + 440) = v13;
        if ( v3 || (a2 = *((unsigned int *)v12 + 18), (a2 & 0x40) == 0) )
        {
          VidSchiDiscardQueuePacket(v12, a2, a3);
        }
        else
        {
          if ( !v13 )
          {
            *((_DWORD *)v12 + 18) = (a2 | 0x4000) ^ (*((_DWORD *)v12 + 188) ^ (a2 | 0x4000)) & 0x80;
          }
          VidSchiSubmitCommandPacketToQueue((__int64)v12);
        }
      }
      while ( *(_DWORD *)(a1 + 440) );
    }
    *(_DWORD *)(v5 + 504) = -1;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7019;
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
