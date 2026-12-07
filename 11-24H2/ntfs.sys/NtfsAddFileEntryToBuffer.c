/*
 * XREFs of NtfsAddFileEntryToBuffer
 * Callers:
 *     NtfsQueryFileLayoutWorker
 * Callees:
 *     NtfsAddLinkInformationToBuffer
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAddFileEntryToBuffer(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  unsigned int v9; // eax
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13; // eax
  int v14; // r9d
  int v15; // ecx
  __int16 v16; // r8
  unsigned int v18; // [rsp+24h] [rbp-24h]
  int v19; // [rsp+28h] [rbp-20h]

  v8 = 0;
  v18 = 0;
  v9 = *(_DWORD *)(a2 + 44);
  if ( v9 < 0x28 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124DEAu);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 44) = v9 - 40;
    *(_DWORD *)(a2 + 48) += 40;
    *(_WORD *)(a2 + 32) = 257;
    **(_DWORD **)a2 = 1;
    *(_DWORD *)(*(_QWORD *)a2 + 4LL) = 0;
    *(_DWORD *)(*(_QWORD *)a2 + 8LL) = 0;
    *(_DWORD *)(*(_QWORD *)a2 + 24LL) = 0;
    *(_DWORD *)(*(_QWORD *)a2 + 28LL) = 0;
    *(_DWORD *)(*(_QWORD *)a2 + 32LL) = 0;
    *(_DWORD *)(*(_QWORD *)a2 + 36LL) = 0;
    *(_QWORD *)(*(_QWORD *)a2 + 16LL) = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(a2 + 33) = 0;
    v10 = *(_DWORD *)(a3 + 176);
    v11 = v10 & 0x5AFFB7;
    if ( (v10 & 0x10000000) != 0 || (v10 & 0x20000000) != 0 && *(_DWORD *)(a3 + 8) != 9 )
    {
      v11 = *(_DWORD *)(a3 + 176) & 0x5AFFA7 | 0x10;
    }
    if ( !v11 )
    {
      v11 = 128;
    }
    v19 = v11;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)(*(_QWORD *)a2 + 12LL) = v11;
    *(_BYTE *)(a2 + 33) = 0;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 40) = 0;
    *(_QWORD *)(a2 + 24) = *(_QWORD *)a2 + 40LL;
    if ( (**(_DWORD **)(a2 + 64) & 2) == 0 || (v8 = NtfsAddLinkInformationToBuffer(a1, a2, a3), v18 = v8, v8 >= 0) )
    {
      if ( (**(_DWORD **)(a2 + 64) & 0x10) != 0 )
      {
        v12 = *(_QWORD *)(a2 + 24);
        v13 = *(_DWORD *)(a2 + 44);
        if ( v13 < 0x40 )
        {
          v8 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124E58u);
          }
        }
        else
        {
          *(_DWORD *)(a2 + 44) = v13 - 64;
          *(_DWORD *)(a2 + 48) += 64;
          *(_BYTE *)(a2 + 33) = 1;
          *(_OWORD *)v12 = 0LL;
          *(_OWORD *)(v12 + 16) = 0LL;
          *(_QWORD *)(v12 + 32) = 0LL;
          *(_QWORD *)(v12 + 8) = *(_QWORD *)(a3 + 192);
          *(_QWORD *)v12 = *(_QWORD *)(a3 + 128);
          *(_QWORD *)(v12 + 16) = *(_QWORD *)(a3 + 136);
          *(_QWORD *)(v12 + 24) = *(_QWORD *)(a3 + 144);
          v14 = *(_DWORD *)(a3 + 176);
          v15 = v14 & 0x5AB4B7;
          v16 = *(_WORD *)(a4 + 460);
          if ( v16 < 0 )
          {
            v15 |= 0x200u;
          }
          if ( (v16 & 0x4000) != 0 )
          {
            v15 |= 0x4000u;
          }
          if ( (*(_DWORD *)(a4 + 512) & 0x100) != 0 )
          {
            v15 |= 0x100u;
          }
          if ( *(_DWORD *)(a4 + 256) == 160 && (v14 & 0x30000000) != 0 )
          {
            v15 |= v14 & 0x800 | 0x10;
          }
          else if ( (_BYTE)v16 )
          {
            v15 |= 0x800u;
          }
          if ( !v15 )
          {
            v15 = 128;
          }
          *(_DWORD *)(v12 + 32) = v15;
          *(_DWORD *)(v12 + 32) = v19;
          *(_DWORD *)(v12 + 44) = *(_DWORD *)(a3 + 280);
          *(_DWORD *)(v12 + 40) = *(_DWORD *)(a3 + 264);
          *(_QWORD *)(v12 + 48) = *(_QWORD *)(a3 + 288);
          *(_DWORD *)(v12 + 56) = *(unsigned __int8 *)(a3 + 38);
          *(_DWORD *)(*(_QWORD *)a2 + 32LL) = v12 - *(_QWORD *)a2;
          *(_DWORD *)(*(_QWORD *)a2 + 36LL) = 60;
          *(_BYTE *)(a2 + 33) = 0;
          *(_QWORD *)(a2 + 24) += 64LL;
          return v18;
        }
      }
    }
  }
  return (unsigned int)v8;
}
