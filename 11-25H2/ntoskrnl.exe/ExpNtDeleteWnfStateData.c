/*
 * XREFs of ExpNtDeleteWnfStateData
 * Callers:
 *     ExWnfCrossVmCallback
 *     NtDeleteWnfStateData
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpCrossVmWnfPush
 *     ExpWnfCaptureScopeInstanceId
 *     ExpWnfCheckCallerAccess
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfDeletePermanentStateData
 *     ExpWnfDeleteStateData
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfReleaseCapturedScopeInstanceId
 *     ExpWnfResolveScopeInstance
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExpNtDeleteWnfStateData(__int64 *a1, _BYTE *a2, int a3)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r15
  unsigned __int64 v6; // r14
  int v7; // esi
  __int64 v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r12
  PEPROCESS v11; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  int v16; // [rsp+34h] [rbp-A4h]
  int v17; // [rsp+38h] [rbp-A0h]
  _EX_RUNDOWN_REF *v18; // [rsp+40h] [rbp-98h] BYREF
  int v19[2]; // [rsp+48h] [rbp-90h] BYREF
  int v20; // [rsp+50h] [rbp-88h]
  int v21; // [rsp+54h] [rbp-84h]
  unsigned __int64 v22; // [rsp+58h] [rbp-80h] BYREF
  int v23[2]; // [rsp+60h] [rbp-78h]
  PVOID P; // [rsp+68h] [rbp-70h] BYREF
  PSID Sid; // [rsp+70h] [rbp-68h] BYREF
  int v26[2]; // [rsp+78h] [rbp-60h]
  __int128 v27; // [rsp+88h] [rbp-50h] BYREF
  __int64 v28; // [rsp+98h] [rbp-40h] BYREF

  v21 = a3;
  v22 = 0LL;
  Sid = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  P = 0LL;
  *(_QWORD *)v19 = 0LL;
  v18 = 0LL;
  LODWORD(v6) = 0;
  v27 = 0LL;
  v7 = ExpCaptureWnfStateName(a1, &v22, PreviousMode);
  if ( v7 >= 0 )
  {
    v9 = v22;
    v10 = (v22 >> 4) & 3;
    v20 = (v22 >> 4) & 3;
    v6 = (v22 >> 6) & 0xF;
    v17 = (v22 >> 6) & 0xF;
    LOBYTE(v8) = PreviousMode;
    v7 = ExpWnfCaptureScopeInstanceId(v17, a2, v8, (__int64)&Sid, (__int64)&v27);
    if ( v7 >= 0 )
    {
      if ( PreviousMode )
      {
        v16 = 0;
        if ( a2 )
        {
          v7 = ExpWnfCheckCrossScopeAccess(v9);
          if ( v7 < 0 )
          {
            goto LABEL_36;
          }
        }
      }
      else
      {
        v16 = 1;
      }
      if ( PreviousMode )
      {
        *(_QWORD *)v26 = KeGetCurrentThread();
        v11 = *(PEPROCESS *)(*(_QWORD *)v26 + 184LL);
        v9 = v22;
        LODWORD(v10) = v20;
        LODWORD(v6) = v17;
      }
      else
      {
        *(_QWORD *)v26 = 0LL;
        v11 = PsInitialSystemProcess;
      }
      *(_QWORD *)v23 = v11;
      if ( !v21
        || (_DWORD)v6 != 5
        || (v28 = v9 ^ 0x41C64E6DA3BC0074LL,
            v7 = ExpCrossVmWnfPush(0x41C64E6DA3BC0074LL, 1u, (__int64)&v28, 0, 0LL, 0),
            (int)(v7 + 0x80000000) < 0)
        || v7 == -1073741822 )
      {
        v7 = ExpWnfResolveScopeInstance(
               (_EX_RUNDOWN_REF **)v19,
               *(__int64 *)v23,
               *(__int64 *)v26,
               (unsigned int)v6,
               (__int64 *)Sid);
        if ( v7 >= 0 )
        {
          v12 = ExpWnfLookupNameInstance(*(__int64 *)v19, v9, &v18);
          v7 = v12;
          if ( v12 != -1073741772 || (_DWORD)v10 == 3 )
          {
            if ( v12 >= 0 )
            {
              if ( v16 || (v7 = ExpWnfCheckCallerAccess(v18[9].Ptr, 2u), v7 >= 0) )
              {
                if ( (_DWORD)v10 != 3 || v18[19].Count == *(_QWORD *)v23 )
                {
                  if ( (v9 & 0x400) == 0
                    || (v7 = ExpWnfDeletePermanentStateData(*(__int64 *)v19, v9), ((v7 + 0x80000000) & 0x80000000) != 0)
                    || v7 == -1073741772 )
                  {
                    ExpWnfDeleteStateData((__int64)v18);
                    if ( (_DWORD)v6 == 5 )
                    {
                      v28 = v9 ^ 0x41C64E6DA3BC0074LL;
                      ExpCrossVmWnfPush(v14, 0, (__int64)&v28, 0, 0LL, 0);
                    }
                    goto LABEL_21;
                  }
                }
                else
                {
                  v7 = -1073741790;
                }
              }
            }
          }
          else
          {
            v7 = ExpWnfLookupPermanentName(v9, (PSECURITY_DESCRIPTOR **)&P);
            if ( v7 >= 0 )
            {
              if ( v16 || (v7 = ExpWnfCheckCallerAccess(*((PSECURITY_DESCRIPTOR *)P + 2), 2u), v7 >= 0) )
              {
                if ( (v9 & 0x400) == 0 )
                {
LABEL_21:
                  v7 = 0;
                  goto LABEL_36;
                }
                v13 = ExpWnfDeletePermanentStateData(*(__int64 *)v19, v9);
                v7 = 0;
                if ( v13 != -1073741772 )
                {
                  v7 = v13;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_36:
  if ( v18 )
  {
    ExReleaseRundownProtection_0(v18 + 1);
  }
  if ( *(_QWORD *)v19 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v19 + 8LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegion();
  ExpWnfReleaseCapturedScopeInstanceId(v6, (PVOID *)&v27, PreviousMode);
  return (unsigned int)v7;
}
