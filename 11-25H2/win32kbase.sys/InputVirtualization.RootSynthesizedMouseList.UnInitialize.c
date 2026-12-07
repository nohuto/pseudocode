/*
 * XREFs of ?UnInitialize@RootSynthesizedMouseList@InputVirtualization@@SAXXZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     GreDeleteFastMutex
 *     isChildPartition
 */

void __fastcall InputVirtualization::RootSynthesizedMouseList::UnInitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rbx
  __int64 v5; // r8
  char **v6; // rdi
  char *v7; // rcx
  __int64 v8; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(UserSessionState + 20672) )
  {
    if ( isChildPartition(v3, v2, v5) )
    {
      v6 = *(char ***)(UserSessionState + 20672);
      while ( 1 )
      {
        v7 = *v6;
        if ( *v6 == (char *)v6 )
        {
          break;
        }
        if ( *((char ***)v7 + 1) != v6 || (v8 = *(_QWORD *)v7, *(char **)(*(_QWORD *)v7 + 8LL) != v7) )
        {
          __fastfail(3u);
        }
        *v6 = (char *)v8;
        *(_QWORD *)(v8 + 8) = v6;
        GreDeleteFastMutex(v7);
      }
    }
    GreDeleteFastMutex(*(char **)(UserSessionState + 20672));
    *(_QWORD *)(UserSessionState + 20672) = 0LL;
  }
}
