/*
 * XREFs of GdiProcessCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?OPMProcessTerminating@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline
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
  char v4; // bl
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 ProcessPeb; // rax
  __int64 v32; // r13
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 SessionState; // rax
  NTSTATUS v36; // esi
  PVOID v37; // rbx
  PVOID v38; // rcx
  HANDLE v39; // rax
  int v40; // r15d
  HANDLE ProcessId; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 (*v46)(void); // rax
  int v47; // eax
  HANDLE v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  void (__fastcall *v53)(HANDLE); // rax
  BOOLEAN i; // dl
  PVOID v55; // rax
  char *v56; // rbx
  char *v57; // rcx
  char *v58; // rbx
  char *v59; // rcx
  HANDLE SectionHandle; // [rsp+50h] [rbp-38h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+58h] [rbp-30h] BYREF
  PVOID BaseAddress; // [rsp+A8h] [rbp+20h] BYREF

  v4 = a2;
  if ( (int)IsGreIsCurrentProcessSystemCriticalSupported(a1, a2, a3, a4) >= 0
    && (unsigned int)GreIsCurrentProcessSystemCritical(v7, v6, v8, v9) )
  {
    if ( (int)IsUmfdIsCurrentProcessUmfdHostNoLockSupported(v11, v10, v12, v13) >= 0
      && (unsigned int)UmfdIsCurrentProcessUmfdHostNoLock(v15, v14, v16, v17) )
    {
      if ( v4 )
      {
        if ( !a1 && (int)IsUmfdUninitializeProcessSupported(v19, v18, v20, v21) >= 0 )
        {
          UmfdUninitializeProcess(v23, v22, v24, v25);
          return 3221225495LL;
        }
      }
      else if ( (int)IsUmfdUninitializeProcessSupported(v19, v18, v20, v21) >= 0 )
      {
        UmfdUninitializeProcess(v28, v27, v29, v30);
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
        GDIEngUserMemAllocNodeCompare,
        GDIEngUserMemAllocNodeAlloc,
        (PRTL_AVL_FREE_ROUTINE)rimUserMemAllocNodeFree,
        0LL);
      *(_QWORD *)(a1 + 200) = a1 + 192;
      *(_QWORD *)(a1 + 192) = a1 + 192;
      *(_QWORD *)(a1 + 216) = a1 + 208;
      *(_QWORD *)(a1 + 208) = a1 + 208;
      ProcessPeb = PsGetProcessPeb(*(_QWORD *)a1);
      v32 = ProcessPeb;
      if ( ProcessPeb
        && (*(_DWORD *)(ProcessPeb + 264) = *(_DWORD *)(a1 + 280),
            memset((void *)(ProcessPeb + 320), 0, 0xF0uLL),
            ViewSize[1] = a1 + 248,
            LOBYTE(v33) = v4,
            (int)DxDdProcessCallout(a1 + 248, v33) >= 0) )
      {
        BaseAddress = 0LL;
        ViewSize[0] = 0LL;
        SectionHandle = 0LL;
        SessionState = W32GetSessionState(v34);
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
            && (!(unsigned int)Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline()
              ? (v38 = BaseAddress)
              : (v37 = BaseAddress, Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline(), v38 = v37),
                v39 = MmSecureVirtualMemory(v38, 0x1000uLL, 2u),
                (*(_QWORD *)(a1 + 240) = v39) != 0LL) )
          {
            *(_QWORD *)(v32 + 248) = BaseAddress;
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
      GdiUnmapGDIW32PIDLockedBitmaps(a1);
      v40 = GrepCloseCurrentProcess();
      ProcessId = PsGetProcessId(*(PEPROCESS *)a1);
      OPMProcessTerminating((__int64)ProcessId);
      v46 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v43, v42, v44, v45) + 24) + 2424LL);
      if ( v46 )
      {
        v47 = v46();
      }
      else
      {
        v47 = -1073741637;
      }
      if ( v47 >= 0 )
      {
        v48 = PsGetProcessId(*(PEPROCESS *)a1);
        v53 = *(void (__fastcall **)(HANDLE))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v50, v49, v51, v52) + 24) + 2432LL);
        if ( v53 )
        {
          v53(v48);
        }
      }
      DxDdProcessCallout(a1 + 248, 0LL);
      for ( i = 1; ; i = 0 )
      {
        v55 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 88), i);
        if ( !v55 )
        {
          break;
        }
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 88), v55);
      }
      v56 = *(char **)(a1 + 192);
      if ( v56 )
      {
        while ( v56 != (char *)(a1 + 192) )
        {
          v57 = v56;
          v56 = *(char **)v56;
          GreDeleteFastMutex(v57);
        }
      }
      v58 = *(char **)(a1 + 208);
      if ( v58 )
      {
        while ( v58 != (char *)(a1 + 208) )
        {
          v59 = v58;
          v58 = *(char **)v58;
          GreDeleteFastMutex(v59);
        }
      }
      if ( *(_QWORD *)(a1 + 240) )
      {
        Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline();
        MmUnsecureVirtualMemory(*(HANDLE *)(a1 + 240));
        *(_QWORD *)(a1 + 240) = 0LL;
      }
      return v40 == 0 ? 0xC0000121 : 0;
    }
  }
}
