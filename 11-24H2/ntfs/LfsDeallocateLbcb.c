/*
 * XREFs of LfsDeallocateLbcb @ 0x140254DC8
 * Callers:
 *     LfsFlushLfcb @ 0x1400286C0 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x14002A1D0 (LfsFlushLfcbPriv.c)
 *     LfsWrite @ 0x1401F73D0 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1401F82F0 (LfsWriteRestartArea.c)
 *     LfsWriteLfsRestart @ 0x1401F9D9C (LfsWriteLfsRestart.c)
 *     LfsDeallocateLfcb @ 0x140277324 (LfsDeallocateLfcb.c)
 *     LfsCloseLogFile @ 0x1402A7C80 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsDeallocateLbcb(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  void *v7; // r8
  unsigned __int64 v8; // rdx

  if ( (*((_DWORD *)a2 + 27) & 0x20) != 0 )
  {
    v7 = (void *)a2[9];
    if ( v7 )
    {
      if ( a1
        && (v8 = *(_QWORD *)(a1 + 240), (unsigned __int64)v7 >= v8)
        && (unsigned __int64)v7 < v8 + (unsigned int)(*(_DWORD *)(a1 + 248) * *(_DWORD *)(a1 + 236)) )
      {
        *(_DWORD *)(a1 + 252) &= ~(1 << ((unsigned int)((_DWORD)v7 - *(_DWORD *)(a1 + 240)) / *(_DWORD *)(a1 + 236)));
      }
      else
      {
        ExFreePoolWithTag(v7, 0);
      }
    }
  }
  v4 = (void *)a2[10];
  if ( v4 )
    CcUnpinData(v4);
  if ( *(_DWORD *)(a1 + 432) >= 0x19u )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 440);
    v6 = *(_QWORD *)(a1 + 440);
    if ( *(_QWORD *)(v6 + 8) != a1 + 440 )
      __fastfail(3u);
    *a2 = v6;
    a2[1] = v5;
    *(_QWORD *)(v6 + 8) = a2;
    *v5 = a2;
    ++*(_DWORD *)(a1 + 432);
  }
}
