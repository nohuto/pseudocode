/*
 * XREFs of NtUserMagGetContextInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline
 *     MagGetLensContextInformation
 *     memset_0
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserMagGetContextInformation(__int64 a1, int a2, volatile void *a3, _DWORD *a4)
{
  __int128 *v8; // rsi
  int v9; // r14d
  __int64 v10; // rdx
  ULONG64 v11; // rcx
  __int64 v12; // r12
  NTSTATUS LensContextInformation; // ebx
  __int64 v14; // rdi
  ULONG v15; // eax
  _DWORD *v17; // rax
  unsigned int v18; // ebx
  _OWORD *v19; // rax
  struct tagTHREADINFO *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  size_t Length; // [rsp+30h] [rbp-1E8h] BYREF
  _OWORD *v25; // [rsp+38h] [rbp-1E0h]
  void *v26; // [rsp+68h] [rbp-1B0h]
  void *v27; // [rsp+70h] [rbp-1A8h]
  __int128 Destination; // [rsp+90h] [rbp-188h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-178h]
  int v30; // [rsp+A8h] [rbp-170h]
  __int128 v31; // [rsp+B0h] [rbp-168h] BYREF
  __int128 v32; // [rsp+C0h] [rbp-158h]
  __int64 v33; // [rsp+D0h] [rbp-148h]
  __int128 v34; // [rsp+D8h] [rbp-140h] BYREF
  __int128 v35; // [rsp+E8h] [rbp-130h]
  __int64 v36; // [rsp+F8h] [rbp-120h]
  __int128 v37; // [rsp+100h] [rbp-118h] BYREF
  __int128 v38; // [rsp+110h] [rbp-108h]
  __int128 v39; // [rsp+120h] [rbp-F8h]
  __int128 v40; // [rsp+160h] [rbp-B8h] BYREF
  __int128 v41; // [rsp+170h] [rbp-A8h]
  __int64 v42; // [rsp+180h] [rbp-98h]

  v8 = 0LL;
  LODWORD(Length) = 0;
  memset_0(&v40, 0, 0x68uLL);
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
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
  if ( a2 >= 16 )
  {
    LensContextInformation = STATUS_INVALID_INFO_CLASS;
    goto LABEL_6;
  }
  v11 = MmUserProbeAddress;
  v17 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v17 = (_DWORD *)MmUserProbeAddress;
  }
  v10 = (unsigned int)*v17;
  LODWORD(Length) = *v17;
  if ( a2 > 7 )
  {
    v11 = (unsigned int)(a2 - 8);
    if ( a2 == 8 )
    {
      if ( a3 )
      {
        v18 = 48;
        if ( (unsigned int)v10 < 0x30 )
        {
          goto LABEL_32;
        }
        v25 = (_OWORD *)Win32AllocPoolZInit(48LL, 1735226197LL);
        if ( !v25 )
        {
LABEL_37:
          LensContextInformation = STATUS_NO_MEMORY;
          goto LABEL_6;
        }
        v37 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        RtlCopyFromUser(&v37, a3, 0x30uLL);
        v19 = v25;
        *v25 = v37;
        v19[1] = v38;
        v19[2] = v39;
        goto LABEL_84;
      }
      goto LABEL_5;
    }
    v11 = (unsigned int)(a2 - 9);
    if ( a2 != 9 )
    {
      v11 = (unsigned int)(a2 - 10);
      if ( a2 != 10 )
      {
        switch ( a2 )
        {
          case 11:
            if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() || !a3 )
            {
              goto LABEL_5;
            }
            v18 = 40;
            if ( (unsigned int)Length < 0x28 )
            {
              goto LABEL_32;
            }
            v34 = 0LL;
            v35 = 0LL;
            v36 = 0LL;
            RtlCopyFromUser(&v34, a3, 0x28uLL);
            v40 = v34;
            v41 = v35;
            v42 = v36;
            break;
          case 14:
            if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() || !a3 )
            {
              goto LABEL_5;
            }
            v18 = 40;
            if ( (unsigned int)Length < 0x28 )
            {
              goto LABEL_32;
            }
            v31 = 0LL;
            v32 = 0LL;
            v33 = 0LL;
            RtlCopyFromUser(&v31, a3, 0x28uLL);
            v40 = v31;
            v41 = v32;
            v42 = v33;
            break;
          case 15:
            if ( !(unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline()
              || a1
              || !a3 )
            {
              goto LABEL_5;
            }
            v18 = 28;
            if ( (unsigned int)Length < 0x1C )
            {
              LensContextInformation = STATUS_BUFFER_TOO_SMALL;
              goto LABEL_6;
            }
            Destination = 0LL;
            v29 = 0LL;
            v30 = 0;
            RtlCopyFromUser(&Destination, a3, 0x1CuLL);
            v40 = Destination;
            *(_QWORD *)&v41 = v29;
            DWORD2(v41) = v30;
            break;
          default:
            goto LABEL_86;
        }
        v8 = &v40;
LABEL_85:
        LODWORD(Length) = v18;
        goto LABEL_86;
      }
    }
    if ( !a3 )
    {
      goto LABEL_5;
    }
    if ( (unsigned int)v10 < 4 )
    {
      goto LABEL_32;
    }
    v8 = &v40;
    LODWORD(Length) = 4;
  }
  else
  {
    if ( a2 == 7 )
    {
      if ( a3 )
      {
        if ( (unsigned int)v10 < 0x10 )
        {
          goto LABEL_32;
        }
        v18 = 160;
        if ( (unsigned int)v10 <= 0xA0 )
        {
          v18 = v10;
        }
        v19 = (_OWORD *)Win32AllocPoolZInit(v18, 1735226197LL);
        v26 = v19;
        goto LABEL_36;
      }
LABEL_5:
      LensContextInformation = STATUS_INVALID_PARAMETER;
LABEL_6:
      v9 = 0;
      v14 = 0LL;
      goto LABEL_7;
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
      if ( !a3 )
      {
        goto LABEL_5;
      }
      if ( (unsigned int)v10 < 0x10 )
      {
        goto LABEL_32;
      }
      v8 = &v40;
      LODWORD(Length) = 16;
    }
    else
    {
      v11 = (unsigned int)(a2 - 3);
      if ( a2 == 3 )
      {
        if ( !a3 )
        {
          goto LABEL_5;
        }
        if ( (unsigned int)v10 < 0x20 )
        {
          goto LABEL_32;
        }
        v8 = &v40;
        LODWORD(Length) = 32;
      }
      else
      {
        v11 = (unsigned int)(a2 - 4);
        if ( a2 == 4 )
        {
          if ( !a3 )
          {
            goto LABEL_5;
          }
          if ( (unsigned int)v10 < 0x24 )
          {
            goto LABEL_32;
          }
          v8 = &v40;
          LODWORD(Length) = 36;
        }
        else
        {
          v11 = (unsigned int)(a2 - 5);
          if ( a2 != 5 )
          {
            if ( a2 != 6 )
            {
              goto LABEL_86;
            }
            if ( a3 )
            {
              if ( (unsigned int)v10 < 8 )
              {
LABEL_32:
                LensContextInformation = STATUS_INVALID_BUFFER_SIZE;
                goto LABEL_6;
              }
              v18 = 208;
              if ( (unsigned int)v10 <= 0xD0 )
              {
                v18 = v10;
              }
              v19 = (_OWORD *)Win32AllocPoolZInit(v18, 1735226197LL);
              v27 = v19;
LABEL_36:
              if ( !v19 )
              {
                goto LABEL_37;
              }
LABEL_84:
              v8 = v19;
              goto LABEL_85;
            }
            goto LABEL_5;
          }
          if ( !a3 )
          {
            goto LABEL_5;
          }
          if ( (unsigned int)v10 < 0x64 )
          {
            goto LABEL_32;
          }
          v8 = &v40;
          LODWORD(Length) = 100;
        }
      }
    }
  }
LABEL_86:
  v20 = PtiCurrent();
  UserSessionState = W32GetUserSessionState(v22, v21);
  LensContextInformation = MagGetLensContextInformation(
                             (_QWORD *)(UserSessionState + 53552),
                             (__int64)v20,
                             (struct tagWND *)v12,
                             a2,
                             (__int64)v8,
                             (int *)&Length);
  if ( LensContextInformation >= 0 )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a3, v8, (unsigned int)Length);
    v11 = MmUserProbeAddress;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (_DWORD *)MmUserProbeAddress;
    }
    *a4 = Length;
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
  if ( v25 )
  {
    Win32FreePool(v25);
  }
  if ( v26 )
  {
    Win32FreePool(v26);
  }
  if ( v27 )
  {
    Win32FreePool(v27);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v14;
}
