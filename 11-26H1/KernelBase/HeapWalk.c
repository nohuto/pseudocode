/*
 * XREFs of HeapWalk @ 0x1800267E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall HeapWalk(HANDLE hHeap, LPPROCESS_HEAP_ENTRY lpEntry)
{
  PVOID lpData; // rax
  WORD wFlags; // ax
  int v5; // eax
  __int16 v6; // ax
  __int16 v7; // cx
  BOOL result; // eax
  void *v9; // rax
  void *HeapEntry; // [rsp+20h] [rbp-38h] BYREF
  __int64 cbData; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  void *v13; // [rsp+38h] [rbp-20h]
  __int128 v14; // [rsp+40h] [rbp-18h]

  lpData = lpEntry->lpData;
  cbData = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( lpData )
  {
    HeapEntry = lpData;
    LOWORD(v12) = *(_WORD *)&lpEntry->cbOverhead;
    cbData = lpEntry->cbData;
    wFlags = lpEntry->wFlags;
    if ( (wFlags & 1) != 0 )
    {
      WORD1(v12) = 2;
    }
    else if ( (wFlags & 2) != 0 )
    {
      WORD1(v12) = 4096;
    }
    else
    {
      WORD1(v12) = (wFlags & 4) != 0;
    }
  }
  else
  {
    HeapEntry = 0LL;
  }
  v5 = RtlWalkHeap(hHeap, &HeapEntry);
  if ( v5 < 0 )
  {
    BaseSetLastNTError(v5);
    return 0;
  }
  else
  {
    lpEntry->lpData = HeapEntry;
    lpEntry->cbData = cbData;
    *(_WORD *)&lpEntry->cbOverhead = v12;
    if ( (v12 & 0x10000) != 0 )
    {
      v6 = WORD1(v12);
      v7 = 4;
      lpEntry->wFlags = 4;
      if ( (v6 & 0x400) != 0 )
      {
        v7 = 36;
        lpEntry->wFlags = 36;
      }
      if ( (v6 & 0x200) != 0 )
      {
        v9 = v13;
        lpEntry->wFlags = v7 | 0x10;
        lpEntry->Block.hMem = v9;
      }
      lpEntry->Region.lpFirstBlock = 0LL;
      lpEntry->Block.dwReserved[2] = 0;
      return 1;
    }
    if ( (v12 & 0x20000) != 0 )
    {
      lpEntry->Block.hMem = v13;
      *(_OWORD *)&lpEntry->Region.lpFirstBlock = v14;
      result = 1;
      lpEntry->wFlags = 1;
    }
    else
    {
      if ( (v12 & 0x10000000) == 0 )
      {
        lpEntry->wFlags = 0;
        return 1;
      }
      lpEntry->wFlags = 2;
      *(_OWORD *)&lpEntry->Block.hMem = 0LL;
      lpEntry->Region.lpLastBlock = 0LL;
      return 1;
    }
  }
  return result;
}
