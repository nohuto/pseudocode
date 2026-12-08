/*
 * XREFs of FreeThreadsWindowHooks
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 *     FreeHook
 */

void FreeThreadsWindowHooks()
{
  struct tagTHREADINFO *v0; // rax
  struct tagTHREADINFO *v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rbp

  v0 = PtiCurrent();
  v1 = v0;
  if ( v0 && *((_QWORD *)v0 + 62) )
  {
    HMAssignmentUnlock((__int64)v0 + 736);
    v3 = 40LL;
    while ( 1 )
    {
      v4 = *(_QWORD *)((char *)v1 + v3 + 928);
      if ( v4 )
      {
        break;
      }
      v4 = *(_QWORD *)(v3 + *((_QWORD *)v1 + 64));
      if ( v4 )
      {
        break;
      }
LABEL_6:
      v3 += 8LL;
      if ( v3 > 160 )
      {
        *((_DWORD *)v1 + 182) = 0;
        return;
      }
    }
    while ( 1 )
    {
      v5 = *(_QWORD *)(v4 + 40);
      if ( !v5 && (*(_DWORD *)(v4 + 64) & 1) == 0 )
      {
        break;
      }
      if ( (*(_DWORD *)(v4 + 64) & 1) == 0 )
      {
        goto LABEL_13;
      }
LABEL_14:
      if ( *(struct tagTHREADINFO **)(v4 + 16) == v1 )
      {
        FreeHook((PETHREAD **)v4);
      }
      v4 = v5;
      if ( !v5 )
      {
        goto LABEL_6;
      }
    }
    v5 = *(_QWORD *)(v3 + *((_QWORD *)v1 + 64));
LABEL_13:
    UnlinkHook((struct tagHOOK *)v4, v2);
    *(_DWORD *)(v4 + 64) |= 0x80u;
    *(_QWORD *)(v4 + 40) = 0LL;
    goto LABEL_14;
  }
}
