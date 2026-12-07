/*
 * XREFs of NtUserMagSetContextInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagSetLensContextInformation
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserMagSetContextInformation(struct tagTHREADINFO *a1, int a2, unsigned int *a3, unsigned int a4)
{
  int v6; // r13d
  NTSTATUS v7; // ebx
  unsigned int *p_Destination; // rsi
  unsigned int v9; // r14d
  int v10; // eax
  __int64 v11; // rsi
  ULONG v12; // eax
  __int64 v13; // rdx
  char *v14; // rcx
  BOOL v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // r13d
  unsigned __int64 v21; // rcx
  unsigned int *v22; // rax
  __int64 j; // r12
  unsigned __int64 v24; // rcx
  unsigned int v25; // r13d
  unsigned int *v26; // rax
  __int64 i; // r12
  unsigned int *v28; // r14
  __int64 v29; // xmm0_8
  unsigned int *v30; // rax
  __int64 v31; // r14
  unsigned int v32; // ecx
  unsigned int *v33; // rax
  __int64 v34; // r14
  unsigned int v35; // r12d
  __int128 v36; // xmm2
  __int64 v37; // xmm0_8
  char *v38; // rax
  unsigned int *v39; // rax
  __int64 v40; // r14
  unsigned int v41; // ecx
  unsigned int *v42; // rax
  __int64 v43; // r14
  unsigned int v44; // r12d
  __int128 v45; // xmm2
  __int64 v46; // xmm0_8
  char *v47; // rax
  int v48; // eax
  struct tagTHREADINFO *v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 UserSessionState; // rax
  int v53; // [rsp+38h] [rbp-220h] BYREF
  unsigned int *v54; // [rsp+40h] [rbp-218h]
  int v55; // [rsp+48h] [rbp-210h] BYREF
  unsigned int v56; // [rsp+4Ch] [rbp-20Ch]
  struct tagTHREADINFO *v57; // [rsp+50h] [rbp-208h] BYREF
  int v58; // [rsp+58h] [rbp-200h]
  int v59; // [rsp+5Ch] [rbp-1FCh]
  __int128 v60; // [rsp+60h] [rbp-1F8h] BYREF
  __int128 v61; // [rsp+70h] [rbp-1E8h]
  __int64 v62; // [rsp+80h] [rbp-1D8h]
  int v63; // [rsp+88h] [rbp-1D0h]
  int v64; // [rsp+8Ch] [rbp-1CCh]
  __int64 v65; // [rsp+98h] [rbp-1C0h]
  unsigned int *v66; // [rsp+A0h] [rbp-1B8h]
  unsigned int *v67; // [rsp+A8h] [rbp-1B0h]
  unsigned int *v68; // [rsp+B0h] [rbp-1A8h]
  unsigned int *v69; // [rsp+B8h] [rbp-1A0h]
  unsigned __int64 v70; // [rsp+C0h] [rbp-198h]
  __int128 v71; // [rsp+C8h] [rbp-190h] BYREF
  __int128 v72; // [rsp+E0h] [rbp-178h] BYREF
  __int128 v73; // [rsp+F0h] [rbp-168h]
  __int64 v74; // [rsp+100h] [rbp-158h]
  __int128 v75; // [rsp+108h] [rbp-150h] BYREF
  __int128 v76; // [rsp+118h] [rbp-140h]
  __int64 v77; // [rsp+128h] [rbp-130h]
  __int64 v78; // [rsp+130h] [rbp-128h]
  __int64 v79; // [rsp+138h] [rbp-120h]
  _OWORD v80[6]; // [rsp+148h] [rbp-110h] BYREF
  int v81; // [rsp+1A8h] [rbp-B0h]
  __int128 Destination; // [rsp+1B0h] [rbp-A8h] BYREF
  __int128 v83; // [rsp+1C0h] [rbp-98h]
  __int128 v84; // [rsp+1D0h] [rbp-88h]
  __int128 v85; // [rsp+1E0h] [rbp-78h]
  __int128 v86; // [rsp+1F0h] [rbp-68h]
  __int128 v87; // [rsp+200h] [rbp-58h]
  int v88; // [rsp+210h] [rbp-48h]

  v6 = a2;
  v53 = a2;
  v57 = a1;
  v7 = STATUS_INVALID_PARAMETER;
  p_Destination = 0LL;
  v54 = 0LL;
  v9 = 0;
  memset_0(&Destination, 0, 0x68uLL);
  v67 = 0LL;
  v66 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  EnterCrit(1LL, 0LL);
  if ( v57 == (struct tagTHREADINFO *)-3LL )
  {
    v65 = -1LL;
  }
  else if ( v57 )
  {
    v65 = ValidateHwnd((__int64)v57);
    if ( !v65 )
    {
LABEL_5:
      v10 = 0;
      v11 = 0LL;
      goto LABEL_6;
    }
  }
  else
  {
    v65 = 0LL;
  }
  if ( v6 >= 16 )
  {
    v7 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_5;
  }
  v55 = v6 == 4;
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = v6 == 4 || v6 == 13;
  }
  else
  {
    v16 = v55;
  }
  if ( v16 )
  {
    v57 = PtiCurrent();
    if ( *((_QWORD *)v57 + 62) != *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20328) )
    {
      UserSetLastError(5);
LABEL_30:
      v10 = 1;
      goto LABEL_173;
    }
    v19 = *((_QWORD *)v57 + 58);
    if ( *(int *)(v19 + 12) >= 0 )
    {
      EtwTraceUIPISystemError(v19, 0LL, 7LL);
      v7 = STATUS_ACCESS_DENIED;
      goto LABEL_5;
    }
  }
  if ( v6 > 7 )
  {
    switch ( v6 )
    {
      case 8:
        v10 = 1;
        goto LABEL_173;
      case 9:
        if ( !a3 )
        {
          v10 = 1;
          goto LABEL_173;
        }
        if ( a4 < 4 )
        {
          v7 = STATUS_INVALID_BUFFER_SIZE;
          v10 = 1;
          goto LABEL_173;
        }
        v55 = 0;
        RtlCopyFromUser(&v55, a3, 4uLL);
        v48 = v55;
        break;
      case 10:
        if ( !a3 )
        {
          v10 = 1;
          goto LABEL_173;
        }
        if ( a4 < 4 )
        {
          v7 = STATUS_INVALID_BUFFER_SIZE;
          v10 = 1;
          goto LABEL_173;
        }
        v53 = 0;
        RtlCopyFromUser(&v53, a3, 4uLL);
        v48 = v53;
        break;
      default:
        switch ( v6 )
        {
          case 11:
            if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
            {
              v10 = 1;
              goto LABEL_173;
            }
            if ( !a3 )
            {
              v10 = 1;
              goto LABEL_173;
            }
            if ( a4 < 0x28 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_173;
            }
            v60 = 0LL;
            v61 = 0LL;
            v62 = 0LL;
            RtlCopyFromUser(&v60, a3, 0x28uLL);
            Destination = v60;
            v83 = v61;
            *(_QWORD *)&v84 = v62;
            p_Destination = (unsigned int *)&Destination;
            v9 = 40;
            goto LABEL_87;
          case 12:
            if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
            {
              v10 = 1;
              goto LABEL_173;
            }
            if ( !a3 )
            {
              v10 = 1;
              goto LABEL_173;
            }
            if ( a4 < 8 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_173;
            }
            v59 = 0;
            v39 = a3;
            if ( (unsigned __int64)a3 >= MmUserProbeAddress )
            {
              v39 = (unsigned int *)MmUserProbeAddress;
            }
            v40 = *v39;
            v56 = v40;
            if ( (unsigned int)v40 > 0x40 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_173;
            }
            v41 = 40 * v40;
            v79 = 40 * v40;
            if ( (unsigned __int64)(40 * v40) > 0xFFFFFFFF )
            {
              v10 = 1;
              goto LABEL_173;
            }
            v25 = v41 + 8;
            if ( v41 + 8 < v41 )
            {
              v10 = 1;
              goto LABEL_173;
            }
            if ( a4 < v25 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_173;
            }
            v42 = (unsigned int *)Win32AllocPoolZInit(v25, 1735226197LL);
            p_Destination = v42;
            v54 = v42;
            if ( !v42 )
            {
              v7 = STATUS_NO_MEMORY;
              v10 = 1;
              goto LABEL_173;
            }
            v68 = v42;
            *v42 = v40;
            v43 = 0LL;
            v44 = v56;
            while ( 1 )
            {
              v59 = v43;
              if ( (unsigned int)v43 >= v44 )
              {
                break;
              }
              v75 = 0LL;
              v76 = 0LL;
              v77 = 0LL;
              RtlCopyFromUser(&v75, &a3[10 * v43 + 2], 0x28uLL);
              v45 = v76;
              v46 = v77;
              v47 = (char *)v68;
              *(_OWORD *)&v68[10 * v43 + 2] = v75;
              *(_OWORD *)&v47[40 * v43 + 24] = v45;
              *(_QWORD *)&v47[40 * v43 + 40] = v46;
              v43 = (unsigned int)(v43 + 1);
            }
            break;
          case 13:
            if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
            {
              v10 = 1;
              goto LABEL_173;
            }
            if ( !a3 )
            {
              v10 = 1;
              goto LABEL_173;
            }
            if ( a4 < 8 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_173;
            }
            v58 = 0;
            v30 = a3;
            if ( (unsigned __int64)a3 >= MmUserProbeAddress )
            {
              v30 = (unsigned int *)MmUserProbeAddress;
            }
            v31 = *v30;
            v56 = v31;
            if ( (unsigned int)v31 > 0x40 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_173;
            }
            v32 = 40 * v31;
            v78 = 40 * v31;
            if ( (unsigned __int64)(40 * v31) > 0xFFFFFFFF )
            {
              v10 = 1;
              goto LABEL_173;
            }
            v25 = v32 + 8;
            if ( v32 + 8 < v32 )
            {
              v10 = 1;
              goto LABEL_173;
            }
            if ( a4 < v25 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_173;
            }
            v33 = (unsigned int *)Win32AllocPoolZInit(v25, 1735226197LL);
            p_Destination = v33;
            v54 = v33;
            if ( !v33 )
            {
              v7 = STATUS_NO_MEMORY;
              v10 = 1;
              goto LABEL_173;
            }
            v69 = v33;
            *v33 = v31;
            v34 = 0LL;
            v35 = v56;
            while ( 1 )
            {
              v58 = v34;
              if ( (unsigned int)v34 >= v35 )
              {
                break;
              }
              v72 = 0LL;
              v73 = 0LL;
              v74 = 0LL;
              RtlCopyFromUser(&v72, &a3[10 * v34 + 2], 0x28uLL);
              v36 = v73;
              v37 = v74;
              v38 = (char *)v69;
              *(_OWORD *)&v69[10 * v34 + 2] = v72;
              *(_OWORD *)&v38[40 * v34 + 24] = v36;
              *(_QWORD *)&v38[40 * v34 + 40] = v37;
              v34 = (unsigned int)(v34 + 1);
            }
            break;
          default:
            goto LABEL_171;
        }
LABEL_148:
        v9 = v25;
LABEL_149:
        v6 = v53;
        goto LABEL_171;
    }
    LODWORD(Destination) = v48;
    p_Destination = (unsigned int *)&Destination;
    v54 = (unsigned int *)&Destination;
    v9 = 4;
    goto LABEL_171;
  }
  if ( v6 == 7 )
  {
    if ( !a3 )
    {
      v10 = 1;
      goto LABEL_173;
    }
    if ( a4 < 0x10 )
    {
      v7 = STATUS_INVALID_BUFFER_SIZE;
      v10 = 1;
      goto LABEL_173;
    }
    RtlCopyFromUser(&Destination, a3, 0x10uLL);
    if ( (unsigned int)Destination > 6 )
    {
      v7 = STATUS_INVALID_BUFFER_SIZE;
      v10 = 1;
      goto LABEL_173;
    }
    v24 = 24LL * (unsigned int)Destination;
    *(_QWORD *)&v71 = v24;
    if ( v24 > 0xFFFFFFFF )
    {
      v10 = 1;
      goto LABEL_173;
    }
    v25 = v24 + 16;
    if ( (int)v24 + 16 < (unsigned int)v24 )
    {
      v10 = 1;
      goto LABEL_173;
    }
    LODWORD(v70) = v24 + 16;
    v26 = (unsigned int *)Win32AllocPoolZInit(v25, 1735226197LL);
    p_Destination = v26;
    v54 = v26;
    if ( !v26 )
    {
      v7 = STATUS_NO_MEMORY;
      v10 = 1;
      goto LABEL_173;
    }
    *(_QWORD *)&v71 = a3;
    v66 = v26;
    *(_OWORD *)v26 = Destination;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v64 = i;
      v28 = v66;
      if ( (unsigned int)i >= *v66 )
      {
        break;
      }
      v60 = 0LL;
      *(_QWORD *)&v61 = 0LL;
      RtlCopyFromUser(&v60, &a3[6 * i + 4], 0x18uLL);
      v29 = v61;
      *(_OWORD *)&v28[6 * i + 4] = v60;
      *(_QWORD *)&v28[6 * i + 8] = v29;
    }
    goto LABEL_148;
  }
  if ( (unsigned int)v6 < 2 )
  {
    if ( a3 )
    {
      v10 = 1;
      goto LABEL_173;
    }
    p_Destination = 0LL;
    v9 = 0;
    goto LABEL_87;
  }
  switch ( v6 )
  {
    case 2:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_173;
      }
      if ( a4 < 0x10 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_173;
      }
      v71 = 0LL;
      RtlCopyFromUser(&v71, a3, 0x10uLL);
      Destination = v71;
      p_Destination = (unsigned int *)&Destination;
      v9 = 16;
      goto LABEL_87;
    case 3:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_173;
      }
      v9 = 32;
      if ( a4 < 0x20 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_173;
      }
      v60 = 0LL;
      v61 = 0LL;
      RtlCopyFromUser(&v60, a3, 0x20uLL);
      Destination = v60;
      v83 = v61;
      goto LABEL_68;
    case 4:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_173;
      }
      v9 = 36;
      if ( a4 < 0x24 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_173;
      }
      v60 = 0LL;
      v61 = 0LL;
      LODWORD(v62) = 0;
      RtlCopyFromUser(&v60, a3, 0x24uLL);
      Destination = v60;
      v83 = v61;
      LODWORD(v84) = v62;
      goto LABEL_68;
    case 5:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_173;
      }
      v9 = 100;
      if ( a4 < 0x64 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_173;
      }
      memset_0(v80, 0, 0x64uLL);
      RtlCopyFromUser(v80, a3, 0x64uLL);
      Destination = v80[0];
      v83 = v80[1];
      v84 = v80[2];
      v85 = v80[3];
      v86 = v80[4];
      v87 = v80[5];
      v88 = v81;
LABEL_68:
      p_Destination = (unsigned int *)&Destination;
LABEL_87:
      v54 = p_Destination;
      goto LABEL_171;
  }
  if ( v6 != 6 )
  {
LABEL_171:
    v49 = PtiCurrent();
    UserSessionState = W32GetUserSessionState(v51, v50);
    v7 = MagSetLensContextInformation(
           (_QWORD *)(UserSessionState + 53552),
           (__int64)v49,
           (struct tagWND *)v65,
           (unsigned int)v6,
           p_Destination,
           v9);
    goto LABEL_30;
  }
  if ( !a3 )
  {
    v10 = 1;
    goto LABEL_173;
  }
  if ( a4 < 0x10 )
  {
    v7 = STATUS_INVALID_BUFFER_SIZE;
    v10 = 1;
    goto LABEL_173;
  }
  RtlCopyFromUser(&Destination, a3, 0x10uLL);
  if ( DWORD1(Destination) > 0x19 )
  {
    v7 = STATUS_INVALID_BUFFER_SIZE;
    v10 = 1;
    goto LABEL_173;
  }
  if ( (unsigned int)Destination > 0x19 )
  {
    v7 = STATUS_INVALID_BUFFER_SIZE;
    v10 = 1;
    goto LABEL_173;
  }
  v20 = Destination + DWORD1(Destination);
  if ( (int)Destination + DWORD1(Destination) < (unsigned int)Destination )
  {
    v10 = 1;
  }
  else
  {
    v55 = Destination + DWORD1(Destination);
    if ( v20 > 0x19 )
    {
      v7 = STATUS_INVALID_BUFFER_SIZE;
      v10 = 1;
      goto LABEL_173;
    }
    v21 = 8LL * v20;
    v70 = v21;
    if ( v21 <= 0xFFFFFFFF )
    {
      v9 = v21 + 8;
      LODWORD(v70) = v21 + 8;
      if ( (int)v21 + 8 < (unsigned int)v21 )
      {
        v10 = 1;
        goto LABEL_173;
      }
      v22 = (unsigned int *)Win32AllocPoolZInit(v9, 1735226197LL);
      p_Destination = v22;
      v54 = v22;
      if ( !v22 )
      {
        v7 = STATUS_NO_MEMORY;
        v10 = 1;
        goto LABEL_173;
      }
      *(_QWORD *)&v71 = a3;
      v67 = v22;
      *(_QWORD *)v22 = Destination;
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        v63 = j;
        if ( (unsigned int)j >= v20 )
        {
          break;
        }
        v57 = 0LL;
        RtlCopyFromUser(&v57, &a3[2 * j + 2], 8uLL);
        *(_QWORD *)&v67[2 * j + 2] = v57;
      }
      goto LABEL_149;
    }
    v10 = 1;
  }
LABEL_173:
  if ( v7 < 0 )
  {
    goto LABEL_5;
  }
  v11 = 1LL;
LABEL_6:
  if ( !v10 )
  {
    v12 = RtlNtStatusToDosError(v7);
    UserSetLastError(v12);
  }
  if ( v66 )
  {
    Win32FreePool(v66);
  }
  if ( v67 )
  {
    Win32FreePool(v67);
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v68 )
    {
      Win32FreePool(v68);
    }
    v14 = (char *)v69;
    if ( v69 )
    {
      Win32FreePool(v69);
    }
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v11;
}
