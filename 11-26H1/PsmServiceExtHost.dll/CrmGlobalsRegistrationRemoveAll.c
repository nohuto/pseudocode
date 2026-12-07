/*
 * XREFs of CrmGlobalsRegistrationRemoveAll
 * Callers:
 *     CrmGlobalsCleanup
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmGlobalsRegistrationsDeleteRoutine
 */

void CrmGlobalsRegistrationRemoveAll()
{
  char v0; // al
  __int64 Root; // rcx
  int v2; // edi
  __int64 v3; // rax
  _QWORD *v4; // rdx
  unsigned __int64 v5; // rbx

  CempLockAcquireExclusive((__int64)&stru_1800E49E0);
  v0 = (char)Parent.8;
  Root = (__int64)Parent.Root;
  if ( (*(_BYTE *)&Parent.8 & 1) != 0 && Parent.Root )
  {
    Root = (unsigned __int64)&Parent ^ (unsigned __int64)Parent.Root;
  }
  v2 = *(_BYTE *)&Parent.8 & 1;
  if ( Root )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v3 = *(_QWORD *)Root;
        v4 = (_QWORD *)Root;
        if ( !*(_QWORD *)Root )
        {
          v4 = (_QWORD *)(Root + 8);
          v3 = *(_QWORD *)(Root + 8);
          if ( !v3 )
          {
            break;
          }
        }
        if ( v2 )
        {
          Root ^= v3;
        }
        else
        {
          Root = v3;
        }
        *v4 = 0LL;
      }
      v5 = *(_QWORD *)(Root + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v2 && v5 )
      {
        v5 ^= Root;
      }
      CrmGlobalsRegistrationsDeleteRoutine(Root, 0LL);
      if ( !v5 )
      {
        break;
      }
      Root = v5;
    }
    v0 = (char)Parent.8;
  }
  Parent = 0LL;
  if ( (v0 & 1) != 0 )
  {
    *(_BYTE *)&Parent.8 = 1;
  }
  dword_1800E49E8 = 0;
  RtlReleaseSRWLockExclusive(&stru_1800E49E0);
}
