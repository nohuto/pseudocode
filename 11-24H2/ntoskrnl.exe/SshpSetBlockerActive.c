/*
 * XREFs of SshpSetBlockerActive
 * Callers:
 *     SleepstudyHelper_ComponentActiveLocked
 *     SleepstudyHelper_ComponentInactive
 *     SshpBlockerActiveReferenceOperationCallback
 * Callees:
 *     SshpTracingWriteBlockerStateChange
 */

__int64 __fastcall SshpSetBlockerActive(__int64 a1, char a2)
{
  __int64 v2; // r8
  int v3; // r10d
  BOOL v4; // edi
  _DWORD *v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r10
  __int64 v10; // r9
  __int64 result; // rax

  LODWORD(v2) = 0;
  v3 = *(_DWORD *)(a1 + 8);
  v4 = a2 != 0;
  v6 = (_DWORD *)(a1 + 8);
  if ( v4 != (v3 & 1) && (v3 & 2) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    v8 = a1 + ((unsigned __int64)((*(_DWORD *)(a1 + 8) & 1) == 0) << 7);
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v7 )
    {
      v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v7;
      *(_QWORD *)(v8 + 40) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v7;
      while ( (unsigned int)v2 < 5 )
      {
        v10 = (unsigned int)v2;
        v2 = (unsigned int)(v2 + 1);
        if ( v9 >= PopFxAccountingBucketLimits[v10] && v9 < PopFxAccountingBucketLimits[v2] )
        {
          ++*(_DWORD *)(v8 + 4 * v10 + 128);
          *(_QWORD *)(v8 + 8 * v10 + 48) += v9;
          break;
        }
      }
    }
    *(_QWORD *)(a1 + 32) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v6 = (_DWORD *)(a1 + 8);
  }
  if ( v4 != (*v6 & 1) )
  {
    SshpTracingWriteBlockerStateChange(a1, a2);
  }
  result = v4 | *v6 & 0xFFFFFFFE;
  *v6 = result;
  return result;
}
