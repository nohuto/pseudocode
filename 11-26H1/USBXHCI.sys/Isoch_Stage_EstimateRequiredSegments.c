/*
 * XREFs of Isoch_Stage_EstimateRequiredSegments
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDqDDD
 */

__int64 __fastcall Isoch_Stage_EstimateRequiredSegments(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // r11
  unsigned __int64 v5; // rax
  int v6; // ecx
  int v7; // ebx
  __int64 v8; // r8
  unsigned int v9; // esi
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // [rsp+20h] [rbp-68h]

  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 40);
  v5 = ((unsigned __int64)*(unsigned int *)(v2 + 168) + 8190) >> 12;
  if ( (*(_QWORD *)(v3 + 736) & 0x800000000000LL) != 0
    && (v13 = *(_QWORD *)(a1 + 48), *(_DWORD *)(v13 + 20) == 1)
    && *(_DWORD *)(v13 + 40) )
  {
    v6 = 2;
    v7 = 4;
  }
  else
  {
    v6 = 1;
    v7 = 3;
  }
  v8 = (unsigned int)(v6 + v5);
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 48LL) + 2LL) == 56 )
  {
LABEL_4:
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 64) + 40LL) < *(_DWORD *)(a2 + 52) )
    {
      v8 = (unsigned int)(v7 + v5);
    }
  }
  else
  {
    switch ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 48LL) + 2LL) )
    {
      case '9':
      case ':':
        break;
      default:
        goto LABEL_4;
    }
  }
  v9 = *(_DWORD *)(a1 + 196);
  *(_DWORD *)(a1 + 440) = v8;
  v10 = v8 * (*(_DWORD *)(a2 + 44) - *(_DWORD *)(a2 + 40) + 1);
  if ( v10 <= v9 - *(_DWORD *)(a1 + 192) - (v9 - *(_DWORD *)(a1 + 192)) % (unsigned int)v8 )
  {
    v11 = 0;
  }
  else
  {
    v11 = (v10
         - 1
         + -(v9 % (unsigned int)v8)
         - (-*(_DWORD *)(a1 + 192)
          - (v9 - *(_DWORD *)(a1 + 192)) % (unsigned int)v8))
        / (v9 - v9 % (unsigned int)v8);
  }
  if ( (*(_QWORD *)(v3 + 736) & 0x800000000000LL) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(v14 + 20) == 1 )
    {
      if ( *(_DWORD *)(v14 + 40) )
      {
        ++v11;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_DDqDDD(
      *(PVOID *)(v2 + 88),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      v8,
      a1,
      v15,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(v2 + 160));
  }
  return v11;
}
