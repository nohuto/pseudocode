/*
 * XREFs of ??$IsIsolatedTypeBusy@V?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@@@YA_NPEAX@Z
 * Callers:
 *     GreCreateDisplayDC
 * Callees:
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 */

char __fastcall IsIsolatedTypeBusy<NSInstrumentation::CTypeIsolation<909312,3552>>(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // bl
  _QWORD *v6; // r14
  unsigned __int64 *v7; // rsi
  _QWORD *i; // rcx
  _QWORD *v9; // r8
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9

  v5 = 0;
  v6 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 4272LL) + 48LL);
  if ( !v6 )
  {
    return 0;
  }
  if ( a1 )
  {
    v7 = (unsigned __int64 *)v6[2];
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v7, 0);
    for ( i = (_QWORD *)*v6; ; i = (_QWORD *)*i )
    {
      if ( i == v6 )
      {
        goto LABEL_9;
      }
      v9 = (_QWORD *)i[4];
      v10 = v9[1] ^ v9[2];
      if ( a1 >= v10 && a1 < v10 + 909312 )
      {
        break;
      }
    }
    v11 = ((a1 & 0xFFF) * (unsigned __int128)0x27350B88127350B9uLL) >> 64;
    v12 = (v11 + (((a1 & 0xFFF) - v11) >> 1)) >> 11;
    if ( (a1 & 0xFFF) != 3552 * v12
      || !RtlTestBit(
            (PRTL_BITMAP)(v9[3] ^ v9[2]),
            v12 + (((unsigned int)a1 - (*((_DWORD *)v9 + 2) ^ (unsigned int)v9[2])) >> 12)) )
    {
LABEL_9:
      W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v7);
      return v5;
    }
    ExReleasePushLockSharedEx(v7, 0);
    KeLeaveCriticalRegion();
    return 1;
  }
  return v5;
}
