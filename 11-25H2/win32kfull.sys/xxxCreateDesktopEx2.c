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
  __int64 v16; // rdx
  __int64 v17; // rcx
  _KPROCESS *v18; // r14
  HANDLE v19; // rbx
  __int64 result; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int DesktopHeapSize; // ebx
  struct tagTHREADINFO *v26; // rax
  PVOID DesktopHeap; // rax
  __int64 v28; // rdx
  PVOID v29; // rcx
  __int64 v30; // rdx
  _DWORD *v31; // rcx
  struct tagTHREADINFO *v32; // rax
  PVOID v33; // rsi
  struct tagTHREADINFO *v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  PVOID v41; // rbx
  __int64 UserSessionState; // rax
  ACCESS_MASK *p_RemainingDesiredAccess; // rbx
  ACCESS_MASK RemainingDesiredAccess; // eax
  __int64 v45; // rdx
  __int64 GenericAll; // rcx
  PVOID v47; // rbx
  __int64 v48; // rax
  unsigned int v49; // [rsp+40h] [rbp-20h]
  PVOID Object; // [rsp+48h] [rbp-18h] BYREF
  __int64 v51; // [rsp+50h] [rbp-10h] BYREF

  Object = 0LL;
  v49 = 0;
  v9 = 0;
  v10 = 0;
  if ( !(unsigned __int8)ObCheckCreateObjectAccess((__int64)a1, 8LL, (__int64)a2) )
  {
    return v49;
  }
  CurrentProcess = PsGetCurrentProcess(v12, v11, v13, v14);
  v17 = *((unsigned int *)a1 + 16);
  v18 = (_KPROCESS *)CurrentProcess;
  if ( (v17 & 2) != 0 )
  {
    v19 = *(HANDLE *)(W32GetUserSessionState(v17, v16) + 51056);
    if ( PsGetProcessId(v18) != v19 )
    {
      v51 = 0LL;
      GetProcessLuid(0LL, (__int64)&v51);
      if ( v51 == *((_QWORD *)a1 + 22) )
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
      if ( *(_QWORD *)(W32GetUserSessionState(v22, v21) + 50496) )
      {
        if ( *((_QWORD *)a1 + 2) == *(_QWORD *)(W32GetUserSessionState(v24, v23) + 50496) )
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
    v26 = PtiCurrent();
    *((_QWORD *)v26 + 172) |= 0x40uLL;
    DesktopHeap = CreateDesktopHeap((__int64 *)Object + 17, DesktopHeapSize);
    v29 = Object;
    *((_QWORD *)Object + 16) = DesktopHeap;
    if ( !*((_QWORD *)Object + 16) )
    {
      v31 = *(_DWORD **)(W32GetUserSessionState(v29, v28) + 21056);
      if ( (*v31 & 0x100) != 0 )
      {
        _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v31, v30) + 21056), 0xFFFFFEFF);
        UserLogError(2147483892LL);
      }
      goto LABEL_23;
    }
    *((_DWORD *)Object + 36) = DesktopHeapSize;
    v33 = DesktopAlloc((__int64)Object, 0x48u, 2LL);
    if ( !v33 )
    {
LABEL_23:
      v32 = PtiCurrent();
      *((_QWORD *)v32 + 172) &= ~0x40uLL;
      v49 = -1073741801;
      ObfDereferenceObject(Object);
      return v49;
    }
    v34 = PtiCurrent();
    *((_QWORD *)v34 + 172) &= ~0x40uLL;
    v35 = (_QWORD *)Win32AllocPoolZInit(240LL, 1684763477LL);
    if ( !v35 )
    {
      RtlFreeHeap(*((PVOID *)Object + 17), 0, v33);
      goto LABEL_23;
    }
    *v35 = v33;
    *((_QWORD *)Object + 1) = v35;
    v36 = (char *)Object + 176;
    *((_QWORD *)Object + 23) = (char *)Object + 176;
    *v36 = v36;
    v37 = (char *)Object + 5456;
    *((_QWORD *)Object + 683) = (char *)Object + 5456;
    *v37 = v37;
    if ( CalcDesktopId(**((_LUID ***)Object + 1)) < 0 )
    {
      goto LABEL_23;
    }
    v38 = *((_QWORD *)Object + 17);
    *((_QWORD *)Object + 2) = v38;
    *((_QWORD *)Object + 3) = v38 + DesktopHeapSize;
    LockObjectAssignment((__int64)Object + 40, (__int64)a1);
    if ( !*((_QWORD *)a1 + 2) )
    {
      if ( (*((_DWORD *)a1 + 16) & 4) == 0 )
      {
        v41 = Object;
        UserSessionState = W32GetUserSessionState(v40, v39);
        LockObjectAssignment(UserSessionState + 50488, (__int64)v41);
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
    v47 = Object;
    *a6 = Object;
    if ( v10 )
    {
      v48 = W32GetUserSessionState(GenericAll, v45);
      LockObjectAssignment(v48 + 50352, (__int64)v47);
    }
    return 0LL;
  }
  return result;
}
