/*
 * XREFs of CreateNameSpaceObject
 * Callers:
 *     Alias
 *     AMLIAddNextNamespaceOverride
 *     AMLIAddNextNamespaceOverrideObject
 *     AMLIApplyNextNamespaceOverride
 *     AMLICreateNativeNamespaceObject
 *     AMLIInitialize
 *     BankField
 *     CreateDWordField
 *     CreateNativeNameSpaceObject
 *     CreateXField
 *     Device
 *     Event
 *     Field
 *     IndexField
 *     Method
 *     Mutex
 *     Name
 *     OpRegion
 *     ParseField
 *     PowerRes
 *     Processor
 *     Simulator_NotifyTablesAreLoaded
 *     ThermalZone
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     GetNameSpaceObjectNoLock
 *     HeapAlloc
 *     InsertOwnerObjList
 *     LogError
 *     memmove
 *     memset
 *     NewNameSpaceObject
 *     PrintDebugMessage
 *     RtlStringCbPrintfA
 *     Simulator_NotifyNamespaceCollision
 */

__int64 __fastcall CreateNameSpaceObject(
        void *a1,
        unsigned __int8 *a2,
        __int64 a3,
        _EX_RUNDOWN_REF *a4,
        __int64 *a5,
        int a6)
{
  __int64 *v6; // rdi
  __int64 v7; // r15
  _EX_RUNDOWN_REF *v8; // r14
  unsigned __int8 *v10; // rsi
  _QWORD *v11; // rbx
  size_t v12; // rbx
  char *Pool2; // r12
  unsigned int NameSpaceObjectNoLock; // eax
  unsigned int v15; // r14d
  _QWORD *v16; // rdx
  char *v17; // rax
  unsigned __int8 *v18; // rdi
  __int64 v19; // rbx
  void *v21; // rax
  _DWORD *v22; // rcx
  _EX_RUNDOWN_REF *v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // r13
  __int64 v26; // rax
  KIRQL v27; // al
  KIRQL v28; // bl
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 *i; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  KIRQL v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v36; // [rsp+50h] [rbp-B0h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v38; // [rsp+68h] [rbp-98h]
  __int64 v39; // [rsp+70h] [rbp-90h]
  __int64 *v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h]
  __int64 v42; // [rsp+88h] [rbp-78h] BYREF
  __int16 v43; // [rsp+90h] [rbp-70h]
  HANDLE hHeap; // [rsp+98h] [rbp-68h] BYREF
  __int16 v45; // [rsp+A0h] [rbp-60h]
  char Str[128]; // [rsp+B0h] [rbp-50h] BYREF
  char pszDest[256]; // [rsp+130h] [rbp+30h] BYREF

  v6 = a5;
  v7 = 0LL;
  v42 = (__int64)a4;
  v8 = a4;
  hHeap = a1;
  v36 = a5;
  v10 = a2;
  v35 = 0LL;
  v11 = a1;
  if ( a2 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( a2[v12] );
    if ( v12 + 1 >= 0x80 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12 + 1, 'ipcA');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
    }
    else
    {
      Pool2 = Str;
    }
    memmove(Pool2, v10, v12);
    Pool2[v12] = 0;
    v10 = (unsigned __int8 *)Pool2;
    v11 = hHeap;
  }
  else
  {
    Pool2 = 0LL;
  }
  if ( !a3 )
  {
    a3 = gpnsNameSpaceRoot;
  }
  if ( !v10 )
  {
    v7 = NewNameSpaceObject(v11, a2);
    if ( !v7 )
    {
      v15 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(0LL, -1073741670);
      PrintDebugMessage(0x24u, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_30;
    }
    v27 = ExAcquireSpinLockExclusive(&ACPINamespaceLock);
    *(_QWORD *)(v7 + 16) = a3;
    v28 = v27;
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 112));
    }
    *(_QWORD *)(v7 + 48) = v8;
    if ( v8 )
    {
      *(_EX_RUNDOWN_REF *)(v7 + 56) = v8[3];
      v8[3].Count = v7;
      ExAcquireRundownProtection(v8 + 4);
    }
    v29 = *(__int64 **)(a3 + 32);
    if ( *v29 == a3 + 24 )
    {
      *(_QWORD *)v7 = a3 + 24;
      *(_QWORD *)(v7 + 8) = v29;
      *v29 = v7;
      *(_QWORD *)(a3 + 32) = v7;
      ExReleaseSpinLockExclusive(&ACPINamespaceLock, v28);
      v15 = 0;
      goto LABEL_28;
    }
    goto LABEL_52;
  }
  v34 = ExAcquireSpinLockExclusive(&ACPINamespaceLock);
  if ( *v10 )
  {
    NameSpaceObjectNoLock = GetNameSpaceObjectNoLock((const char *)v10, a3, &v35, 1);
    v15 = NameSpaceObjectNoLock;
    if ( !NameSpaceObjectNoLock )
    {
      if ( (a6 & 0x20000) != 0 )
      {
        v15 = -1073741771;
        ExReleaseSpinLockExclusive(&ACPINamespaceLock, v34);
        v7 = v35;
      }
      else
      {
        v7 = v35;
        if ( (*(_WORD *)(v35 + 64) & 0x100) != 0 )
        {
          v30 = *(_QWORD *)(v35 + 48);
          if ( v30 )
          {
            for ( i = (__int64 *)(v30 + 24); ; i = (__int64 *)(v32 + 56) )
            {
              v32 = *i;
              if ( !*i )
              {
                break;
              }
              if ( v32 == v35 )
              {
                *i = *(_QWORD *)(v35 + 56);
                break;
              }
            }
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v7 + 48) + 32LL));
          }
          InsertOwnerObjList((_EX_RUNDOWN_REF *)v42, (_EX_RUNDOWN_REF *)v7);
          *(_WORD *)(v7 + 64) = *(_WORD *)(v7 + 64) & 0xFE7F | 0x80;
          ExReleaseSpinLockExclusive(&ACPINamespaceLock, v34);
        }
        else
        {
          ExReleaseSpinLockExclusive(&ACPINamespaceLock, v34);
          if ( (!g_SimulatorCallbackObject || (int)Simulator_NotifyNamespaceCollision((__int64)v10, a3) < 0)
            && (a6 & 0x10000) == 0 )
          {
            LogError(-1073741771);
            AcpiDiagTraceAmlError(0LL, -1073741771);
            PrintDebugMessage(0x23u, v10, 0LL, 0LL, 0LL);
          }
          v15 = -1073741771;
        }
      }
      goto LABEL_28;
    }
    if ( NameSpaceObjectNoLock != -1073741772 )
    {
      ExReleaseSpinLockExclusive(&ACPINamespaceLock, v34);
      v7 = v35;
      goto LABEL_48;
    }
    v7 = v35;
    v8 = (_EX_RUNDOWN_REF *)v42;
  }
  v16 = (_QWORD *)((unsigned int)*v10 - 92);
  if ( *v10 == 92 )
  {
    v16 = (_QWORD *)v10[1];
  }
  if ( (_DWORD)v16 )
  {
    v35 = 0LL;
    v17 = strrchr((const char *)v10, 46);
    if ( v17 )
    {
      *v17 = 0;
      v18 = (unsigned __int8 *)(v17 + 1);
      v15 = GetNameSpaceObjectNoLock((const char *)v10, a3, &v35, -2147483647);
      if ( v15 )
      {
LABEL_26:
        v6 = v36;
        goto LABEL_27;
      }
      a3 = v35;
    }
    else
    {
      v15 = 0;
      if ( *v10 == 92 )
      {
        a3 = gpnsNameSpaceRoot;
        v18 = v10 + 1;
      }
      else
      {
        v18 = v10;
        if ( *v10 == 94 )
        {
          v26 = a3;
          do
          {
            if ( !v26 )
            {
              break;
            }
            a3 = *(_QWORD *)(v26 + 16);
            ++v18;
            v26 = a3;
          }
          while ( *v18 == 94 );
        }
      }
    }
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v18[v19] );
    if ( *v18 && (unsigned int)v19 > 4 )
    {
      v15 = -1073741773;
      LogError(-1073741773);
      LODWORD(v35) = -1073741773;
      v42 = 0x41002F004ELL;
      hHeap = (HANDLE)0x41002F004ELL;
      v43 = 0;
      v45 = 0;
      *(_QWORD *)&UserData.Size = 6LL;
      UserData.Ptr = (unsigned __int64)&hHeap;
      v39 = 6LL;
      v38 = &v42;
      v40 = &v35;
      v41 = 4LL;
      EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AMLI_ERROR, 0LL, 3u, &UserData);
      if ( (_BYTE)KdDebuggerEnabled )
      {
        DbgPrintEx(0x19u, 0, off_140089FB8, v18, 0LL, 0LL, 0LL);
        if ( (gDebugger & 0x40000) != 0 )
        {
          RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 37, v18, 0LL, 0LL, 0LL);
          DbgCommandString("ACPI", pszDest);
        }
      }
      else
      {
        RtlStringCbPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", 37, v18, 0LL, 0LL, 0LL);
        DbgPrintEx(0x19u, 0, "%s\n", pszDest);
      }
      goto LABEL_26;
    }
    v21 = HeapAlloc(hHeap, 0x4F534E48u, 0xA0uLL);
    v7 = (__int64)v21;
    if ( !v21 )
    {
      v15 = -1073741670;
      LogError(-1073741670);
      LODWORD(v35) = -1073741670;
      v42 = 0x41002F004ELL;
      hHeap = (HANDLE)0x41002F004ELL;
      v43 = 0;
      v45 = 0;
      *(_QWORD *)&UserData.Size = 6LL;
      UserData.Ptr = (unsigned __int64)&hHeap;
      v39 = 6LL;
      v38 = &v42;
      v40 = &v35;
      v41 = 4LL;
      EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AMLI_ERROR, 0LL, 3u, &UserData);
      PrintDebugMessage(0x24u, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_26;
    }
    memset(v21, 0, 0xA0uLL);
    *(_QWORD *)(v7 + 32) = v7 + 24;
    v22 = (_DWORD *)(v7 + 40);
    *(_QWORD *)(v7 + 24) = v7 + 24;
    *(_DWORD *)(v7 + 112) = 2;
    *(_QWORD *)(v7 + 144) = 0LL;
    *(_DWORD *)(v7 + 128) = 1;
    *(_QWORD *)(v7 + 120) = v7;
    *(_QWORD *)(v7 + 152) = -1LL;
    if ( *v10 )
    {
      *v22 = 1600085855;
      memmove(v22, v18, (unsigned int)v19);
    }
    else
    {
      *v22 = 0;
    }
    *(_QWORD *)(v7 + 16) = a3;
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 112));
    }
    v23 = (_EX_RUNDOWN_REF *)v42;
    *(_QWORD *)(v7 + 48) = v42;
    if ( v23 )
    {
      *(_EX_RUNDOWN_REF *)(v7 + 56) = v23[3];
      v23[3].Count = v7;
      ExAcquireRundownProtection(v23 + 4);
    }
    v24 = *(__int64 **)(a3 + 32);
    v25 = a3 + 24;
    if ( *v24 == v25 )
    {
      *(_QWORD *)v7 = v25;
      *(_QWORD *)(v7 + 8) = v24;
      *v24 = v7;
      *(_QWORD *)(v25 + 8) = v7;
      goto LABEL_26;
    }
LABEL_52:
    __fastfail(3u);
  }
  v33 = NewNameSpaceObject(v11, v16);
  v7 = v33;
  if ( v33 )
  {
    *(_DWORD *)(v33 + 40) = 1600085852;
    gpnsNameSpaceRoot = v33;
    InsertOwnerObjList(v8, (_EX_RUNDOWN_REF *)v33);
    v15 = 0;
  }
  else
  {
    v15 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(0LL, -1073741670);
    PrintDebugMessage(0x24u, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_27:
  ExReleaseSpinLockExclusive(&ACPINamespaceLock, v34);
  if ( !v15 )
  {
    goto LABEL_28;
  }
LABEL_48:
  if ( v15 == -1073741771 )
  {
LABEL_28:
    if ( v6 )
    {
      *v6 = v7;
    }
  }
LABEL_30:
  if ( Pool2 )
  {
    if ( Str != Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return v15;
}
