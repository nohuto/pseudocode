/*
 * XREFs of PpmPerfUpdateDomainPolicy
 * Callers:
 *     PopPowerInformationInternal
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfStates
 *     PpmUpdatePerfStates
 * Callees:
 *     PpmCheckApplyPerfConstraints
 *     PpmEventQosSupport
 *     PpmPerfCalculateQosClassPolicies
 *     PpmPerfSetAllDomainsToUpdate
 *     PpmPerfUpdateMultimediaPowerModel
 *     PpmPerfUpdateQosDisableReasons
 *     PpmReleaseLock
 *     PsRefreshUserPresencePpmPolicies
 */

void __fastcall PpmPerfUpdateDomainPolicy(char a1)
{
  PBOOLEAN v1; // rbx
  char v2; // bp
  char v3; // r12
  char v4; // r14
  char v5; // r15
  char v6; // di
  int v7; // eax
  int v8; // esi
  unsigned int v9; // edx
  int *v10; // r8
  char v11; // r9
  __int64 v12; // r10
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // eax
  bool v16; // bl
  int v18; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
  v2 = a1;
  v3 = 0;
  v4 = 0;
  v5 = 1;
  if ( *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) == (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
  {
    if ( PpmPerfVmQosSupported )
    {
      v6 = 1;
      v7 = 0;
    }
    else
    {
      v6 = 0;
      v7 = 128;
    }
    v18 = v7;
  }
  else
  {
    v6 = 0;
    v18 = 0;
    v8 = 0;
    do
    {
      if ( PpmPerfCalculateQosClassPolicies((__int64)v1) )
      {
        v3 = 1;
        v5 = *((_DWORD *)v1 + 191) != 0 ? v5 : 0;
      }
      if ( (*((_DWORD *)v1 + 193) & 0x1C3) == 0 )
      {
        v4 = 1;
      }
      if ( v1[802] )
      {
        v6 = 1;
      }
      else
      {
        v9 = 0;
        v10 = (int *)(v1 + 764);
        v11 = 1;
        v12 = 6LL;
        do
        {
          v13 = *v10;
          v14 = *v10++;
          v9 |= v13;
          v11 = (v14 & 2) != 0 ? v11 : 0;
          --v12;
        }
        while ( v12 );
        v15 = v9 & 0xFFFFFFFD;
        if ( v11 )
        {
          v15 = v9;
        }
        v8 |= v15;
      }
      v1 = *(PBOOLEAN *)v1;
    }
    while ( v1 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) );
    v2 = a1;
    if ( v6 )
    {
      v8 = 0;
    }
    v18 = v8;
  }
  v16 = PpmPerfUpdateQosDisableReasons(&v18) != 0;
  if ( v6 != PpmPerfQosEnabled )
  {
    PpmPerfQosEnabled = v6;
    v2 = 1;
    v16 = 1;
  }
  PpmPerfMultimediaQosSupported = v4;
  PpmPerfUpdateMultimediaPowerModel();
  if ( v16 )
  {
    PpmEventQosSupport(0);
  }
  PsRefreshUserPresencePpmPolicies(v5, dword_140F0CECC == 0);
  if ( v3 || v2 )
  {
    PpmPerfSetAllDomainsToUpdate();
    PpmCheckApplyPerfConstraints(v2);
  }
  else
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
}
