/*
 * XREFs of RaBuildHwFirmwareActivateBufferForMiniport
 * Callers:
 *     RaidAdapterHwFirmwareActivateIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildHwFirmwareActivateBufferForMiniport(_QWORD *a1, __int64 a2, _QWORD *a3, int *a4)
{
  int v4; // edi
  unsigned int v8; // ebp
  char *v9; // rbx
  int v10; // r11d
  unsigned int v11; // r15d
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // r8
  unsigned __int8 v14; // cl
  int v15; // r11d
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // cl
  __int64 v18; // rsi
  __int64 v19; // r14
  char *Pool; // rax
  int v21; // eax
  __int64 result; // rax
  __int64 v23; // [rsp+58h] [rbp+10h]

  v4 = 0;
  v23 = *(_QWORD *)(a2 + 24);
  v8 = 0;
  v9 = 0LL;
  v10 = *(_DWORD *)(v23 + 8);
  v11 = (v10 >> 31) & 0x80000000;
  if ( (v10 & 0x40000000) != 0 )
  {
    v11 = 0x40000000;
  }
  v12 = (*(int *)(v23 + 8) < 0) + 1;
  if ( (*(_DWORD *)(v23 + 8) & 0x40000000) == 0 )
  {
    v12 = *(int *)(v23 + 8) < 0;
  }
  v13 = v12;
  if ( (v10 & 0x20000000) != 0 )
  {
    v11 = 0x20000000;
  }
  v14 = v12 + 1;
  if ( (v10 & 0x20000000) == 0 )
  {
    v14 = v13;
  }
  v15 = v10 & 0x10000000;
  v16 = v14;
  if ( v15 )
  {
    v11 = 0x10000000;
  }
  v17 = v14 + 1;
  if ( !v15 )
  {
    v17 = v16;
  }
  if ( v17 <= 1u )
  {
    v18 = a1[8];
    if ( *(_DWORD *)v18 == 1431193940 )
    {
      v19 = *(_QWORD *)(v18 + 24);
    }
    else
    {
      v19 = a1[8];
    }
    if ( *(_DWORD *)v18 != 1431193940 )
    {
      v18 = 0LL;
    }
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x44uLL, 0x72536152u, a1);
    v9 = Pool;
    if ( Pool )
    {
      *(_DWORD *)Pool = 28;
      *((_DWORD *)Pool + 4) = 1771392;
      *(_QWORD *)(Pool + 4) = 0x455241574D524946LL;
      if ( v18 )
      {
        v21 = *(_DWORD *)(v18 + 1392);
      }
      else
      {
        v21 = *(_DWORD *)(v19 + 4124);
      }
      *((_DWORD *)v9 + 3) = v21;
      *((_DWORD *)v9 + 6) = 40;
      *((_DWORD *)v9 + 7) = 1;
      *((_DWORD *)v9 + 8) = 24;
      LOBYTE(v4) = v18 == 0;
      *((_DWORD *)v9 + 9) = 3;
      *((_DWORD *)v9 + 12) = 12;
      *((_DWORD *)v9 + 10) = v11 | v4;
      *((_DWORD *)v9 + 11) = 56;
      *((_DWORD *)v9 + 14) = 1;
      *((_DWORD *)v9 + 15) = 12;
      v9[64] = *(_BYTE *)(v23 + 12);
    }
    else
    {
      v8 = -1073741670;
    }
    v4 = 68;
  }
  else
  {
    v8 = -1073741811;
  }
  result = v8;
  *a3 = v9;
  *a4 = v4;
  return result;
}
