/*
 * XREFs of ScsiModeSelectRequest
 * Callers:
 *     ScsiToNVMeCommand2
 * Callees:
 *     NvmeControllerSetCurrentWriteCacheState
 *     RaidNtStatusToSrbStatus
 *     SetSrbSenseData
 */

__int64 __fastcall ScsiModeSelectRequest(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // r10
  __int64 v7; // rdx
  unsigned int v8; // r9d
  char v9; // cl
  bool v10; // zf
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdx
  _SLIST_HEADER *v16; // rcx
  unsigned __int64 Alignment; // rax
  int v18; // eax
  unsigned __int16 v20; // [rsp+58h] [rbp+20h]

  v3 = 0LL;
  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    v7 = *(_QWORD *)(a2 + 64);
    v8 = *(_DWORD *)(a2 + 60);
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 24);
    v8 = *(_DWORD *)(a2 + 16);
  }
  v9 = *a3;
  v10 = *a3 == 21;
  v11 = 4;
  if ( !v10 )
  {
    v11 = 8;
  }
  if ( (a3[1] & 0x10) != 0 )
  {
    if ( !v7 || v8 < v11 )
    {
      goto LABEL_20;
    }
    if ( v9 == 21 )
    {
      v13 = *(unsigned __int8 *)(v7 + 3);
      v3 = v7;
    }
    else
    {
      HIBYTE(v20) = *(_BYTE *)MEMORY[3];
      LOBYTE(v20) = *(_BYTE *)(MEMORY[3] + 1LL);
      v13 = v20;
    }
    v14 = v11 + v13;
    v15 = (unsigned int)v14;
    if ( v8 - (unsigned int)v14 >= 0xC
      && (*(_BYTE *)(v14 + v3) & 0x3F) == 8
      && *(_BYTE *)((unsigned int)v14 + v3 + 1) == 10
      && ((v16 = *(_SLIST_HEADER **)(a1 + 16), (Alignment = v16[37].Alignment) == 0)
       || (*(_BYTE *)(Alignment + 525) & 1) != 0) )
    {
      v18 = NvmeControllerSetCurrentWriteCacheState(v16, (*(_BYTE *)(v15 + v3 + 2) & 4) != 0);
      *(_BYTE *)(a2 + 3) = RaidNtStatusToSrbStatus(v18);
    }
    else
    {
LABEL_20:
      SetSrbSenseData(a2, 6, 5, 36, 0);
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    SetSrbSenseData(a2, 6, 5, 36, 0);
    return (unsigned int)-1073741808;
  }
  return v12;
}
