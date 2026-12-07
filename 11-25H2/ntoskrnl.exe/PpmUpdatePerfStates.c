/*
 * XREFs of PpmUpdatePerfStates
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     PpmAcquireLock
 *     PpmPerfUpdateDomainPolicy
 *     PpmReinitializeHeteroEngine
 *     PpmReleaseLock
 */

void __fastcall PpmUpdatePerfStates(_DWORD *a1, __int64 a2, int a3)
{
  PBOOLEAN v4; // rdx
  PBOOLEAN v5; // r10
  char v6; // cl
  unsigned int i; // r8d
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // r8d
  char v12; // dl

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  if ( a1[2] )
  {
    v4 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
    v5 = 0LL;
    v6 = 0;
LABEL_9:
    if ( v4 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
    {
      v5 = v4;
      for ( i = 0; ; ++i )
      {
        if ( i >= *((_DWORD *)v4 + 74) )
        {
          v4 = *(PBOOLEAN *)v4;
          goto LABEL_9;
        }
        v8 = *((_QWORD *)v4 + 39) + 1192LL * i;
        if ( *(_DWORD *)(v8 + 16) )
        {
          if ( *(_DWORD *)(v8 + 20) == a1[1] )
          {
            break;
          }
        }
      }
      v6 = 1;
    }
    v9 = (unsigned __int64)v5 & -(__int64)(v6 != 0);
  }
  else
  {
    v9 = *(_QWORD *)(KeGetPrcb(a1[1]) + 35248);
  }
  if ( v9 )
  {
    if ( *(_DWORD *)(v9 + 452) == *a1 )
    {
      PpmReleaseLock(&PpmPerfPolicyLock);
    }
    else
    {
      *(_DWORD *)(v9 + 452) = *a1;
      PpmPerfUpdateDomainPolicy(1);
    }
    if ( (unsigned int)PpmPerfDomainCount > 1 )
    {
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v10, v11);
      PpmReinitializeHeteroEngine(1, v12, 0);
    }
  }
}
