/*
 * XREFs of CrmGlobalsRegistrationAdd
 * Callers:
 *     CrmRegistrationStart
 *     CrmRpcSrvRegister
 * Callees:
 *     CempLockAcquireExclusive
 */

void __fastcall CrmGlobalsRegistrationAdd(__int64 a1)
{
  unsigned __int64 Root; // rdx
  BOOLEAN v3; // r8
  unsigned __int64 v4; // rax

  CempLockAcquireExclusive((__int64)&stru_1800EAAC8);
  Root = (unsigned __int64)Parent.Root;
  if ( (*(_BYTE *)&Parent.8 & 1) != 0 && Parent.Root )
  {
    Root = (unsigned __int64)&Parent ^ (unsigned __int64)Parent.Root;
  }
  v3 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)(a1 + 16) < *(_QWORD *)(Root - 16) )
      {
        v4 = *(_QWORD *)Root;
        if ( (*(_BYTE *)&Parent.8 & 1) != 0 )
        {
          if ( !v4 )
          {
LABEL_13:
            v3 = 0;
            break;
          }
          v4 ^= Root;
        }
        if ( !v4 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        v4 = *(_QWORD *)(Root + 8);
        if ( (*(_BYTE *)&Parent.8 & 1) != 0 )
        {
          if ( !v4 )
          {
LABEL_7:
            v3 = 1;
            break;
          }
          v4 ^= Root;
        }
        if ( !v4 )
        {
          goto LABEL_7;
        }
      }
      Root = v4;
    }
  }
  RtlRbInsertNodeEx(&Parent, (PRTL_BALANCED_NODE)Root, v3, (PRTL_BALANCED_NODE)(a1 + 32));
  dword_1800EAAD0 = 0;
  RtlReleaseSRWLockExclusive(&stru_1800EAAC8);
}
