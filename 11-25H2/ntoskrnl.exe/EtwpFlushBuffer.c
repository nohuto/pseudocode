/*
 * XREFs of EtwpFlushBuffer
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpFlushActiveBuffers
 * Callees:
 *     EtwpFileModeCompress
 *     EtwpFlushBufferToLogfile
 *     EtwpFlushBufferToRealtime
 *     EtwpSendSessionNotification
 *     memset_0
 */

__int64 __fastcall EtwpFlushBuffer(__int64 a1, __int64 a2, __int16 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  char v6; // r14
  unsigned int *v7; // rdi
  int v8; // ebp
  int v9; // ecx
  char v10; // r14
  int v11; // eax
  int v13; // eax
  int v14; // eax

  v4 = -1073741823;
  v5 = *(unsigned int *)(a2 + 4);
  v6 = a3;
  v7 = (unsigned int *)a2;
  v8 = -1073741823;
  if ( !(_DWORD)v5 )
  {
    v5 = *(unsigned int *)(a2 + 8);
  }
  *(_DWORD *)(a2 + 48) = v5;
  if ( a3 != 1 && (_DWORD)v5 == 72 )
  {
    v9 = -2147483614;
  }
  else
  {
    *(_WORD *)(a2 + 52) = a3 | 0x20;
    if ( (*(_QWORD *)(a1 + 800) || (a3 & 0x40) == 0) && *(_DWORD *)a2 - (int)v5 > 0 )
    {
      memset_0((void *)(a2 + v5), 255, *(_DWORD *)a2 - (int)v5);
    }
    v9 = 0;
    if ( v7[12] == 72 )
    {
      v9 = -2147483614;
    }
  }
  v10 = v6 & 1;
  if ( v9 == -2147483614 && !v10 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 816) & 8) != 0 )
  {
    v11 = EtwpFlushBufferToRealtime(a1, (__int64)v7, v9 == -2147483614);
    v4 = v11;
    if ( v11 < 0 )
    {
      EtwpSendSessionNotification(a1, 4, v11);
    }
  }
  if ( *(_QWORD *)(a1 + 800) )
  {
    v13 = *(_DWORD *)(a1 + 12);
    if ( (v13 & 0x4000000) != 0 && (v13 & 1) != 0 && !(unsigned int)EtwpFileModeCompress(a1, (__int64)v7) )
    {
      v7 = *(unsigned int **)(a1 + 1416);
    }
    v14 = EtwpFlushBufferToLogfile(a1, v7);
    v8 = v14;
    if ( v14 < 0 )
    {
      EtwpSendSessionNotification(a1, 3, v14);
    }
  }
  if ( (int)(v4 + 0x80000000) < 0 || v4 == -1073741432 || v8 >= 0 )
  {
    return 0LL;
  }
  if ( v8 != -1073741823 )
  {
    return (unsigned int)v8;
  }
  return v4;
}
