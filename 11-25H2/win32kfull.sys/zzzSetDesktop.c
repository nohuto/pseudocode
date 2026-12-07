/*
 * XREFs of zzzSetDesktop
 * Callers:
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     xxxCreateDesktopEx
 *     xxxSetThreadDesktop
 *     xxxSwitchDesktop
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     DesktopAllocInternal
 *     GetDesktopView
 *     SetLastNtError
 */

__int64 __fastcall zzzSetDesktop(__int64 a1, __int64 a2, void *a3)
{
  void **v6; // r15
  PVOID *v7; // r13
  _QWORD *v8; // r12
  _OWORD *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _OWORD *v16; // rax
  __int64 v17; // rdx
  _OWORD *v18; // rcx
  _QWORD *DesktopView; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  _QWORD v28[4]; // [rsp+70h] [rbp-48h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+10h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+D8h] [rbp+20h] BYREF

  if ( a2
    && (*(_DWORD *)(a2 + 48) & 6) != 0
    && a2 != *(_QWORD *)(a1 + 496)
    && a1 != *(_QWORD *)(W32GetUserSessionState(a1, a2) + 56048) )
  {
    return 3221225506LL;
  }
  *(_QWORD *)(a1 + 640) = a3;
  if ( a3
    && (HandleInformation = 0LL,
        Object = 0LL,
        ObReferenceObjectByHandle(a3, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, &HandleInformation) >= 0) )
  {
    ObfDereferenceObject(Object);
    *(_DWORD *)(a1 + 944) = HandleInformation.GrantedAccess;
    if ( !(unsigned int)SetHandleFlag((__int64)a3, 1LL, 1LL) )
    {
      return 3221225495LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 944) = 0;
  }
  v6 = (void **)(a1 + 496);
  if ( a2 && (void *)a2 == *v6 )
  {
    return 0LL;
  }
  v7 = (PVOID *)*v6;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v28, *v6);
  v8 = (_QWORD *)(a1 + 488);
  v9 = *(_OWORD **)(a1 + 488);
  if ( *v6 )
  {
    v24 = *(_QWORD **)(a1 + 784);
    v25 = *(_QWORD **)(a1 + 792);
    if ( v24[1] != a1 + 784 || *v25 != a1 + 784 )
    {
      goto LABEL_36;
    }
    *v25 = v24;
    v24[1] = v25;
    if ( v25 != v24 )
    {
      v8 = (_QWORD *)(a1 + 488);
    }
  }
  LockObjectAssignment(a1 + 496, a2);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 512) = *(_QWORD *)(a2 + 8);
    v13 = (_QWORD *)(a1 + 784);
    v14 = (_QWORD *)(a2 + 176);
    v15 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(v15 + 8) == a2 + 176 )
    {
      *v13 = v15;
      *(_QWORD *)(a1 + 792) = v14;
      *(_QWORD *)(v15 + 8) = v13;
      *v14 = v13;
      v16 = DesktopAllocInternal(a2, 0x30u, v12, 0);
      *v8 = v16;
      v18 = (_OWORD *)(a1 + 1104);
      if ( !v16 )
      {
        *v8 = v18;
        v16 = (_OWORD *)(a1 + 1104);
      }
      goto LABEL_10;
    }
LABEL_36:
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 512) = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 50432);
  v16 = (_OWORD *)(a1 + 1104);
  *v8 = a1 + 1104;
  v18 = (_OWORD *)(a1 + 1104);
LABEL_10:
  if ( v9 )
  {
    if ( v9 != v16 )
    {
      *v16 = *v9;
      v16[1] = v9[1];
      v16[2] = v9[2];
    }
    if ( v9 != v18 )
    {
      RtlFreeHeap(v7[17], 0, v9);
    }
  }
  else
  {
    *v16 = 0LL;
    v16[1] = 0LL;
    v16[2] = 0LL;
  }
  if ( a2 && (DesktopView = GetDesktopView(*(_QWORD *)(a1 + 464), a2)) != 0LL )
  {
    v20 = *(_QWORD *)(a2 + 16) - DesktopView[2];
    *(_QWORD *)(a1 + 520) = v20;
    *(_QWORD *)(*(_QWORD *)(a1 + 528) + 32LL) = **(_QWORD **)(a1 + 512) - v20;
    *(_QWORD *)(*(_QWORD *)(a1 + 528) + 40LL) = DesktopView[2];
  }
  else
  {
    *(_QWORD *)(a1 + 520) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 528) + 32LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 528) + 40LL) = 0LL;
    v26 = (*(_DWORD *)(W32GetUserSessionState(v18, v17) + 56016) & 1) - 1;
    *(_DWORD *)(a1 + 800) = v26;
    v27 = *(_QWORD *)(a1 + 472);
    if ( v27 )
    {
      *(_DWORD *)(v27 + 496) = v26;
    }
  }
  v21 = *(_QWORD *)(a1 + 488);
  v22 = *(_QWORD *)(a1 + 528);
  if ( v21 == a1 + 1104 )
  {
    *(_QWORD *)(v22 + 96) = 0LL;
  }
  else
  {
    *(_QWORD *)(v22 + 96) = v21 - *(_QWORD *)(a1 + 520);
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v28, v20);
  return 0LL;
}
