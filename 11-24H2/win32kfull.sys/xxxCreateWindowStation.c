/*
 * XREFs of ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 * Callers:
 *     EditionCreateWindowStationEntryPointEx
 *     xxxConnectService
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateDesktopNotificationEvent@@YAJPEAX@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsUtilitySession@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     ?xxxInitTerminal@@YAJPEAUtagTERMINAL@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     IsCurrentSessionServiceSession
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     W32GetCurrentWin32kSessionId
 *     xxxCreateWindowEx
 *     xxxInitWindowStation
 *     zzzSetDesktop
 */

__int64 __fastcall xxxCreateWindowStation(
        struct _OBJECT_ATTRIBUTES *a1,
        char a2,
        ACCESS_MASK a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int16 a10,
        int a11,
        HANDLE *a12)
{
  PVOID SecurityDescriptor; // rax
  __int64 v13; // rsi
  void *v14; // r15
  void *v15; // r12
  int v16; // r13d
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r14
  NTSTATUS v22; // eax
  __int64 v23; // rcx
  unsigned __int32 v24; // ebx
  _EX_RUNDOWN_REF *UserSessionState; // rax
  NTSTATUS DesktopNotificationEvent; // edi
  _QWORD *v28; // rax
  int GlobalAtomTable; // eax
  __int64 v30; // rdx
  NTSTATUS v31; // ecx
  __int64 v32; // rcx
  __int64 *v33; // r13
  struct tagTHREADINFO *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  char v41; // di
  __int64 Window; // rbx
  __int64 v43; // rdx
  void *v44; // r8
  void *v45; // r8
  ULONG v46; // r13d
  ULONG v47; // edi
  _WORD *v48; // rbx
  NTSTATUS inserted; // eax
  __int64 v50; // rcx
  _QWORD *i; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  PVOID v54; // r13
  struct tagTHREADINFO *v55; // rax
  __int64 v56; // rdx
  struct tagTHREADINFO *v57; // rax
  PVOID v58; // rcx
  PVOID v59; // rcx
  __int64 v60; // rax
  char v61; // r13
  __int64 v62; // rbx
  PVOID *NewObject; // [rsp+28h] [rbp-F0h]
  PHANDLE Handle; // [rsp+30h] [rbp-E8h]
  __int64 v65; // [rsp+38h] [rbp-E0h]
  __int64 v66; // [rsp+40h] [rbp-D8h]
  __int64 v67; // [rsp+40h] [rbp-D8h]
  __int64 v68; // [rsp+48h] [rbp-D0h]
  PVOID Object; // [rsp+98h] [rbp-80h] BYREF
  int v70; // [rsp+A0h] [rbp-78h]
  _BYTE v71[8]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v72; // [rsp+B0h] [rbp-68h]
  void *v73; // [rsp+B8h] [rbp-60h]
  HANDLE v74; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v75; // [rsp+C8h] [rbp-50h]
  __int64 v76[2]; // [rsp+D0h] [rbp-48h] BYREF
  _QWORD v77[3]; // [rsp+E0h] [rbp-38h] BYREF
  _QWORD v78[2]; // [rsp+F8h] [rbp-20h] BYREF
  __int64 v79[10]; // [rsp+108h] [rbp-10h] BYREF
  char v80; // [rsp+168h] [rbp+50h]

  SecurityDescriptor = a1->SecurityDescriptor;
  Object = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v74 = 0LL;
  v15 = 0LL;
  v70 = 0;
  v16 = 0;
  v76[0] = (__int64)SecurityDescriptor;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 51032) )
  {
    v21 = W32GetUserSessionState(v19) + 56104;
    *(_DWORD *)v21 |= 2u;
  }
  else
  {
    v21 = W32GetUserSessionState(v19) + 56032;
  }
  LOBYTE(v20) = a2;
  LODWORD(v66) = 0;
  LODWORD(v65) = 0;
  LODWORD(Handle) = 264;
  v22 = ObCreateObject(
          0LL,
          ExWindowStationObjectType,
          (__int64)a1,
          v20,
          0LL,
          (__int64)Handle,
          v65,
          v66,
          (__int64)&Object);
  v24 = v22;
  if ( v22 < 0 )
  {
    SetLastNtError(v22);
    return v24;
  }
  UserSessionState = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v23);
  if ( ExAcquireRundownProtection(UserSessionState + 6380) )
  {
    memset_0(Object, 0, 0x108uLL);
    v28 = (char *)Object + 232;
    *((_QWORD *)Object + 30) = (char *)Object + 232;
    *v28 = v28;
    *(_DWORD *)Object = W32GetCurrentWin32kSessionId();
    *((_DWORD *)Object + 54) = a11;
    *((_QWORD *)Object + 7) = v21;
    if ( (*(_DWORD *)v21 & 2) != 0 )
    {
      *((_DWORD *)Object + 16) = 4;
    }
    else if ( (a10 & 0x800) != 0 )
    {
      *((_DWORD *)Object + 16) |= 0x800u;
    }
    GlobalAtomTable = CreateGlobalAtomTable((__int64)Object + 168);
    DesktopNotificationEvent = GlobalAtomTable;
    if ( GlobalAtomTable < 0
      || (*(_DWORD *)v21 & 1) == 0
      && (GlobalAtomTable = xxxInitTerminal((struct tagTERMINAL *)v21),
          DesktopNotificationEvent = GlobalAtomTable,
          GlobalAtomTable < 0) )
    {
      v31 = GlobalAtomTable;
LABEL_14:
      SetLastNtError(v31);
      goto LABEL_74;
    }
    v32 = *((unsigned int *)Object + 16);
    if ( (v32 & 4) == 0 && !(unsigned int)xxxInitWindowStation() )
    {
      DesktopNotificationEvent = STATUS_NO_MEMORY;
      v31 = STATUS_NO_MEMORY;
      goto LABEL_14;
    }
    v33 = (__int64 *)(v21 + 8);
    if ( !*(_QWORD *)(v21 + 8) )
    {
      v34 = PtiCurrent(v32, v30);
      v35 = *(_QWORD *)(v21 + 16);
      v13 = (__int64)v34;
      v36 = *((_QWORD *)v34 + 58);
      v14 = (void *)*((_QWORD *)v34 + 62);
      *((_QWORD *)v34 + 58) = *(_QWORD *)(v35 + 464);
      v73 = (void *)*((_QWORD *)v34 + 80);
      v75 = v36;
      if ( v14 )
      {
        ObfReferenceObject(v14);
      }
      else if ( *((struct tagTHREADINFO **)v34 + 98) != (struct tagTHREADINFO *)((char *)v34 + 784) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 551);
      }
      v37 = W32GetUserSessionState(v35);
      v71[0] = 0;
      v72 = 0LL;
      ++*(_DWORD *)(v37 + 58088);
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v71);
      DesktopNotificationEvent = zzzSetDesktop(v13, 0LL, 0LL);
      if ( DesktopNotificationEvent < 0 )
      {
        if ( !*(_QWORD *)(v13 + 496) && v14 )
        {
          zzzSetDesktop(v13, (__int64)v14, v73);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v71);
        zzzEndDeferWinEventNotify();
        *(_QWORD *)(v13 + 464) = v36;
        goto LABEL_30;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 536), 0, 0) & 0x10000000) != 0 )
      {
        v80 = 0;
      }
      else
      {
        v80 = 1;
        _InterlockedOr((volatile signed __int32 *)(v13 + 536), 0x10000000u);
      }
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(0x10000000LL);
      if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
      {
        goto LABEL_39;
      }
      v40 = PsGetCurrentProcessWin32Process(v39);
      if ( v40 )
      {
        v40 &= -(__int64)(*(_QWORD *)v40 != 0LL);
      }
      v41 = 1;
      if ( !(unsigned int)IsImmersiveAppRestricted(v40) )
      {
LABEL_39:
        v41 = 0;
      }
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v79, 0LL);
      Window = xxxCreateWindowEx(
                 0,
                 32769LL,
                 32769LL,
                 0LL,
                 -2113929216,
                 -32768,
                 -32768,
                 0xFFFF,
                 0xFFFF,
                 0LL,
                 (__int64 **)v79,
                 0LL,
                 hModuleWin,
                 0LL,
                 1,
                 0x30Au,
                 v41,
                 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v79, v43);
      if ( !Window )
      {
        DesktopNotificationEvent = STATUS_NO_MEMORY;
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v71);
        zzzEndDeferWinEventNotify();
        v44 = v73;
        *(_QWORD *)(v13 + 464) = v75;
        zzzSetDesktop(v13, (__int64)v14, v44);
LABEL_30:
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v71);
        v16 = 0;
        goto LABEL_74;
      }
      v78[0] = v21 + 8;
      v78[1] = Window;
      HMAssignmentLock((__int64)v78, 0LL);
      if ( v80 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v13 + 536), 0xEFFFFFFF);
      }
      SetVisible(*v33, 1u);
      HMChangeOwnerThread(*v33, *(_QWORD *)(v21 + 16));
      v16 = 1;
      v45 = v73;
      *(_QWORD *)(v13 + 464) = v75;
      v70 = 1;
      DesktopNotificationEvent = zzzSetDesktop(v13, (__int64)v14, v45);
      if ( DesktopNotificationEvent < 0 )
      {
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v71);
        zzzEndDeferWinEventNotify();
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v71);
        goto LABEL_74;
      }
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v71);
      zzzEndDeferWinEventNotify();
      if ( v14 )
      {
        ObfDereferenceObject(v14);
        v14 = 0LL;
      }
    }
    if ( (*((_DWORD *)Object + 16) & 4) == 0 )
    {
      v46 = RtlLengthSid(SeExports->SeWorldSid);
      v47 = v46 + 8;
      v48 = (_WORD *)Win32AllocPoolWithQuotaZInit(v46 + 8, 1702064981LL);
      if ( !v48
        || (*v48 = 0,
            v48[1] = v47,
            *((_DWORD *)v48 + 1) = 0x100000,
            RtlCopySid(v46, v48 + 4, SeExports->SeWorldSid),
            v15 = (void *)CreateSecurityDescriptor((__int64)v48, v47, 0LL),
            Win32FreePool(v48),
            !v15) )
      {
        DesktopNotificationEvent = STATUS_NO_MEMORY;
        goto LABEL_73;
      }
      DesktopNotificationEvent = CreateDesktopNotificationEvent(v15);
      if ( DesktopNotificationEvent < 0 )
      {
        goto LABEL_73;
      }
      Win32FreePool(v15);
    }
    inserted = ObInsertObject(Object, 0LL, a3, 1u, &Object, &v74);
    v15 = 0LL;
    DesktopNotificationEvent = inserted;
    if ( inserted < 0 )
    {
      Object = 0LL;
    }
    else
    {
      if ( inserted == STATUS_OBJECT_NAME_EXISTS )
      {
        goto LABEL_92;
      }
      DesktopNotificationEvent = ApplySecurityAttributesToWinsta((__int64)Object, v76[0]);
      if ( DesktopNotificationEvent >= 0 )
      {
        for ( i = (_QWORD *)(W32GetUserSessionState(v50) + 51032); *i; i = (_QWORD *)(*i + 8LL) )
        {
          ;
        }
        LockObjectAssignment((__int64)i, (__int64)Object);
        v54 = Object;
        if ( (*((_DWORD *)Object + 16) & 4) == 0 )
        {
          if ( a8 )
          {
            v55 = PtiCurrent(v53, v52);
            LODWORD(v68) = -2147483647;
            v77[0] = *((_QWORD *)v55 + 48);
            *((_QWORD *)v55 + 48) = v77;
            v77[2] = UserDereferenceObject;
            LODWORD(v67) = a9;
            LODWORD(NewObject) = a6;
            v77[1] = v54;
            if ( !xxxSafeLoadKeyboardLayoutEx((__int64)Object, a4, 0LL, a5, (__int64)NewObject, a7, a8, v67, v68) )
            {
              DesktopNotificationEvent = STATUS_UNSUCCESSFUL;
            }
            v57 = PtiCurrent(3221225473LL, v56);
            *((_QWORD *)v57 + 48) = v77[0];
          }
        }
      }
      if ( DesktopNotificationEvent >= 0 )
      {
LABEL_92:
        if ( !IsCurrentSessionServiceSession() && !(unsigned int)IsUtilitySession() )
        {
          v58 = Object;
          if ( (*((_DWORD *)Object + 16) & 0x804) != 0 )
          {
LABEL_71:
            ObfDereferenceObject(v58);
            *a12 = v74;
            return 0LL;
          }
          tagWINDOWSTATION::SetPolicy((__int64)Object, 7LL);
        }
        v58 = Object;
        goto LABEL_71;
      }
    }
LABEL_73:
    v16 = v70;
    goto LABEL_74;
  }
  DesktopNotificationEvent = STATUS_ACCESS_DENIED;
LABEL_74:
  SetLastNtError(DesktopNotificationEvent);
  v59 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v16 )
  {
    v60 = W32GetUserSessionState(v59);
    ++*(_DWORD *)(v60 + 58088);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 536), 0, 0) & 0x10000000) != 0 )
    {
      v61 = 0;
    }
    else
    {
      v61 = 1;
      _InterlockedOr((volatile signed __int32 *)(v13 + 536), 0x10000000u);
    }
    v62 = *(_QWORD *)(v13 + 464);
    *(_QWORD *)(v13 + 464) = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 464LL);
    HMChangeOwnerThread(*(_QWORD *)(v21 + 8), v13);
    LOBYTE(v76[0]) = 0;
    v76[1] = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v76);
    xxxCleanupMotherDesktopWindow((struct tagTERMINAL *)v21);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v76);
    *(_QWORD *)(v13 + 464) = v62;
    if ( v61 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v13 + 536), 0xEFFFFFFF);
    }
    zzzEndDeferWinEventNotify();
  }
  if ( v74 )
  {
    ObCloseHandle(v74, 1);
  }
  if ( v15 )
  {
    Win32FreePool(v15);
  }
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  return (unsigned int)DesktopNotificationEvent;
}
