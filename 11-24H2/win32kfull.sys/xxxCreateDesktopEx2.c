/*
 * XREFs of ?xxxCreateDesktopEx2@@YAJPEAUtagWINDOWSTATION@@PEAU_ACCESS_STATE@@DPEAU_UNICODE_STRING@@KPEAPEAX@Z
 * Callers:
 *     EditionParseDesktop
 * Callees:
 *     ?CalcDesktopId@@YAJPEA_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CreateDesktopHeap
 *     DesktopAlloc
 *     GetDesktopHeapSize
 */

__int64 __fastcall xxxCreateDesktopEx2(
        struct tagWINDOWSTATION *a1,
        struct _ACCESS_STATE *a2,
        __int64 a3,
        struct _UNICODE_STRING *a4,
        unsigned int a5,
        void **a6)
{
  unsigned __int16 v9; // si
  char v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 CurrentProcess; // rax
  __int64 v16; // rcx
  _KPROCESS *v17; // r14
  HANDLE v18; // rbx
  __int64 result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int DesktopHeapSize; // ebx
  struct tagTHREADINFO *v23; // rax
  PVOID DesktopHeap; // rax
  PVOID v25; // rcx
  __int64 v26; // rdx
  _DWORD *v27; // rcx
  struct tagTHREADINFO *v28; // rax
  PVOID v29; // rsi
  struct tagTHREADINFO *v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  PVOID v36; // rbx
  __int64 UserSessionState; // rax
  ACCESS_MASK *p_RemainingDesiredAccess; // rbx
  ACCESS_MASK RemainingDesiredAccess; // eax
  __int64 GenericAll; // rcx
  PVOID v41; // rbx
  __int64 v42; // rax
  unsigned int v43; // [rsp+40h] [rbp-20h]
  PVOID Object; // [rsp+48h] [rbp-18h] BYREF
  __int64 v45; // [rsp+50h] [rbp-10h] BYREF

  Object = 0LL;
  v43 = 0;
  v9 = 0;
  v10 = 0;
  if ( !(unsigned __int8)ObCheckCreateObjectAccess((__int64)a1, 8LL, (__int64)a2) )
  {
    return v43;
  }
  CurrentProcess = PsGetCurrentProcess(v12, v11, v13, v14);
  v16 = *((unsigned int *)a1 + 16);
  v17 = (_KPROCESS *)CurrentProcess;
  if ( (v16 & 2) != 0 )
  {
    v18 = *(HANDLE *)(W32GetUserSessionState(v16) + 51056);
    if ( PsGetProcessId(v17) != v18 )
    {
      v45 = 0LL;
      GetProcessLuid(0LL, (__int64)&v45);
      if ( v45 == *((_QWORD *)a1 + 22) )
      {
        return 3221226091LL;
      }
    }
  }
  result = CreateDesktopObObject((__int64)a4, (__int64)a1, (__int64)a2, (__int64)&Object);
  if ( (int)result >= 0 )
  {
    if ( (*((_DWORD *)a1 + 16) & 4) != 0 )
    {
      v9 = 3;
    }
    else if ( *((_QWORD *)a1 + 2) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v21) + 50496) )
      {
        v21 = *(_QWORD *)(W32GetUserSessionState(v21) + 50496);
        if ( *((_QWORD *)a1 + 2) == v21 )
        {
          v10 = 1;
        }
      }
      else
      {
        v9 = 2;
      }
    }
    else
    {
      v9 = 1;
    }
    if ( a5 )
    {
      DesktopHeapSize = a5 << 10;
    }
    else
    {
      DesktopHeapSize = GetDesktopHeapSize(v9);
    }
    if ( DesktopHeapSize < 0x2000 )
    {
      DesktopHeapSize = 0x2000;
    }
    v23 = PtiCurrent(v21, v20);
    *((_QWORD *)v23 + 172) |= 0x40uLL;
    DesktopHeap = CreateDesktopHeap((__int64 *)Object + 17, DesktopHeapSize);
    v25 = Object;
    *((_QWORD *)Object + 16) = DesktopHeap;
    if ( !*((_QWORD *)Object + 16) )
    {
      v27 = *(_DWORD **)(W32GetUserSessionState(v25) + 21056);
      if ( (*v27 & 0x100) != 0 )
      {
        _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v27) + 21056), 0xFFFFFEFF);
        UserLogError(2147483892LL);
      }
      goto LABEL_23;
    }
    *((_DWORD *)Object + 36) = DesktopHeapSize;
    v29 = DesktopAlloc((__int64)Object, 0x48u, 2LL);
    if ( !v29 )
    {
LABEL_23:
      v28 = PtiCurrent((__int64)v27, v26);
      *((_QWORD *)v28 + 172) &= ~0x40uLL;
      v43 = -1073741801;
      ObfDereferenceObject(Object);
      return v43;
    }
    v30 = PtiCurrent((__int64)v27, v26);
    *((_QWORD *)v30 + 172) &= ~0x40uLL;
    v31 = (_QWORD *)Win32AllocPoolZInit(240LL, 1684763477LL);
    if ( !v31 )
    {
      RtlFreeHeap(*((PVOID *)Object + 17), 0, v29);
      goto LABEL_23;
    }
    *v31 = v29;
    *((_QWORD *)Object + 1) = v31;
    v32 = (char *)Object + 176;
    *((_QWORD *)Object + 23) = (char *)Object + 176;
    *v32 = v32;
    v33 = (char *)Object + 5456;
    *((_QWORD *)Object + 683) = (char *)Object + 5456;
    *v33 = v33;
    if ( CalcDesktopId(**((_LUID ***)Object + 1)) < 0 )
    {
      goto LABEL_23;
    }
    v34 = *((_QWORD *)Object + 17);
    *((_QWORD *)Object + 2) = v34;
    *((_QWORD *)Object + 3) = v34 + DesktopHeapSize;
    LockObjectAssignment((__int64)Object + 40, (__int64)a1);
    if ( !*((_QWORD *)a1 + 2) )
    {
      if ( (*((_DWORD *)a1 + 16) & 4) == 0 )
      {
        v36 = Object;
        UserSessionState = W32GetUserSessionState(v35);
        LockObjectAssignment(UserSessionState + 50488, (__int64)v36);
      }
      LockObjectAssignment(*(_QWORD *)(*((_QWORD *)a1 + 7) + 8LL) + 24LL, (__int64)Object);
    }
    LockObjectAssignment((__int64)Object + 32, *((_QWORD *)a1 + 2));
    LockObjectAssignment((__int64)a1 + 16, (__int64)Object);
    p_RemainingDesiredAccess = &a2->RemainingDesiredAccess;
    RemainingDesiredAccess = a2->RemainingDesiredAccess;
    if ( (RemainingDesiredAccess & 0x2000000) != 0 )
    {
      *p_RemainingDesiredAccess = RemainingDesiredAccess & 0xEDFFFFFF | 0x10000000;
    }
    RtlMapGenericMask(&a2->RemainingDesiredAccess, DesktopMapping);
    GenericAll = DesktopMapping->GenericAll;
    LODWORD(GenericAll) = GenericAll | 0x1000000;
    *p_RemainingDesiredAccess &= GenericAll;
    v41 = Object;
    *a6 = Object;
    if ( v10 )
    {
      v42 = W32GetUserSessionState(GenericAll);
      LockObjectAssignment(v42 + 50352, (__int64)v41);
    }
    return 0LL;
  }
  return result;
}
