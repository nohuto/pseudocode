/*
 * XREFs of NtGdiSetPUMPDOBJ
 * Callers:
 *     <none>
 * Callees:
 *     ?bIsProcessLocalSystem@@YAHPEAU_EPROCESS@@@Z
 *     ?bIsProcessLocalSystem@@YAHXZ
 *     ?bSandboxedCurrentProcess@@YAEXZ
 *     ?bTryAcquireExclussiveAccess@UMPDOBJ@@QEAA_NXZ
 *     ?Dereference@UMPDOBJ@@QEAAXXZ
 *     ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 *     ?GetThreadCurrentUMPDObj@UMPDOBJ@@SAPEAV1@PEAU_GRETHREAD@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?PushThreadUMPDObj@UMPDOBJ@@QEAAXPEAU_GRETHREAD@@@Z
 *     ?ReferenceServerProcess@UMPDOBJ@@QEAAXPEAU_EPROCESS@@@Z
 *     wil::scope_exit__NtGdiSetPUMPDOBJ_::_2_::_lambda_1___
 */

__int64 __fastcall NtGdiSetPUMPDOBJ(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v6; // r14d
  UMPDOBJ *v7; // rax
  __int64 v8; // rcx
  struct _GRETHREAD *CurrentThread; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  _DWORD *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  UMPDOBJ **v19; // rbx
  __int64 v21; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  UMPDOBJ **v23; // rbx
  UMPDOBJ *ThreadCurrentUMPDObj; // rax
  _BYTE **v25; // rdx
  struct UMPDOBJ *v26; // rax
  __int64 v27; // rdx
  struct UMPDOBJ *v28; // rbx
  struct UMPDOBJ **v29; // rdx
  struct UMPDOBJ **v30; // rcx
  void *v31; // rcx
  UMPDOBJ *v32; // [rsp+20h] [rbp-58h] BYREF
  PEPROCESS Process; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v34[3]; // [rsp+30h] [rbp-48h] BYREF
  UMPDOBJ **v35; // [rsp+48h] [rbp-30h] BYREF
  char v36; // [rsp+50h] [rbp-28h]

  v6 = a2;
  if ( a1 )
  {
    LOBYTE(a2) = 17;
    v7 = (UMPDOBJ *)HmgShareLock(a1, a2);
  }
  else
  {
    v7 = 0LL;
  }
  v32 = v7;
  v34[0] = &v32;
  wil::scope_exit__NtGdiSetPUMPDOBJ_::_2_::_lambda_1___((__int64)&v35, v34);
  CurrentThread = GreGetCurrentThread();
  if ( !CurrentThread )
  {
    goto LABEL_29;
  }
  if ( v6 )
  {
    if ( v32 )
    {
      goto LABEL_9;
    }
LABEL_29:
    if ( v36 )
    {
      v19 = v35;
      if ( *v35 )
      {
        UMPDOBJ::Dereference(*v35);
        *v19 = 0LL;
      }
    }
    return 0LL;
  }
  if ( !a3 )
  {
    goto LABEL_29;
  }
LABEL_9:
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v8) + 96) + 4752LL) == 1 )
  {
    if ( v32 )
    {
      Process = 0LL;
      PsLookupProcessByProcessId((HANDLE)*((int *)v32 + 110), &Process);
      if ( (unsigned int)bIsProcessLocalSystem(Process) )
      {
        if ( !(unsigned int)bIsProcessLocalSystem(v11, v10, v12, v13) )
        {
          goto LABEL_29;
        }
      }
    }
  }
  if ( v6 )
  {
    v34[2] = 0LL;
    v14 = *((unsigned __int8 *)v32 + 456);
    if ( a4 )
    {
      if ( (unsigned __int64)(a4 + 1) > MmUserProbeAddress || a4 + 1 <= a4 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *a4 = v14;
    }
    if ( (_DWORD)v14 )
    {
      if ( bSandboxedCurrentProcess(v14) )
      {
        goto LABEL_29;
      }
      if ( *((_DWORD *)v32 + 110) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        goto LABEL_29;
      }
      if ( *((struct _GRETHREAD **)CurrentThread + 9) != (struct _GRETHREAD *)((char *)CurrentThread + 72) )
      {
        goto LABEL_29;
      }
      v15 = (_DWORD *)Win32AllocPoolZInit(16LL, 1684631623LL);
      v34[1] = v15;
      if ( !v15 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int64)(a3 + 1) > MmUserProbeAddress || a3 + 1 <= a3 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *a3 = 0LL;
      if ( !UMPDOBJ::bTryAcquireExclussiveAccess(v32) )
      {
        Win32FreePool(v15);
        goto LABEL_29;
      }
      *(_QWORD *)v15 = *((_QWORD *)v32 + 54);
      v21 = *((unsigned int *)v32 + 110);
      v15[2] = v21;
      *((_QWORD *)CurrentThread + 8) = v15;
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v21, v16, v17, v18);
      UMPDOBJ::ReferenceServerProcess(v32, CurrentProcess);
      UMPDOBJ::PushThreadUMPDObj(v32, CurrentThread);
      v32 = 0LL;
    }
    else
    {
      ThreadCurrentUMPDObj = UMPDOBJ::GetThreadCurrentUMPDObj(CurrentThread);
      if ( ThreadCurrentUMPDObj != v32 )
      {
        goto LABEL_29;
      }
      if ( a3 + 1 > (_QWORD *)*v25 || a3 + 1 <= a3 )
      {
        **v25 = 0;
      }
      *a3 = 0LL;
    }
  }
  else
  {
    if ( a3 + 1 < a3 || (unsigned __int64)(a3 + 1) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v26 = UMPDOBJ::GetThreadCurrentUMPDObj(CurrentThread);
    v28 = v26;
    if ( !v26 || v27 != *(_QWORD *)v26 )
    {
      goto LABEL_29;
    }
    if ( *((_BYTE *)v26 + 456) )
    {
      if ( *((struct _GRETHREAD **)v26 + 5) != GreGetCurrentThread() )
      {
        goto LABEL_29;
      }
      *((_BYTE *)v28 + 48) |= 2u;
      v29 = (struct UMPDOBJ **)*((_QWORD *)v28 + 7);
      v30 = (struct UMPDOBJ **)*((_QWORD *)v28 + 8);
      if ( v29[1] != (struct UMPDOBJ *)((char *)v28 + 56) || *v30 != (struct UMPDOBJ *)((char *)v28 + 56) )
      {
        __fastfail(3u);
      }
      *v30 = (struct UMPDOBJ *)v29;
      v29[1] = (struct UMPDOBJ *)v30;
      UMPDOBJ::FreeNonCachedUserMem(v28);
      UMPDOBJ::Dereference(v28);
      v31 = (void *)*((_QWORD *)CurrentThread + 8);
      if ( v31 )
      {
        Win32FreePool(v31);
        *((_QWORD *)CurrentThread + 8) = 0LL;
      }
    }
  }
  if ( v36 )
  {
    v23 = v35;
    if ( *v35 )
    {
      UMPDOBJ::Dereference(*v35);
      *v23 = 0LL;
    }
  }
  return 1LL;
}
