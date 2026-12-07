/*
 * XREFs of ExpRaiseHardError
 * Callers:
 *     ExRaiseHardError
 *     NtRaiseHardError
 * Callees:
 *     __security_check_cookie
 *     ExpSystemErrorHandler
 *     LpcSendWaitReceivePort
 *     memmove
 *     ObfDereferenceObject
 *     PsCaptureExceptionPort
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExpRaiseHardError(
        unsigned int a1,
        unsigned int a2,
        int a3,
        unsigned __int64 a4,
        const char *a5,
        int a6,
        unsigned int *a7)
{
  _KPROCESS **CurrentServerSiloGlobals; // r14
  KPROCESSOR_MODE PreviousMode; // bl
  unsigned int v12; // edx
  char v13; // dl
  _KPROCESS *Process; // r10
  int v15; // r11d
  _KPROCESS *v16; // rbx
  char v17; // di
  const void *v18; // r14
  struct _KTHREAD *CurrentThread; // rcx
  _BYTE *Teb; // rax
  int v22; // eax
  int v23; // esi
  unsigned int v24; // ecx
  unsigned int v25; // eax
  bool v26; // zf
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // [rsp+30h] [rbp-348h]
  unsigned __int64 v32[3]; // [rsp+68h] [rbp-310h] BYREF
  __m256i v33; // [rsp+80h] [rbp-2F8h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp-2D0h]
  __int64 v35; // [rsp+B0h] [rbp-2C8h]
  int v36; // [rsp+B8h] [rbp-2C0h]
  unsigned int v37; // [rsp+BCh] [rbp-2BCh]
  unsigned int v38; // [rsp+C0h] [rbp-2B8h]
  int v39; // [rsp+C4h] [rbp-2B4h]
  char v40[616]; // [rsp+C8h] [rbp-2B0h] BYREF

  v32[0] = a4;
  v32[1] = (unsigned __int64)a7;
  CurrentServerSiloGlobals = (_KPROCESS **)PsGetCurrentServerSiloGlobals();
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *a7 = 0;
  if ( v12 > 0x4D )
  {
    return 3221225485LL;
  }
  v13 = 0;
  if ( a6 == 6 )
  {
    if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
    if ( !PsIsCurrentThreadInServerSilo() )
    {
      ExReadyForErrors = 0;
    }
    *((_DWORD *)CurrentServerSiloGlobals + 216) = 2;
    v13 = 1;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v15 = *(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x10;
  if ( !v15 && (a1 & 0xC0000000) == 0xC0000000 && (!*((_DWORD *)CurrentServerSiloGlobals + 216) || v13) )
  {
    ExpSystemErrorHandler(a1, a2, a3, a5, PreviousMode != 0);
    return 0LL;
  }
  if ( Process == CurrentServerSiloGlobals[106] )
  {
    if ( (a1 & 0xC0000000) == 0xC0000000 )
    {
      ExpSystemErrorHandler(a1, a2, a3, a5, PreviousMode != 0);
    }
    goto LABEL_15;
  }
  v16 = 0LL;
  v17 = 0;
  LOBYTE(v29) = 0;
  if ( !v15 && (((__int64)Process[1].AvailableCpuState & 1) != 0 || (a1 & 0x10000000) != 0) )
  {
    v16 = (_KPROCESS *)PsCaptureExceptionPort((__int64)Process);
    if ( v16 )
    {
      v17 = 1;
      LOBYTE(v29) = 1;
    }
    else
    {
      v16 = CurrentServerSiloGlobals[107];
    }
  }
  if ( v16
    && ((CurrentThread = KeGetCurrentThread(), (CurrentThread->MiscFlags & 0x400) != 0)
     || CurrentThread->ApcStateIndex == 1
      ? (Teb = 0LL)
      : (Teb = CurrentThread->Teb),
        Teb) )
  {
    v26 = (Teb[5808] & 0x10) == 0;
    v22 = 0;
    if ( !v26 )
    {
      v22 = -1073741823;
    }
    v18 = (const void *)a4;
    if ( v22 < 0 )
    {
      if ( v17 == 1 )
      {
        ObfDereferenceObject(v16);
      }
      v16 = 0LL;
    }
  }
  else
  {
    v18 = (const void *)a4;
  }
  if ( !v16 )
  {
LABEL_15:
    *a7 = 0;
    return 0LL;
  }
  v33.m256i_i64[0] = 0x900700048LL;
  v34 = a1 & 0xEFFFFFFF;
  v36 = a6;
  v39 = a3;
  v38 = a2;
  if ( v18 )
  {
    memmove(v40, v18, 8LL * a2);
  }
  v35 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v32[0] = 688LL;
  v23 = LpcSendWaitReceivePort((char *)v16, 0x20000, &v33, (unsigned __int64)&v33, v32, 0LL, v29);
  if ( v17 == 1 )
  {
    ObfDereferenceObject(v16);
  }
  if ( v23 >= 0 )
  {
    v24 = v37;
    v25 = v37;
    if ( v37 > 5 )
    {
      v24 = v37 - 6;
      v26 = v37 == 6;
    }
    else
    {
      if ( v37 == 5 )
      {
LABEL_52:
        *a7 = v25;
        return (unsigned int)v23;
      }
      v26 = v37 == 0;
    }
    if ( !v26 )
    {
      v27 = v24 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          if ( v28 - 1 >= 2 )
          {
            v25 = 0;
          }
        }
      }
    }
    goto LABEL_52;
  }
  return (unsigned int)v23;
}
