/*
 * XREFs of NtUserMagGetContextInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagGetLensContextInformation
 *     memset_0
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserMagGetContextInformation(__int64 a1, int a2, volatile void *a3, ULONG64 a4)
{
  __int128 *v7; // rdi
  _OWORD *v8; // r14
  int v9; // r15d
  ULONG64 v10; // rdx
  ULONG64 v11; // rcx
  __int64 v12; // r13
  NTSTATUS LensContextInformation; // ebx
  __int64 v14; // rdi
  ULONG v15; // eax
  _DWORD *v17; // rax
  unsigned int v18; // ebx
  void *v19; // rax
  struct tagTHREADINFO *v20; // rbx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  size_t Length; // [rsp+30h] [rbp-1B8h] BYREF
  _OWORD *v24; // [rsp+38h] [rbp-1B0h]
  void *v25; // [rsp+60h] [rbp-188h]
  void *v26; // [rsp+68h] [rbp-180h]
  ULONG64 v27; // [rsp+70h] [rbp-178h]
  __int128 Destination; // [rsp+88h] [rbp-160h] BYREF
  __int128 v29; // [rsp+98h] [rbp-150h]
  __int64 v30; // [rsp+A8h] [rbp-140h]
  __int128 v31; // [rsp+B0h] [rbp-138h] BYREF
  __int128 v32; // [rsp+C0h] [rbp-128h]
  __int64 v33; // [rsp+D0h] [rbp-118h]
  __int128 v34; // [rsp+D8h] [rbp-110h] BYREF
  __int128 v35; // [rsp+E8h] [rbp-100h]
  __int128 v36; // [rsp+F8h] [rbp-F0h]
  __int128 v37; // [rsp+130h] [rbp-B8h] BYREF
  __int128 v38; // [rsp+140h] [rbp-A8h]
  __int64 v39; // [rsp+150h] [rbp-98h]

  v27 = a4;
  v7 = 0LL;
  LODWORD(Length) = 0;
  memset_0(&v37, 0, 0x68uLL);
  v26 = 0LL;
  v25 = 0LL;
  v8 = 0LL;
  v24 = 0LL;
  v9 = 1;
  EnterCrit(1LL, 0LL);
  if ( a1 == -3 )
  {
    v12 = -1LL;
  }
  else if ( a1 )
  {
    v12 = ValidateHwnd(a1);
    if ( !v12 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v12 = 0LL;
  }
  if ( a2 >= 15 )
  {
    LensContextInformation = STATUS_INVALID_INFO_CLASS;
    goto LABEL_6;
  }
  v11 = MmUserProbeAddress;
  v17 = (_DWORD *)v27;
  if ( v27 >= MmUserProbeAddress )
  {
    v17 = (_DWORD *)MmUserProbeAddress;
  }
  v10 = (unsigned int)*v17;
  LODWORD(Length) = *v17;
  if ( a2 > 6 )
  {
    v11 = (unsigned int)(a2 - 7);
    if ( a2 != 7 )
    {
      v11 = (unsigned int)(a2 - 8);
      if ( a2 == 8 )
      {
        if ( !a3 )
        {
          goto LABEL_5;
        }
        v18 = 48;
        if ( (unsigned int)v10 < 0x30 )
        {
          goto LABEL_31;
        }
        v8 = (_OWORD *)Win32AllocPoolZInit(48LL, 1735226197LL);
        v24 = v8;
        if ( !v8 )
        {
          goto LABEL_69;
        }
        v34 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        RtlCopyFromUser(&v34, a3, 0x30uLL);
        *v8 = v34;
        v8[1] = v35;
        v8[2] = v36;
        v7 = v8;
      }
      else
      {
        v11 = (unsigned int)(a2 - 9);
        if ( a2 == 9 || (v11 = (unsigned int)(a2 - 10), a2 == 10) )
        {
          if ( a3 )
          {
            if ( (unsigned int)v10 < 4 )
            {
              goto LABEL_31;
            }
            v7 = &v37;
            LODWORD(Length) = 4;
            goto LABEL_79;
          }
          goto LABEL_5;
        }
        v11 = (unsigned int)(a2 - 11);
        if ( a2 == 11 )
        {
          if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() || !a3 )
          {
            goto LABEL_5;
          }
          v18 = 40;
          if ( (unsigned int)Length < 0x28 )
          {
            goto LABEL_31;
          }
          v31 = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          RtlCopyFromUser(&v31, a3, 0x28uLL);
          v37 = v31;
          v38 = v32;
          v39 = v33;
        }
        else
        {
          if ( a2 != 14 )
          {
            goto LABEL_79;
          }
          if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() || !a3 )
          {
            goto LABEL_5;
          }
          v18 = 40;
          if ( (unsigned int)Length < 0x28 )
          {
            goto LABEL_31;
          }
          Destination = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          RtlCopyFromUser(&Destination, a3, 0x28uLL);
          v37 = Destination;
          v38 = v29;
          v39 = v30;
        }
        v7 = &v37;
      }
LABEL_78:
      LODWORD(Length) = v18;
      goto LABEL_79;
    }
    if ( !a3 )
    {
      goto LABEL_5;
    }
    if ( (unsigned int)v10 < 0x10 )
    {
      goto LABEL_31;
    }
    v18 = 160;
    if ( (unsigned int)v10 <= 0xA0 )
    {
      v18 = v10;
    }
    v19 = (void *)Win32AllocPoolZInit(v18, 1735226197LL);
    v25 = v19;
LABEL_76:
    if ( v19 )
    {
      v7 = (__int128 *)v19;
      goto LABEL_78;
    }
LABEL_69:
    LensContextInformation = STATUS_NO_MEMORY;
    goto LABEL_6;
  }
  if ( a2 == 6 )
  {
    if ( !a3 )
    {
      goto LABEL_5;
    }
    if ( (unsigned int)v10 < 8 )
    {
      goto LABEL_31;
    }
    v18 = 208;
    if ( (unsigned int)v10 <= 0xD0 )
    {
      v18 = v10;
    }
    v19 = (void *)Win32AllocPoolZInit(v18, 1735226197LL);
    v26 = v19;
    goto LABEL_76;
  }
  v11 = (unsigned int)a2;
  if ( !a2 )
  {
    goto LABEL_5;
  }
  v11 = (unsigned int)(a2 - 1);
  if ( a2 == 1 )
  {
    goto LABEL_5;
  }
  v11 = (unsigned int)(a2 - 2);
  if ( a2 == 2 )
  {
    if ( a3 )
    {
      if ( (unsigned int)v10 < 0x10 )
      {
        goto LABEL_31;
      }
      v7 = &v37;
      LODWORD(Length) = 16;
      goto LABEL_79;
    }
    goto LABEL_5;
  }
  v11 = (unsigned int)(a2 - 3);
  if ( a2 == 3 )
  {
    if ( a3 )
    {
      if ( (unsigned int)v10 < 0x20 )
      {
        goto LABEL_31;
      }
      v7 = &v37;
      LODWORD(Length) = 32;
      goto LABEL_79;
    }
    goto LABEL_5;
  }
  v11 = (unsigned int)(a2 - 4);
  if ( a2 == 4 )
  {
    if ( a3 )
    {
      if ( (unsigned int)v10 < 0x24 )
      {
        goto LABEL_31;
      }
      v7 = &v37;
      LODWORD(Length) = 36;
      goto LABEL_79;
    }
LABEL_5:
    LensContextInformation = STATUS_INVALID_PARAMETER;
LABEL_6:
    v9 = 0;
    v14 = 0LL;
    goto LABEL_7;
  }
  if ( a2 != 5 )
  {
    goto LABEL_79;
  }
  if ( !a3 )
  {
    goto LABEL_5;
  }
  if ( (unsigned int)v10 < 0x64 )
  {
LABEL_31:
    LensContextInformation = STATUS_INVALID_BUFFER_SIZE;
    goto LABEL_6;
  }
  v7 = &v37;
  LODWORD(Length) = 100;
LABEL_79:
  v20 = PtiCurrent(v11, v10);
  UserSessionState = W32GetUserSessionState(v21);
  LensContextInformation = MagGetLensContextInformation(
                             (_QWORD *)(UserSessionState + 53552),
                             (__int64)v20,
                             (struct tagWND *)v12,
                             (unsigned int)a2,
                             (__int64)v7,
                             (int *)&Length);
  if ( LensContextInformation >= 0 )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a3, v7, (unsigned int)Length);
    v11 = MmUserProbeAddress;
    v10 = v27;
    if ( v27 >= MmUserProbeAddress )
    {
      v10 = MmUserProbeAddress;
    }
    *(_DWORD *)v10 = Length;
  }
  if ( LensContextInformation < 0 )
  {
    goto LABEL_6;
  }
  v14 = 1LL;
LABEL_7:
  if ( !v9 )
  {
    v15 = RtlNtStatusToDosError(LensContextInformation);
    UserSetLastError(v15);
  }
  if ( v8 )
  {
    Win32FreePool(v8);
  }
  if ( v25 )
  {
    Win32FreePool(v25);
  }
  if ( v26 )
  {
    Win32FreePool(v26);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v14;
}
