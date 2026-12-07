/*
 * XREFs of CrmGlobalsRegistrationAdd
 * Callers:
 *     CrmRegistrationStart
 *     CrmRpcSrvRegister
 * Callees:
 *     <none>
 */

void __fastcall CrmGlobalsRegistrationAdd(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  unsigned __int64 Root; // rdx
  BOOLEAN v4; // r8
  unsigned __int64 v5; // rax

  RtlAcquireSRWLockExclusive(&stru_1800E49E0);
  CurrentThreadId = GetCurrentThreadId();
  Root = (unsigned __int64)Parent.Root;
  dword_1800E49E8 = CurrentThreadId;
  if ( (*(_BYTE *)&Parent.8 & 1) != 0 && Parent.Root )
  {
    Root = (unsigned __int64)&Parent ^ (unsigned __int64)Parent.Root;
  }
  v4 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)(a1 + 16) < *(_QWORD *)(Root - 16) )
      {
        v5 = *(_QWORD *)Root;
        if ( (*(_BYTE *)&Parent.8 & 1) != 0 )
        {
          if ( !v5 )
          {
LABEL_15:
            v4 = 0;
            break;
          }
          v5 ^= Root;
        }
        if ( !v5 )
        {
          goto LABEL_15;
        }
      }
      else
      {
        v5 = *(_QWORD *)(Root + 8);
        if ( (*(_BYTE *)&Parent.8 & 1) != 0 )
        {
          if ( !v5 )
          {
LABEL_8:
            v4 = 1;
            break;
          }
          v5 ^= Root;
        }
        if ( !v5 )
        {
          goto LABEL_8;
        }
      }
      Root = v5;
    }
  }
  RtlRbInsertNodeEx(&Parent, (PRTL_BALANCED_NODE)Root, v4, (PRTL_BALANCED_NODE)(a1 + 32));
  dword_1800E49E8 = 0;
  RtlReleaseSRWLockExclusive(&stru_1800E49E0);
}
