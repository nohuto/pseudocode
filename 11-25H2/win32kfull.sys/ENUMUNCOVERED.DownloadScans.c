/*
 * XREFs of ?DownloadScans@ENUMUNCOVERED@@QEBA?AUSCAN_DATA@1@XZ
 * Callers:
 *     ?bSpComputeUncoveredSpriteRegion@@YAHAEAVPDEVOBJ@@AEAVRGNOBJ@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCMEM
 */

__int64 __fastcall ENUMUNCOVERED::DownloadScans(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rax
  _BYTE *v6; // rbx
  _DWORD *v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rbp
  _DWORD *v10; // r11
  __int64 v11; // rax
  _DWORD *v12; // r10
  __int64 v13; // r8
  __int64 v14; // rcx
  _DWORD *v15; // r15
  _DWORD *v16; // r12
  _DWORD *v17; // r13
  int v18; // r9d
  _DWORD *v19; // rcx
  __int64 v20; // r11
  _DWORD *v22; // [rsp+50h] [rbp+8h]

  if ( *(_QWORD *)(a1 + 32) >= 0xFFFFFFFFuLL )
  {
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = 0;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 32);
    v5 = PALLOCMEM(v4, 1886221383LL);
    v6 = (_BYTE *)v5;
    if ( v5 )
    {
      v7 = (_DWORD *)v5;
      v8 = v4;
      v9 = *(_QWORD *)(a1 + 8);
      v10 = &v7[v8 >> 2];
      v22 = v10;
      while ( 1 )
      {
        v11 = *(_QWORD *)(v9 + 8);
        v12 = (_DWORD *)v9;
        v9 += v11;
        v13 = (v11 - 24) >> 4;
        v14 = 2 * *v7 + 3;
        if ( v10 - v7 < v14 || *v7 == -1 || v13 >= 0xFFFFFFFFLL )
        {
          break;
        }
        v15 = v7;
        v16 = v7 + 1;
        v17 = v7 + 2;
        v18 = 0;
        v7 += 3;
        if ( !(_DWORD)v13 )
        {
          goto LABEL_19;
        }
        v19 = v12 + 6;
        v20 = (unsigned int)v13;
        do
        {
          if ( !*((_QWORD *)v19 + 1) )
          {
            ++v18;
            *v7 = *v19;
            v7[1] = v19[1];
            v7 += 2;
          }
          v19 += 4;
          --v20;
        }
        while ( v20 );
        if ( v18 )
        {
          *v15 = v18;
          *v16 = *v12;
          *v17 = v12[1];
        }
        else
        {
LABEL_19:
          v7 = v15;
        }
        v10 = v22;
        if ( v12[1] >= *(_DWORD *)a1 )
        {
          *(_QWORD *)a2 = v6;
          *(_DWORD *)(a2 + 8) = ((char *)v7 - v6) >> 2;
          return a2;
        }
      }
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v7, v13);
      *(_QWORD *)a2 = 0LL;
      *(_DWORD *)(a2 + 8) = 0;
      Win32FreePool(v6);
    }
    else
    {
      EngSetLastError(8u);
      *(_QWORD *)a2 = 0LL;
      *(_DWORD *)(a2 + 8) = 0;
    }
  }
  return a2;
}
