/*
 * XREFs of GdiProcessCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepSecureVirtualMemory@@YAPEAXPEAX_KI@Z
 *     ?OPMProcessTerminating@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     GdiUnmapGDIW32PIDLockedBitmaps
 *     GreDeleteFastMutex
 *     GreIsCurrentProcessSystemCritical
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     IsUmfdIsCurrentProcessUmfdHostNoLockSupported
 *     IsUmfdUninitializeProcessSupported
 *     memset
 *     UmfdIsCurrentProcessUmfdHostNoLock
 *     UmfdUninitializeProcess
 */

__int64 __fastcall GdiProcessCallout(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 ProcessPeb; // rax
  __int64 v29; // r15
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 SessionState; // rax
  NTSTATUS v36; // edi
  HANDLE v37; // rax
  int v38; // r15d
  HANDLE ProcessId; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 (*v47)(void); // rax
  int v48; // eax
  HANDLE v49; // rdi
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  void (__fastcall *v54)(HANDLE); // rax
  BOOLEAN i; // dl
  PVOID v56; // rax
  char *v57; // rdi
  char *v58; // rcx
  char *v59; // rdi
  char *v60; // rcx
  void *v61; // rcx
  ULONG_PTR ViewSize[5]; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+90h] [rbp+18h] BYREF
  HANDLE SectionHandle; // [rsp+98h] [rbp+20h] BYREF

  v4 = a2;
  if ( (int)IsGreIsCurrentProcessSystemCriticalSupported(a1, a2, a3, a4) >= 0
    && (unsigned int)GreIsCurrentProcessSystemCritical(v7, v6, v8, v9) )
  {
    if ( (int)IsUmfdIsCurrentProcessUmfdHostNoLockSupported(v10, v6, v8, v9) >= 0
      && (unsigned int)UmfdIsCurrentProcessUmfdHostNoLock(v12, v11, v13, v14) )
    {
      if ( v4 )
      {
        if ( !a1 && (int)IsUmfdUninitializeProcessSupported(v16, v15, v17, v18) >= 0 )
        {
          UmfdUninitializeProcess(v20, v19, v21, v22);
          return 3221225495LL;
        }
      }
      else if ( (int)IsUmfdUninitializeProcessSupported(v16, v15, v17, v18) >= 0 )
      {
        UmfdUninitializeProcess(v25, v24, v26, v27);
      }
    }
    return 0LL;
  }
  else
  {
    if ( !a1 )
    {
      return 3221225495LL;
    }
    if ( v4 )
    {
      RtlInitializeGenericTableAvl(
        (PRTL_AVL_TABLE)(a1 + 88),
        (PRTL_AVL_COMPARE_ROUTINE)GDIEngUserMemAllocNodeCompare,
        (PRTL_AVL_ALLOCATE_ROUTINE)GDIEngUserMemAllocNodeAlloc,
        (PRTL_AVL_FREE_ROUTINE)rimUserMemAllocNodeFree,
        0LL);
      *(_QWORD *)(a1 + 200) = a1 + 192;
      *(_QWORD *)(a1 + 192) = a1 + 192;
      *(_QWORD *)(a1 + 216) = a1 + 208;
      *(_QWORD *)(a1 + 208) = a1 + 208;
      ProcessPeb = PsGetProcessPeb(*(_QWORD *)a1);
      v29 = ProcessPeb;
      if ( ProcessPeb
        && (*(_DWORD *)(ProcessPeb + 264) = *(_DWORD *)(a1 + 280),
            memset((void *)(ProcessPeb + 320), 0, 0xF0uLL),
            ViewSize[1] = a1 + 248,
            LOBYTE(v30) = v4,
            (int)DxDdProcessCallout(a1 + 248, v30) >= 0) )
      {
        BaseAddress = 0LL;
        ViewSize[0] = 0LL;
        SectionHandle = 0LL;
        SessionState = W32GetSessionState(v32, v31, v33, v34);
        if ( ObOpenObjectByPointer(
               *(PVOID *)(*(_QWORD *)(SessionState + 88) + 2184LL),
               0x200u,
               0LL,
               0xF001Fu,
               0LL,
               0,
               &SectionHandle) < 0 )
        {
          v36 = STATUS_DLL_INIT_FAILED;
        }
        else
        {
          v36 = ZwMapViewOfSection(
                  SectionHandle,
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  &BaseAddress,
                  0LL,
                  0LL,
                  0LL,
                  ViewSize,
                  ViewUnmap,
                  0,
                  2u);
          if ( v36 >= 0
            && (v37 = GrepSecureVirtualMemory(BaseAddress, 0x1000uLL, 2u), (*(_QWORD *)(a1 + 240) = v37) != 0LL) )
          {
            *(_QWORD *)(v29 + 248) = BaseAddress;
          }
          else
          {
            v36 = STATUS_DLL_INIT_FAILED;
          }
          ZwClose(SectionHandle);
        }
        if ( v36 < 0 )
        {
          DxDdProcessCallout(a1 + 248, 0LL);
        }
        return (unsigned int)v36;
      }
      else
      {
        return 3221225794LL;
      }
    }
    else
    {
      GdiUnmapGDIW32PIDLockedBitmaps(a1, v6, v8, v9);
      v38 = GrepCloseCurrentProcess();
      ProcessId = PsGetProcessId(*(PEPROCESS *)a1);
      OPMProcessTerminating((__int64)ProcessId, v40, v41, v42);
      v47 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v44, v43, v45, v46) + 24) + 2424LL);
      if ( v47 )
      {
        v48 = v47();
      }
      else
      {
        v48 = -1073741637;
      }
      if ( v48 >= 0 )
      {
        v49 = PsGetProcessId(*(PEPROCESS *)a1);
        v54 = *(void (__fastcall **)(HANDLE))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v51, v50, v52, v53) + 24) + 2432LL);
        if ( v54 )
        {
          v54(v49);
        }
      }
      DxDdProcessCallout(a1 + 248, 0LL);
      for ( i = 1; ; i = 0 )
      {
        v56 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 88), i);
        if ( !v56 )
        {
          break;
        }
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 88), v56);
      }
      v57 = *(char **)(a1 + 192);
      if ( v57 )
      {
        while ( v57 != (char *)(a1 + 192) )
        {
          v58 = v57;
          v57 = *(char **)v57;
          GreDeleteFastMutex(v58);
        }
      }
      v59 = *(char **)(a1 + 208);
      if ( v59 )
      {
        while ( v59 != (char *)(a1 + 208) )
        {
          v60 = v59;
          v59 = *(char **)v59;
          GreDeleteFastMutex(v60);
        }
      }
      v61 = *(void **)(a1 + 240);
      if ( v61 )
      {
        MmUnsecureVirtualMemory(v61);
        *(_QWORD *)(a1 + 240) = 0LL;
      }
      return v38 == 0 ? 0xC0000121 : 0;
    }
  }
}
