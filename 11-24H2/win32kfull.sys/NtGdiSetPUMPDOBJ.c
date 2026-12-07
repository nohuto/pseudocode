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
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edx
  int v11; // ecx
  struct _GRETHREAD *CurrentThread; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  _DWORD *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  UMPDOBJ **v23; // rbx
  __int64 v25; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  UMPDOBJ **v27; // rbx
  UMPDOBJ *ThreadCurrentUMPDObj; // rax
  _BYTE **v29; // rdx
  struct UMPDOBJ *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  struct UMPDOBJ *v33; // rbx
  struct UMPDOBJ **v34; // rdx
  struct UMPDOBJ **v35; // rcx
  void *v36; // rcx
  UMPDOBJ *v37; // [rsp+20h] [rbp-58h] BYREF
  PEPROCESS Process; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v39[3]; // [rsp+30h] [rbp-48h] BYREF
  UMPDOBJ **v40; // [rsp+48h] [rbp-30h] BYREF
  char v41; // [rsp+50h] [rbp-28h]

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
  v37 = v7;
  v39[0] = &v37;
  wil::scope_exit__NtGdiSetPUMPDOBJ_::_2_::_lambda_1___((__int64)&v40, v39);
  CurrentThread = GreGetCurrentThread(v9, v8);
  if ( !CurrentThread )
  {
    goto LABEL_29;
  }
  if ( v6 )
  {
    if ( v37 )
    {
      goto LABEL_9;
    }
LABEL_29:
    if ( v41 )
    {
      v23 = v40;
      if ( *v40 )
      {
        UMPDOBJ::Dereference(*v40);
        *v23 = 0LL;
      }
    }
    return 0LL;
  }
  if ( !a3 )
  {
    goto LABEL_29;
  }
LABEL_9:
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v11, v10) + 96) + 4752LL) == 1 )
  {
    if ( v37 )
    {
      Process = 0LL;
      PsLookupProcessByProcessId((HANDLE)*((int *)v37 + 110), &Process);
      if ( (unsigned int)bIsProcessLocalSystem(Process) )
      {
        if ( !(unsigned int)bIsProcessLocalSystem(v14, v13, v15, v16) )
        {
          goto LABEL_29;
        }
      }
    }
  }
  if ( v6 )
  {
    v39[2] = 0LL;
    v17 = *((unsigned __int8 *)v37 + 456);
    if ( a4 )
    {
      if ( (unsigned __int64)(a4 + 1) > MmUserProbeAddress || a4 + 1 <= a4 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *a4 = v17;
    }
    if ( (_DWORD)v17 )
    {
      if ( bSandboxedCurrentProcess(v17) )
      {
        goto LABEL_29;
      }
      if ( *((_DWORD *)v37 + 110) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        goto LABEL_29;
      }
      if ( *((struct _GRETHREAD **)CurrentThread + 9) != (struct _GRETHREAD *)((char *)CurrentThread + 72) )
      {
        goto LABEL_29;
      }
      v19 = (_DWORD *)Win32AllocPoolZInit(16LL, 1684631623LL);
      v39[1] = v19;
      if ( !v19 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int64)(a3 + 1) > MmUserProbeAddress || a3 + 1 <= a3 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *a3 = 0LL;
      if ( !UMPDOBJ::bTryAcquireExclussiveAccess(v37, v18) )
      {
        Win32FreePool(v19);
        goto LABEL_29;
      }
      *(_QWORD *)v19 = *((_QWORD *)v37 + 54);
      v25 = *((unsigned int *)v37 + 110);
      v19[2] = v25;
      *((_QWORD *)CurrentThread + 8) = v19;
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v25, v20, v21, v22);
      UMPDOBJ::ReferenceServerProcess(v37, CurrentProcess);
      UMPDOBJ::PushThreadUMPDObj(v37, CurrentThread);
      v37 = 0LL;
    }
    else
    {
      ThreadCurrentUMPDObj = UMPDOBJ::GetThreadCurrentUMPDObj(CurrentThread);
      if ( ThreadCurrentUMPDObj != v37 )
      {
        goto LABEL_29;
      }
      if ( a3 + 1 > (_QWORD *)*v29 || a3 + 1 <= a3 )
      {
        **v29 = 0;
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
    v30 = UMPDOBJ::GetThreadCurrentUMPDObj(CurrentThread);
    v33 = v30;
    if ( !v30 || v31 != *(_QWORD *)v30 )
    {
      goto LABEL_29;
    }
    if ( *((_BYTE *)v30 + 456) )
    {
      if ( *((struct _GRETHREAD **)v30 + 5) != GreGetCurrentThread(v32, v31) )
      {
        goto LABEL_29;
      }
      *((_BYTE *)v33 + 48) |= 2u;
      v34 = (struct UMPDOBJ **)*((_QWORD *)v33 + 7);
      v35 = (struct UMPDOBJ **)*((_QWORD *)v33 + 8);
      if ( v34[1] != (struct UMPDOBJ *)((char *)v33 + 56) || *v35 != (struct UMPDOBJ *)((char *)v33 + 56) )
      {
        __fastfail(3u);
      }
      *v35 = (struct UMPDOBJ *)v34;
      v34[1] = (struct UMPDOBJ *)v35;
      UMPDOBJ::FreeNonCachedUserMem(v33);
      UMPDOBJ::Dereference(v33);
      v36 = (void *)*((_QWORD *)CurrentThread + 8);
      if ( v36 )
      {
        Win32FreePool(v36);
        *((_QWORD *)CurrentThread + 8) = 0LL;
      }
    }
  }
  if ( v41 )
  {
    v27 = v40;
    if ( *v40 )
    {
      UMPDOBJ::Dereference(*v40);
      *v27 = 0LL;
    }
  }
  return 1LL;
}
