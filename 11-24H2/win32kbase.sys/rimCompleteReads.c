/*
 * XREFs of rimCompleteReads
 * Callers:
 *     RIMReadInput
 * Callees:
 *     rimFindPausedDeviceAndCompleteRead
 *     RimInputTypeToDeviceType
 *     rimProcessAnyQueuedCompleteFrames
 *     rimProcessDeviceBufferAndStartRead
 */

__int64 __fastcall rimCompleteReads(struct RawInputManagerObject *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // esi
  int v6; // eax
  int v7; // r15d
  __int64 i; // rbx
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  __int64 j; // rbx
  int v14; // eax

  if ( *((_DWORD *)a1 + 21) )
  {
    rimFindPausedDeviceAndCompleteRead(a1);
    v5 = 0;
    while ( 1 )
    {
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = 2;
        }
        else
        {
          v6 = (unsigned int)(v5 - 2) > 1 ? 0 : 60;
        }
      }
      else
      {
        v6 = 1;
      }
      v7 = v6 & *((_DWORD *)a1 + 21);
      if ( v7 )
      {
        break;
      }
LABEL_9:
      if ( (unsigned int)++v5 > 2 )
      {
        return 0LL;
      }
    }
    for ( i = *((_QWORD *)a1 + 53); ; i = *(_QWORD *)(i + 40) )
    {
      if ( !i )
      {
        goto LABEL_9;
      }
      if ( v5 != 2 )
      {
        if ( *(_DWORD *)(i + 48) != (unsigned int)RimInputTypeToDeviceType(v7) )
        {
          continue;
        }
        goto LABEL_19;
      }
      if ( !__CFSHR__(*(_DWORD *)(i + 184), 8) )
      {
        break;
      }
      v12 = *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL);
      if ( v12 == 7 )
      {
        v10 = 8;
        goto LABEL_17;
      }
      if ( (unsigned int)(v12 - 5) > 1 )
      {
        if ( (unsigned int)(v12 - 1) <= 3 )
        {
          v10 = 16;
          goto LABEL_17;
        }
        goto LABEL_30;
      }
      v10 = 4;
LABEL_17:
      if ( (v10 & *((_DWORD *)a1 + 21)) == 0 )
      {
        continue;
      }
      if ( __CFSHR__(*(_DWORD *)(i + 184), 8) )
      {
        rimProcessAnyQueuedCompleteFrames(a1, i, v4);
        continue;
      }
LABEL_19:
      v11 = *(_DWORD *)(i + 168);
      if ( (v11 & 0x400) == 0 && (v11 & 0x200) != 0 )
      {
        rimProcessDeviceBufferAndStartRead(a1, (struct RIMDEV *)i, 0);
      }
    }
    if ( *(_DWORD *)(i + 48) != 3 )
    {
      v10 = 32;
      goto LABEL_17;
    }
LABEL_30:
    v10 = 0;
    goto LABEL_17;
  }
  for ( j = *((_QWORD *)a1 + 53); j; j = *(_QWORD *)(j + 40) )
  {
    if ( (*(_DWORD *)(j + 184) & 0x80u) == 0 )
    {
      v14 = *(_DWORD *)(j + 168);
      if ( (v14 & 0x400) == 0 && (v14 & 0x200) != 0 )
      {
        rimProcessDeviceBufferAndStartRead(a1, (struct RIMDEV *)j, 0);
      }
    }
    else
    {
      rimProcessAnyQueuedCompleteFrames(a1, j, a3);
    }
  }
  return 0LL;
}
