/*
 * XREFs of _EnableIAMThreadAccess
 * Callers:
 *     NtUserEnableIAMAccess
 * Callees:
 *     ?FindIAMThread@@YAPEAUtagIAM_THREAD@@QEBUtagTHREADINFO@@@Z
 */

__int64 __fastcall EnableIAMThreadAccess(const struct tagTHREADINFO *a1, int a2)
{
  unsigned int v2; // edi
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  struct tagIAM_THREAD *IAMThread; // rax
  __int64 v10; // rdx
  struct tagIAM_THREAD **v11; // rcx

  v2 = 0;
  if ( !a2 )
  {
    IAMThread = FindIAMThread(a1);
    if ( !IAMThread )
    {
      return v2;
    }
    v10 = *(_QWORD *)IAMThread;
    if ( *(struct tagIAM_THREAD **)(*(_QWORD *)IAMThread + 8LL) == IAMThread )
    {
      v11 = (struct tagIAM_THREAD **)*((_QWORD *)IAMThread + 1);
      if ( *v11 == IAMThread )
      {
        *v11 = (struct tagIAM_THREAD *)v10;
        *(_QWORD *)(v10 + 8) = v11;
        Win32FreePool(IAMThread);
        return 1;
      }
    }
    goto LABEL_13;
  }
  v4 = FindIAMThread(a1);
  if ( v4 )
  {
LABEL_6:
    v4[3] = *((_QWORD *)a1 + 62);
    return 1;
  }
  v4 = (_QWORD *)Win32AllocPoolZInit(32LL, 1869443925LL);
  if ( v4 )
  {
    v6 = W32GetUserSessionState(v5) + 58672;
    v7 = *(_QWORD *)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) == v6 )
    {
      *v4 = v7;
      v4[1] = v6;
      *(_QWORD *)(v7 + 8) = v4;
      *(_QWORD *)v6 = v4;
      v4[2] = a1;
      goto LABEL_6;
    }
LABEL_13:
    __fastfail(3u);
  }
  return v2;
}
