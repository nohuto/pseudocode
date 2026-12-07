/*
 * XREFs of PpmReapplyPerfPolicy
 * Callers:
 *     PpmCompareAndApplyPolicySettings
 *     PpmInfoApplySettingUpdate
 *     PpmPerfProcCapFloorSettingCallback
 *     PpmReinitializeHeteroEngine
 * Callees:
 *     PopInitializeHeteroProcessors
 *     PpmAcquireLock
 *     PpmCheckApplyParkConstraints
 *     PpmCheckInitProcessors
 *     PpmCheckReInit
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmParkApplyPolicy
 *     PpmPerfResizeHistoryAll
 *     PpmPerfUpdateDomainPolicy
 *     PpmReleaseLock
 *     PpmUpdateProcessorPolicy
 */

void __fastcall PpmReapplyPerfPolicy(_WORD *a1)
{
  __int64 *v1; // rdi
  unsigned __int64 v3; // rsi
  char v4; // bp
  unsigned int v5; // ecx
  char v6; // al
  __int64 v7; // rdx
  int v8; // r8d
  char v9; // di
  char v10; // si
  unsigned int v11; // edx

  v1 = PpmCurrentProfile;
  v3 = 61LL * dword_140F0D06C;
  v4 = 0;
  v5 = HIDWORD(PpmCurrentProfile[v3 + 62]);
  if ( v5 > 4 )
  {
    v5 = 0;
  }
  if ( v5 != PpmHeteroDesiredPolicy )
  {
    PpmHeteroDesiredPolicy = v5;
    if ( ((PopHeteroSystem - 1) & 0xFFFFFFFA) != 0 )
    {
      v5 = 0;
    }
    if ( v5 != PpmHeteroPolicy )
    {
      PpmHeteroPolicy = v5;
      *(_DWORD *)a1 |= 0x4800u;
    }
  }
  if ( (*(_DWORD *)a1 & 0x1800) != 0 )
  {
    v6 = PopInitializeHeteroProcessors((*(_DWORD *)a1 & 0x800) != 0);
    if ( (*(_DWORD *)a1 & 0x800) != 0 || v6 )
    {
      v4 = 1;
      v11 = *(_DWORD *)a1 & 0xFFFFDFF5 | 0x2008;
      if ( (*a1 & 0x8000) == 0 )
      {
        v11 = *(_DWORD *)a1 | 0x200A;
      }
      *(_DWORD *)a1 = v11 | 4;
    }
  }
  if ( LODWORD(v1[v3 + 65]) != PpmHeteroContainmentPolicy )
  {
    PpmHeteroContainmentPolicy = v1[v3 + 65];
    PpmHeteroHgsCheckContainmentDecision();
  }
  PpmUpdateProcessorPolicy(a1, 0LL);
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    PpmParkApplyPolicy();
  }
  if ( (*(_DWORD *)a1 & 0x10) != 0 )
  {
    PpmPerfResizeHistoryAll();
  }
  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    PpmCheckReInit();
  }
  v9 = 1;
  v10 = 0;
  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    v9 = 0;
    v10 = 1;
    PpmPerfUpdateDomainPolicy(v4);
  }
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    if ( v10 )
    {
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v7, v8);
    }
    if ( (*(_DWORD *)a1 & 0x2000) != 0 )
    {
      PpmCheckInitProcessors(1, (*(_DWORD *)a1 >> 14) & 1);
    }
    else
    {
      PpmCheckApplyParkConstraints();
    }
  }
  else if ( v9 )
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
}
