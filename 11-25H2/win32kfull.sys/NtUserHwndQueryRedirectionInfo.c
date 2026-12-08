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
  __int64 v12; // rdx
  __int64 v13; // r14
  NTSTATUS v14; // ecx
  unsigned int *v16; // rax
  unsigned int v17; // r13d
  size_t v18; // rbx
  int v19; // r15d
  volatile void *v20; // r13
  const volatile void *v21; // rdx
  _DWORD *v22; // rax
  const volatile void *v23; // rdx
  int v24; // r12d
  int HwndUpdateIds; // eax
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // [rsp+30h] [rbp-D8h] BYREF
  int v31; // [rsp+34h] [rbp-D4h]
  unsigned int v32; // [rsp+38h] [rbp-D0h] BYREF
  struct _LUID v33; // [rsp+40h] [rbp-C8h] BYREF
  ULONG64 v34; // [rsp+48h] [rbp-C0h]
  __int64 v35; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v36[3]; // [rsp+58h] [rbp-B0h] BYREF
  ULONG64 v37; // [rsp+70h] [rbp-98h]
  __int64 v38[5]; // [rsp+78h] [rbp-90h] BYREF
  __int128 Destination; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v40; // [rsp+B0h] [rbp-58h]

  v37 = a4;
  v34 = a3;
  DxSharedSurface = -1073741811;
  Destination = 0LL;
  v40 = 0LL;
  v9 = 0;
  v35 = 0LL;
  v36[0] = 0LL;
  v33 = 0LL;
  v32 = 0;
  v30 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v38, 1LL);
  v10 = ValidateHwnd(a1);
  v12 = v10;
  if ( !v10 )
  {
    goto LABEL_11;
  }
  if ( a2 >= 5 )
  {
    v14 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_10;
  }
  v13 = v10;
  do
  {
    if ( (*(_BYTE *)(*(_QWORD *)(v13 + 40) + 26LL) & 8) != 0 )
    {
      break;
    }
    v13 = *(_QWORD *)(v13 + 104);
  }
  while ( v13 );
  if ( !v13 )
  {
    goto LABEL_9;
  }
  if ( v13 != v10 && (*(_WORD *)(*(_QWORD *)(v13 + 40) + 42LL) & 0x2FFF) == 0x29D )
  {
    v13 = 0LL;
  }
  if ( !v13 || (*(_WORD *)(*(_QWORD *)(v13 + 40) + 42LL) & 0x2FFF) == 0x29D )
  {
    goto LABEL_9;
  }
  v16 = (unsigned int *)a4;
  if ( a4 >= MmUserProbeAddress )
  {
    v16 = (unsigned int *)MmUserProbeAddress;
  }
  v17 = *v16;
  v31 = *v16;
  if ( a2 )
  {
    v11 = (unsigned int)(a2 - 1);
    if ( a2 == 1 )
    {
      if ( !a3 )
      {
        goto LABEL_9;
      }
      v18 = 16LL;
      if ( v17 < 0x10 )
      {
        goto LABEL_49;
      }
      v19 = 16;
      v31 = 16;
    }
    else
    {
      v11 = (unsigned int)(a2 - 2);
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
        {
          v14 = STATUS_INVALID_INFO_CLASS;
          goto LABEL_10;
        }
        if ( !(unsigned int)IsCurrentProcessDwm() )
        {
          v14 = STATUS_ACCESS_DENIED;
          goto LABEL_10;
        }
        if ( !a3 )
        {
          goto LABEL_9;
        }
        v18 = 16LL;
        if ( v17 >= 0x10 )
        {
          v19 = 16;
          v31 = 16;
          v20 = (volatile void *)v34;
          v23 = (const volatile void *)v34;
          if ( v34 >= MmUserProbeAddress )
          {
            v23 = (const volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(&Destination, v23, 0x10uLL);
          goto LABEL_23;
        }
LABEL_49:
        v14 = STATUS_INVALID_BUFFER_SIZE;
        goto LABEL_10;
      }
      if ( !a3 )
      {
        goto LABEL_9;
      }
      v19 = 4;
      if ( v17 < 4 )
      {
        goto LABEL_49;
      }
      v31 = 4;
      v18 = 4LL;
    }
    v20 = (volatile void *)v34;
    goto LABEL_23;
  }
  if ( !a3 )
  {
    goto LABEL_9;
  }
  v18 = 32LL;
  if ( v17 < 0x20 )
  {
    goto LABEL_49;
  }
  v19 = 32;
  v31 = 32;
  v20 = (volatile void *)v34;
  v21 = (const volatile void *)v34;
  if ( v34 >= MmUserProbeAddress )
  {
    v21 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v21, 0x20uLL);
  v30 = DWORD1(Destination);
  if ( (DWORD1(Destination) & 0xFFFFFFFB) != 0 )
  {
    goto LABEL_9;
  }
LABEL_23:
  if ( !a2 )
  {
    v33 = (struct _LUID)v40;
    DxSharedSurface = GreGetDxSharedSurface(*(Gre::Base **)v13, v36, &v33, &v32, &v30, &v35);
    if ( DxSharedSurface != -1071775484 )
    {
      goto LABEL_25;
    }
    UserSessionState = W32GetUserSessionState(v11, v12);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    DxSharedSurface = RecreateRedirectionBitmap((struct tagWND *)v13, 0, 0, 0, 1, 0LL);
    v29 = W32GetUserSessionState(v28, v27);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v29 + 44480) + 48LL));
    if ( DxSharedSurface >= 0 )
    {
      DxSharedSurface = GreGetDxSharedSurface(*(Gre::Base **)v13, v36, &v33, &v32, &v30, &v35);
LABEL_25:
      if ( DxSharedSurface >= 0 )
      {
        *(_QWORD *)&Destination = __PAIR64__(v30, v32);
        *((_QWORD *)&Destination + 1) = v35;
        *(struct _LUID *)&v40 = v33;
        *((_QWORD *)&v40 + 1) = v36[0];
        goto LABEL_27;
      }
    }
LABEL_9:
    v14 = DxSharedSurface;
LABEL_10:
    UserSetLastStatus(v14, 1);
    goto LABEL_11;
  }
  v24 = a2 - 1;
  if ( v24 )
  {
    if ( v24 != 1 )
    {
      goto LABEL_27;
    }
    HwndUpdateIds = GreGetDxSharedSurface(*(Gre::Base **)v13, v36, &v33, &v32, &v30, &v35);
    DxSharedSurface = HwndUpdateIds;
    if ( HwndUpdateIds == -1073741822 )
    {
      DxSharedSurface = 0;
LABEL_57:
      LODWORD(Destination) = v30;
      goto LABEL_27;
    }
    if ( HwndUpdateIds >= 0 )
    {
      goto LABEL_57;
    }
LABEL_59:
    v14 = HwndUpdateIds;
    goto LABEL_10;
  }
  HwndUpdateIds = GreGetHwndUpdateIds(*(Gre::Base **)v13, &Destination, (_QWORD *)&Destination + 1);
  DxSharedSurface = HwndUpdateIds;
  if ( HwndUpdateIds < 0 )
  {
    goto LABEL_59;
  }
LABEL_27:
  if ( DxSharedSurface >= 0 )
  {
    v9 = 1;
    if ( (unsigned __int64)v20 >= MmUserProbeAddress )
    {
      v20 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v20, &Destination, v18);
    v11 = MmUserProbeAddress;
    v22 = (_DWORD *)v37;
    if ( v37 >= MmUserProbeAddress )
    {
      v22 = (_DWORD *)MmUserProbeAddress;
    }
    *v22 = v19;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v11, v12);
  return v9;
}
