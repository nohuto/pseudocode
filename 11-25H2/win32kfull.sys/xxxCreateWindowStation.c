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
        __int64 a2,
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
  char v17; // di
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r14
  NTSTATUS v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int32 v26; // ebx
  _EX_RUNDOWN_REF *UserSessionState; // rax
  NTSTATUS DesktopNotificationEvent; // edi
  _QWORD *v30; // rax
  int GlobalAtomTable; // eax
  NTSTATUS v32; // ecx
  __int64 *v33; // r13
  struct tagTHREADINFO *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v40; // rax
  char v41; // di
  __int64 Window; // rbx
  __int64 v43; // rdx
  void *v44; // r8
  void *v45; // r8
  ULONG v46; // r13d
  ULONG v47; // edi
  _WORD *v48; // rbx
  __int64 v49; // rdx
  NTSTATUS inserted; // eax
  __int64 v51; // rdx
  __int64 v52; // rcx
  _QWORD *i; // rax
  PVOID v54; // r13
  struct tagTHREADINFO *v55; // rax
  PVOID v56; // rcx
  __int64 v57; // rdx
  PVOID v58; // rcx
  __int64 v59; // rax
  char v60; // r13
  __int64 v61; // rbx
  PVOID *NewObject; // [rsp+28h] [rbp-F0h]
  PHANDLE Handle; // [rsp+30h] [rbp-E8h]
  __int64 v64; // [rsp+38h] [rbp-E0h]
  __int64 v65; // [rsp+40h] [rbp-D8h]
  __int64 v66; // [rsp+40h] [rbp-D8h]
  __int64 v67; // [rsp+48h] [rbp-D0h]
  PVOID Object; // [rsp+98h] [rbp-80h] BYREF
  int v69; // [rsp+A0h] [rbp-78h]
  _BYTE v70[8]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-68h]
  void *v72; // [rsp+B8h] [rbp-60h]
  HANDLE v73; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-50h]
  __int64 v75[2]; // [rsp+D0h] [rbp-48h] BYREF
  _QWORD v76[3]; // [rsp+E0h] [rbp-38h] BYREF
  _QWORD v77[2]; // [rsp+F8h] [rbp-20h] BYREF
  __int64 v78[10]; // [rsp+108h] [rbp-10h] BYREF
  char v79; // [rsp+168h] [rbp+50h]

  SecurityDescriptor = a1->SecurityDescriptor;
  Object = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v73 = 0LL;
  v15 = 0LL;
  v69 = 0;
  v16 = 0;
  v75[0] = (__int64)SecurityDescriptor;
  v17 = a2;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 51032) )
  {
    v22 = W32GetUserSessionState(v20, v19) + 56104;
    *(_DWORD *)v22 |= 2u;
  }
  else
  {
    v22 = W32GetUserSessionState(v20, v19) + 56032;
  }
  LOBYTE(v21) = v17;
  LODWORD(v65) = 0;
  LODWORD(v64) = 0;
  LODWORD(Handle) = 264;
  v23 = ObCreateObject(
          0LL,
          ExWindowStationObjectType,
          (__int64)a1,
          v21,
          0LL,
          (__int64)Handle,
          v64,
          v65,
          (__int64)&Object);
  v26 = v23;
  if ( v23 < 0 )
  {
    SetLastNtError(v23);
    return v26;
  }
  UserSessionState = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v25, v24);
  if ( ExAcquireRundownProtection(UserSessionState + 6380) )
  {
    memset_0(Object, 0, 0x108uLL);
    v30 = (char *)Object + 232;
    *((_QWORD *)Object + 30) = (char *)Object + 232;
    *v30 = v30;
    *(_DWORD *)Object = W32GetCurrentWin32kSessionId();
    *((_DWORD *)Object + 54) = a11;
    *((_QWORD *)Object + 7) = v22;
    if ( (*(_DWORD *)v22 & 2) != 0 )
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
      || (*(_DWORD *)v22 & 1) == 0
      && (GlobalAtomTable = xxxInitTerminal((struct tagTERMINAL *)v22),
          DesktopNotificationEvent = GlobalAtomTable,
          GlobalAtomTable < 0) )
    {
      v32 = GlobalAtomTable;
LABEL_14:
      SetLastNtError(v32);
      goto LABEL_74;
    }
    if ( (*((_DWORD *)Object + 16) & 4) == 0 && !(unsigned int)xxxInitWindowStation() )
    {
      DesktopNotificationEvent = STATUS_NO_MEMORY;
      v32 = STATUS_NO_MEMORY;
      goto LABEL_14;
    }
    v33 = (__int64 *)(v22 + 8);
    if ( !*(_QWORD *)(v22 + 8) )
    {
      v34 = PtiCurrent();
      v35 = *(_QWORD *)(v22 + 16);
      v13 = (__int64)v34;
      v36 = *((_QWORD *)v34 + 58);
      v14 = (void *)*((_QWORD *)v34 + 62);
      v37 = *(_QWORD *)(v35 + 464);
      *((_QWORD *)v34 + 58) = v37;
      v72 = (void *)*((_QWORD *)v34 + 80);
      v74 = v36;
      if ( v14 )
      {
        ObfReferenceObject(v14);
      }
      else if ( *((struct tagTHREADINFO **)v34 + 98) != (struct tagTHREADINFO *)((char *)v34 + 784) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 551);
      }
      v38 = W32GetUserSessionState(v35, v37);
      v70[0] = 0;
      v71 = 0LL;
      ++*(_DWORD *)(v38 + 58088);
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v70);
      DesktopNotificationEvent = zzzSetDesktop(v13, 0LL, 0LL);
      if ( DesktopNotificationEvent < 0 )
      {
        if ( !*(_QWORD *)(v13 + 496) && v14 )
        {
          zzzSetDesktop(v13, (__int64)v14, v72);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v70);
        zzzEndDeferWinEventNotify();
        *(_QWORD *)(v13 + 464) = v36;
        goto LABEL_30;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 536), 0, 0) & 0x10000000) != 0 )
      {
        v79 = 0;
      }
      else
      {
        v79 = 1;
        _InterlockedOr((volatile signed __int32 *)(v13 + 536), 0x10000000u);
      }
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
      if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
      {
        goto LABEL_39;
      }
      v40 = PsGetCurrentProcessWin32Process();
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
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v78, 0LL);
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
                 (__int64 **)v78,
                 0LL,
                 hModuleWin,
                 0LL,
                 1,
                 0x30Au,
                 v41,
                 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v78, v43);
      if ( !Window )
      {
        DesktopNotificationEvent = STATUS_NO_MEMORY;
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v70);
        zzzEndDeferWinEventNotify();
        v44 = v72;
        *(_QWORD *)(v13 + 464) = v74;
        zzzSetDesktop(v13, (__int64)v14, v44);
LABEL_30:
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v70);
        v16 = 0;
        goto LABEL_74;
      }
      v77[0] = v22 + 8;
      v77[1] = Window;
      HMAssignmentLock((__int64)v77, 0LL);
      if ( v79 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v13 + 536), 0xEFFFFFFF);
      }
      SetVisible(*v33, 1u);
      HMChangeOwnerThread(*v33, *(_QWORD *)(v22 + 16));
      v16 = 1;
      v45 = v72;
      *(_QWORD *)(v13 + 464) = v74;
      v69 = 1;
      DesktopNotificationEvent = zzzSetDesktop(v13, (__int64)v14, v45);
      if ( DesktopNotificationEvent < 0 )
      {
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v70);
        zzzEndDeferWinEventNotify();
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v70);
        goto LABEL_74;
      }
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v70);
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
      DesktopNotificationEvent = CreateDesktopNotificationEvent(v15, v49);
      if ( DesktopNotificationEvent < 0 )
      {
        goto LABEL_73;
      }
      Win32FreePool(v15);
    }
    inserted = ObInsertObject(Object, 0LL, a3, 1u, &Object, &v73);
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
      DesktopNotificationEvent = ApplySecurityAttributesToWinsta((__int64)Object, v75[0]);
      if ( DesktopNotificationEvent >= 0 )
      {
        for ( i = (_QWORD *)(W32GetUserSessionState(v52, v51) + 51032); *i; i = (_QWORD *)(*i + 8LL) )
        {
          ;
        }
        LockObjectAssignment((__int64)i, (__int64)Object);
        v54 = Object;
        if ( (*((_DWORD *)Object + 16) & 4) == 0 )
        {
          if ( a8 )
          {
            v55 = PtiCurrent();
            LODWORD(v67) = -2147483647;
            v76[0] = *((_QWORD *)v55 + 48);
            *((_QWORD *)v55 + 48) = v76;
            v76[2] = UserDereferenceObject;
            LODWORD(v66) = a9;
            LODWORD(NewObject) = a6;
            v76[1] = v54;
            if ( !xxxSafeLoadKeyboardLayoutEx((__int64)Object, a4, 0LL, a5, (__int64)NewObject, a7, a8, v66, v67) )
            {
              DesktopNotificationEvent = STATUS_UNSUCCESSFUL;
            }
            *((_QWORD *)PtiCurrent() + 48) = v76[0];
          }
        }
      }
      if ( DesktopNotificationEvent >= 0 )
      {
LABEL_92:
        if ( !IsCurrentSessionServiceSession() && !(unsigned int)IsUtilitySession() )
        {
          v56 = Object;
          if ( (*((_DWORD *)Object + 16) & 0x804) != 0 )
          {
LABEL_71:
            ObfDereferenceObject(v56);
            *a12 = v73;
            return 0LL;
          }
          tagWINDOWSTATION::SetPolicy((__int64)Object, 7LL);
        }
        v56 = Object;
        goto LABEL_71;
      }
    }
LABEL_73:
    v16 = v69;
    goto LABEL_74;
  }
  DesktopNotificationEvent = STATUS_ACCESS_DENIED;
LABEL_74:
  SetLastNtError(DesktopNotificationEvent);
  v58 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v16 )
  {
    v59 = W32GetUserSessionState(v58, v57);
    ++*(_DWORD *)(v59 + 58088);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 536), 0, 0) & 0x10000000) != 0 )
    {
      v60 = 0;
    }
    else
    {
      v60 = 1;
      _InterlockedOr((volatile signed __int32 *)(v13 + 536), 0x10000000u);
    }
    v61 = *(_QWORD *)(v13 + 464);
    *(_QWORD *)(v13 + 464) = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 464LL);
    HMChangeOwnerThread(*(_QWORD *)(v22 + 8), v13);
    LOBYTE(v75[0]) = 0;
    v75[1] = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v75);
    xxxCleanupMotherDesktopWindow((struct tagTERMINAL *)v22);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v75);
    *(_QWORD *)(v13 + 464) = v61;
    if ( v60 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v13 + 536), 0xEFFFFFFF);
    }
    zzzEndDeferWinEventNotify();
  }
  if ( v73 )
  {
    ObCloseHandle(v73, 1);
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
