/*
 * XREFs of CmpFlushNotify
 * Callers:
 *     CmpFlushNotifiesOnKeyBodyList
 * Callees:
 *     CmLockHive
 *     CmpPostNotify
 *     CmUnlockHive
 *     ExFreePoolWithTag
 *     SeReleaseSubjectContext
 */

void __fastcall CmpFlushNotify(__int64 a1, __int64 a2, __int128 *a3)
{
  char v4; // bp
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  char *v9; // rbx

  v4 = a2;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v7 = *(_QWORD *)(v6 + 32);
    if ( !(_BYTE)a2 )
    {
      CmLockHive(*(_QWORD *)(v6 + 32));
    }
    v8 = *(_QWORD *)(a1 + 16);
    if ( !v8 )
    {
      goto LABEL_14;
    }
    if ( *(_QWORD *)(v8 + 16) != v8 + 16 )
    {
      CmpPostNotify(v8, a2, (__int64)a3, 0x10Bu, 0, 0LL, a3);
    }
    v9 = *(char **)(a1 + 16);
    if ( v9 )
    {
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v9 + 56));
      **((_QWORD **)v9 + 1) = *(_QWORD *)v9;
      if ( *(_QWORD *)v9 )
      {
        *(_QWORD *)(*(_QWORD *)v9 + 8LL) = *((_QWORD *)v9 + 1);
      }
      *(_QWORD *)(a1 + 16) = 0LL;
      if ( !v4 )
      {
        CmUnlockHive(v7);
      }
      ExFreePoolWithTag(v9, 0);
    }
    else
    {
LABEL_14:
      if ( !v4 )
      {
        CmUnlockHive(v7);
      }
    }
  }
}
