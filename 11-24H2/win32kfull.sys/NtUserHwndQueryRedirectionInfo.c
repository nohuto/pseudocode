/*
 * XREFs of NtUserHwndQueryRedirectionInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     __security_check_cookie
 *     GreGetDxSharedSurface
 *     GreGetHwndUpdateIds
 *     RecreateRedirectionBitmap
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserHwndQueryRedirectionInfo(__int64 a1, int a2, ULONG64 a3, ULONG64 a4)
{
  int DxSharedSurface; // esi
  int v9; // edi
  __int64 v10; // rax
  ULONG64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r14
  NTSTATUS v16; // ecx
  unsigned int *v18; // rax
  unsigned int v19; // r13d
  size_t v20; // rbx
  int v21; // r15d
  volatile void *v22; // r13
  const volatile void *v23; // rdx
  _DWORD *v24; // rax
  const volatile void *v25; // rdx
  int v26; // r12d
  int HwndUpdateIds; // eax
  __int64 UserSessionState; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // [rsp+30h] [rbp-D8h] BYREF
  int v32; // [rsp+34h] [rbp-D4h]
  unsigned int v33; // [rsp+38h] [rbp-D0h] BYREF
  struct _LUID v34; // [rsp+40h] [rbp-C8h] BYREF
  ULONG64 v35; // [rsp+48h] [rbp-C0h]
  __int64 v36; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v37[3]; // [rsp+58h] [rbp-B0h] BYREF
  ULONG64 v38; // [rsp+70h] [rbp-98h]
  __int64 v39[5]; // [rsp+78h] [rbp-90h] BYREF
  __int128 Destination; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v41; // [rsp+B0h] [rbp-58h]

  v38 = a4;
  v35 = a3;
  DxSharedSurface = -1073741811;
  Destination = 0LL;
  v41 = 0LL;
  v9 = 0;
  v36 = 0LL;
  v37[0] = 0LL;
  v34 = 0LL;
  v33 = 0;
  v31 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v39, 1LL);
  v10 = ValidateHwnd(a1);
  v14 = v10;
  if ( !v10 )
  {
    goto LABEL_11;
  }
  if ( a2 >= 5 )
  {
    v16 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_10;
  }
  v15 = v10;
  do
  {
    if ( (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 26LL) & 8) != 0 )
    {
      break;
    }
    v15 = *(_QWORD *)(v15 + 104);
  }
  while ( v15 );
  if ( !v15 )
  {
    goto LABEL_9;
  }
  if ( v15 != v10 && (*(_WORD *)(*(_QWORD *)(v15 + 40) + 42LL) & 0x2FFF) == 0x29D )
  {
    v15 = 0LL;
  }
  if ( !v15 || (*(_WORD *)(*(_QWORD *)(v15 + 40) + 42LL) & 0x2FFF) == 0x29D )
  {
    goto LABEL_9;
  }
  v18 = (unsigned int *)a4;
  if ( a4 >= MmUserProbeAddress )
  {
    v18 = (unsigned int *)MmUserProbeAddress;
  }
  v19 = *v18;
  v32 = *v18;
  if ( a2 )
  {
    v11 = (unsigned int)(a2 - 1);
    if ( a2 == 1 )
    {
      if ( !a3 )
      {
        goto LABEL_9;
      }
      v20 = 16LL;
      if ( v19 < 0x10 )
      {
        goto LABEL_49;
      }
      v21 = 16;
      v32 = 16;
    }
    else
    {
      v11 = (unsigned int)(a2 - 2);
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
        {
          v16 = STATUS_INVALID_INFO_CLASS;
          goto LABEL_10;
        }
        if ( !(unsigned int)IsCurrentProcessDwm(v11, v14, v12, v13) )
        {
          v16 = STATUS_ACCESS_DENIED;
          goto LABEL_10;
        }
        if ( !a3 )
        {
          goto LABEL_9;
        }
        v20 = 16LL;
        if ( v19 >= 0x10 )
        {
          v21 = 16;
          v32 = 16;
          v22 = (volatile void *)v35;
          v25 = (const volatile void *)v35;
          if ( v35 >= MmUserProbeAddress )
          {
            v25 = (const volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(&Destination, v25, 0x10uLL);
          goto LABEL_23;
        }
LABEL_49:
        v16 = STATUS_INVALID_BUFFER_SIZE;
        goto LABEL_10;
      }
      if ( !a3 )
      {
        goto LABEL_9;
      }
      v21 = 4;
      if ( v19 < 4 )
      {
        goto LABEL_49;
      }
      v32 = 4;
      v20 = 4LL;
    }
    v22 = (volatile void *)v35;
    goto LABEL_23;
  }
  if ( !a3 )
  {
    goto LABEL_9;
  }
  v20 = 32LL;
  if ( v19 < 0x20 )
  {
    goto LABEL_49;
  }
  v21 = 32;
  v32 = 32;
  v22 = (volatile void *)v35;
  v23 = (const volatile void *)v35;
  if ( v35 >= MmUserProbeAddress )
  {
    v23 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v23, 0x20uLL);
  v31 = DWORD1(Destination);
  if ( (DWORD1(Destination) & 0xFFFFFFFB) != 0 )
  {
    goto LABEL_9;
  }
LABEL_23:
  if ( !a2 )
  {
    v34 = (struct _LUID)v41;
    DxSharedSurface = GreGetDxSharedSurface(*(Gre::Base **)v15, v37, &v34, &v33, &v31, &v36);
    if ( DxSharedSurface != -1071775484 )
    {
      goto LABEL_25;
    }
    UserSessionState = W32GetUserSessionState(v11);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    DxSharedSurface = RecreateRedirectionBitmap((struct tagWND *)v15, 0, 0, 0, 1, 0LL);
    v30 = W32GetUserSessionState(v29);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v30 + 44480) + 48LL));
    if ( DxSharedSurface >= 0 )
    {
      DxSharedSurface = GreGetDxSharedSurface(*(Gre::Base **)v15, v37, &v34, &v33, &v31, &v36);
LABEL_25:
      if ( DxSharedSurface >= 0 )
      {
        *(_QWORD *)&Destination = __PAIR64__(v31, v33);
        *((_QWORD *)&Destination + 1) = v36;
        *(struct _LUID *)&v41 = v34;
        *((_QWORD *)&v41 + 1) = v37[0];
        goto LABEL_27;
      }
    }
LABEL_9:
    v16 = DxSharedSurface;
LABEL_10:
    UserSetLastStatus(v16, 1);
    goto LABEL_11;
  }
  v26 = a2 - 1;
  if ( v26 )
  {
    if ( v26 != 1 )
    {
      goto LABEL_27;
    }
    HwndUpdateIds = GreGetDxSharedSurface(*(Gre::Base **)v15, v37, &v34, &v33, &v31, &v36);
    DxSharedSurface = HwndUpdateIds;
    if ( HwndUpdateIds == -1073741822 )
    {
      DxSharedSurface = 0;
LABEL_57:
      LODWORD(Destination) = v31;
      goto LABEL_27;
    }
    if ( HwndUpdateIds >= 0 )
    {
      goto LABEL_57;
    }
LABEL_59:
    v16 = HwndUpdateIds;
    goto LABEL_10;
  }
  HwndUpdateIds = GreGetHwndUpdateIds(*(Gre::Base **)v15, &Destination, (_QWORD *)&Destination + 1);
  DxSharedSurface = HwndUpdateIds;
  if ( HwndUpdateIds < 0 )
  {
    goto LABEL_59;
  }
LABEL_27:
  if ( DxSharedSurface >= 0 )
  {
    v9 = 1;
    if ( (unsigned __int64)v22 >= MmUserProbeAddress )
    {
      v22 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v22, &Destination, v20);
    v11 = MmUserProbeAddress;
    v24 = (_DWORD *)v38;
    if ( v38 >= MmUserProbeAddress )
    {
      v24 = (_DWORD *)MmUserProbeAddress;
    }
    *v24 = v21;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v11, v14);
  return v9;
}
