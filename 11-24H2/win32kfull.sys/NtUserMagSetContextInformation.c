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
  __int64 v16; // rdx
  __int64 v17; // rcx
  BOOL v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // r13d
  unsigned __int64 v23; // rcx
  unsigned int *v24; // rax
  __int64 j; // r12
  unsigned __int64 v26; // rcx
  unsigned int v27; // r13d
  unsigned int *v28; // rax
  __int64 i; // r12
  unsigned int *v30; // r14
  __int64 v31; // xmm0_8
  unsigned int *v32; // rax
  __int64 v33; // r14
  unsigned int v34; // ecx
  unsigned int *v35; // rax
  __int64 v36; // r14
  unsigned int v37; // r12d
  __int128 v38; // xmm2
  __int64 v39; // xmm0_8
  char *v40; // rax
  unsigned int *v41; // rax
  __int64 v42; // r14
  unsigned int v43; // ecx
  unsigned int *v44; // rax
  __int64 v45; // r14
  unsigned int v46; // r12d
  __int128 v47; // xmm2
  __int64 v48; // xmm0_8
  char *v49; // rax
  int v50; // eax
  struct tagTHREADINFO *v51; // rbx
  __int64 v52; // rcx
  __int64 UserSessionState; // rax
  int v54; // [rsp+38h] [rbp-220h] BYREF
  unsigned int *v55; // [rsp+40h] [rbp-218h]
  int v56; // [rsp+48h] [rbp-210h] BYREF
  unsigned int v57; // [rsp+4Ch] [rbp-20Ch]
  struct tagTHREADINFO *v58; // [rsp+50h] [rbp-208h] BYREF
  int v59; // [rsp+58h] [rbp-200h]
  int v60; // [rsp+5Ch] [rbp-1FCh]
  __int128 v61; // [rsp+60h] [rbp-1F8h] BYREF
  __int128 v62; // [rsp+70h] [rbp-1E8h]
  __int64 v63; // [rsp+80h] [rbp-1D8h]
  int v64; // [rsp+88h] [rbp-1D0h]
  int v65; // [rsp+8Ch] [rbp-1CCh]
  __int64 v66; // [rsp+98h] [rbp-1C0h]
  unsigned int *v67; // [rsp+A0h] [rbp-1B8h]
  unsigned int *v68; // [rsp+A8h] [rbp-1B0h]
  unsigned int *v69; // [rsp+B0h] [rbp-1A8h]
  unsigned int *v70; // [rsp+B8h] [rbp-1A0h]
  unsigned __int64 v71; // [rsp+C0h] [rbp-198h]
  __int128 v72; // [rsp+C8h] [rbp-190h] BYREF
  __int128 v73; // [rsp+E0h] [rbp-178h] BYREF
  __int128 v74; // [rsp+F0h] [rbp-168h]
  __int64 v75; // [rsp+100h] [rbp-158h]
  __int128 v76; // [rsp+108h] [rbp-150h] BYREF
  __int128 v77; // [rsp+118h] [rbp-140h]
  __int64 v78; // [rsp+128h] [rbp-130h]
  __int64 v79; // [rsp+130h] [rbp-128h]
  __int64 v80; // [rsp+138h] [rbp-120h]
  _OWORD v81[6]; // [rsp+148h] [rbp-110h] BYREF
  int v82; // [rsp+1A8h] [rbp-B0h]
  __int128 Destination; // [rsp+1B0h] [rbp-A8h] BYREF
  __int128 v84; // [rsp+1C0h] [rbp-98h]
  __int128 v85; // [rsp+1D0h] [rbp-88h]
  __int128 v86; // [rsp+1E0h] [rbp-78h]
  __int128 v87; // [rsp+1F0h] [rbp-68h]
  __int128 v88; // [rsp+200h] [rbp-58h]
  int v89; // [rsp+210h] [rbp-48h]

  v6 = a2;
  v54 = a2;
  v58 = a1;
  v7 = STATUS_INVALID_PARAMETER;
  p_Destination = 0LL;
  v55 = 0LL;
  v9 = 0;
  memset_0(&Destination, 0, 0x68uLL);
  v68 = 0LL;
  v67 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  EnterCrit(1LL, 0LL);
  if ( v58 == (struct tagTHREADINFO *)-3LL )
  {
    v66 = -1LL;
  }
  else if ( v58 )
  {
    v66 = ValidateHwnd((__int64)v58);
    if ( !v66 )
    {
LABEL_5:
      v10 = 0;
      v11 = 0LL;
      goto LABEL_6;
    }
  }
  else
  {
    v66 = 0LL;
  }
  if ( v6 >= 15 )
  {
    v7 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_5;
  }
  v56 = v6 == 4;
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    v18 = v6 == 4 || v6 == 13;
  }
  else
  {
    v18 = v56;
  }
  if ( v18 )
  {
    v58 = PtiCurrent(v17, v16);
    if ( *((_QWORD *)v58 + 62) != *(_QWORD *)(W32GetUserSessionState(v19) + 20328) )
    {
      UserSetLastError(5);
LABEL_30:
      v10 = 1;
      goto LABEL_174;
    }
    v20 = *((_QWORD *)v58 + 58);
    if ( *(int *)(v20 + 12) >= 0 )
    {
      EtwTraceUIPISystemError(v20, 0LL, 7LL);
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
        goto LABEL_174;
      case 9:
        if ( !a3 )
        {
          v10 = 1;
          goto LABEL_174;
        }
        if ( a4 < 4 )
        {
          v7 = STATUS_INVALID_BUFFER_SIZE;
          v10 = 1;
          goto LABEL_174;
        }
        v56 = 0;
        RtlCopyFromUser(&v56, a3, 4uLL);
        v50 = v56;
        break;
      case 10:
        if ( !a3 )
        {
          v10 = 1;
          goto LABEL_174;
        }
        if ( a4 < 4 )
        {
          v7 = STATUS_INVALID_BUFFER_SIZE;
          v10 = 1;
          goto LABEL_174;
        }
        v54 = 0;
        RtlCopyFromUser(&v54, a3, 4uLL);
        v50 = v54;
        break;
      case 11:
        if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
        {
          v10 = 1;
          goto LABEL_174;
        }
        if ( !a3 )
        {
          v10 = 1;
          goto LABEL_174;
        }
        if ( a4 < 0x28 )
        {
          v7 = STATUS_INVALID_BUFFER_SIZE;
          v10 = 1;
          goto LABEL_174;
        }
        v61 = 0LL;
        v62 = 0LL;
        v63 = 0LL;
        RtlCopyFromUser(&v61, a3, 0x28uLL);
        Destination = v61;
        v84 = v62;
        *(_QWORD *)&v85 = v63;
        p_Destination = (unsigned int *)&Destination;
        v9 = 40;
        goto LABEL_88;
      default:
        v21 = (unsigned int)(v6 - 12);
        if ( v6 == 12 )
        {
          if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
          {
            v10 = 1;
            goto LABEL_174;
          }
          if ( !a3 )
          {
            v10 = 1;
            goto LABEL_174;
          }
          if ( a4 < 8 )
          {
            v7 = STATUS_INVALID_BUFFER_SIZE;
            v10 = 1;
            goto LABEL_174;
          }
          v60 = 0;
          v41 = a3;
          if ( (unsigned __int64)a3 >= MmUserProbeAddress )
          {
            v41 = (unsigned int *)MmUserProbeAddress;
          }
          v42 = *v41;
          v57 = v42;
          if ( (unsigned int)v42 > 0x40 )
          {
            v7 = STATUS_INVALID_BUFFER_SIZE;
            v10 = 1;
            goto LABEL_174;
          }
          v43 = 40 * v42;
          v80 = 40 * v42;
          if ( (unsigned __int64)(40 * v42) > 0xFFFFFFFF )
          {
            v10 = 1;
            goto LABEL_174;
          }
          v27 = v43 + 8;
          if ( v43 + 8 < v43 )
          {
            v10 = 1;
            goto LABEL_174;
          }
          if ( a4 < v27 )
          {
            v7 = STATUS_INVALID_BUFFER_SIZE;
            v10 = 1;
            goto LABEL_174;
          }
          v44 = (unsigned int *)Win32AllocPoolZInit(v27, 1735226197LL);
          p_Destination = v44;
          v55 = v44;
          if ( !v44 )
          {
            v7 = STATUS_NO_MEMORY;
            v10 = 1;
            goto LABEL_174;
          }
          v69 = v44;
          *v44 = v42;
          v45 = 0LL;
          v46 = v57;
          while ( 1 )
          {
            v60 = v45;
            if ( (unsigned int)v45 >= v46 )
            {
              break;
            }
            v76 = 0LL;
            v77 = 0LL;
            v78 = 0LL;
            RtlCopyFromUser(&v76, &a3[10 * v45 + 2], 0x28uLL);
            v47 = v77;
            v48 = v78;
            v49 = (char *)v69;
            *(_OWORD *)&v69[10 * v45 + 2] = v76;
            *(_OWORD *)&v49[40 * v45 + 24] = v47;
            *(_QWORD *)&v49[40 * v45 + 40] = v48;
            v45 = (unsigned int)(v45 + 1);
          }
        }
        else
        {
          if ( v6 != 13 )
          {
            goto LABEL_172;
          }
          if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
          {
            v10 = 1;
            goto LABEL_174;
          }
          if ( !a3 )
          {
            v10 = 1;
            goto LABEL_174;
          }
          if ( a4 < 8 )
          {
            v7 = STATUS_INVALID_BUFFER_SIZE;
            v10 = 1;
            goto LABEL_174;
          }
          v59 = 0;
          v32 = a3;
          if ( (unsigned __int64)a3 >= MmUserProbeAddress )
          {
            v32 = (unsigned int *)MmUserProbeAddress;
          }
          v33 = *v32;
          v57 = v33;
          if ( (unsigned int)v33 > 0x40 )
          {
            v7 = STATUS_INVALID_BUFFER_SIZE;
            v10 = 1;
            goto LABEL_174;
          }
          v34 = 40 * v33;
          v79 = 40 * v33;
          if ( (unsigned __int64)(40 * v33) > 0xFFFFFFFF )
          {
            v10 = 1;
            goto LABEL_174;
          }
          v27 = v34 + 8;
          if ( v34 + 8 < v34 )
          {
            v10 = 1;
            goto LABEL_174;
          }
          if ( a4 < v27 )
          {
            v7 = STATUS_INVALID_BUFFER_SIZE;
            v10 = 1;
            goto LABEL_174;
          }
          v35 = (unsigned int *)Win32AllocPoolZInit(v27, 1735226197LL);
          p_Destination = v35;
          v55 = v35;
          if ( !v35 )
          {
            v7 = STATUS_NO_MEMORY;
            v10 = 1;
            goto LABEL_174;
          }
          v70 = v35;
          *v35 = v33;
          v36 = 0LL;
          v37 = v57;
          while ( 1 )
          {
            v59 = v36;
            if ( (unsigned int)v36 >= v37 )
            {
              break;
            }
            v73 = 0LL;
            v74 = 0LL;
            v75 = 0LL;
            RtlCopyFromUser(&v73, &a3[10 * v36 + 2], 0x28uLL);
            v38 = v74;
            v39 = v75;
            v40 = (char *)v70;
            *(_OWORD *)&v70[10 * v36 + 2] = v73;
            *(_OWORD *)&v40[40 * v36 + 24] = v38;
            *(_QWORD *)&v40[40 * v36 + 40] = v39;
            v36 = (unsigned int)(v36 + 1);
          }
        }
LABEL_149:
        v9 = v27;
LABEL_150:
        v6 = v54;
        goto LABEL_172;
    }
    LODWORD(Destination) = v50;
    p_Destination = (unsigned int *)&Destination;
    v55 = (unsigned int *)&Destination;
    v9 = 4;
    goto LABEL_172;
  }
  if ( v6 == 7 )
  {
    if ( !a3 )
    {
      v10 = 1;
      goto LABEL_174;
    }
    if ( a4 < 0x10 )
    {
      v7 = STATUS_INVALID_BUFFER_SIZE;
      v10 = 1;
      goto LABEL_174;
    }
    RtlCopyFromUser(&Destination, a3, 0x10uLL);
    if ( (unsigned int)Destination > 6 )
    {
      v7 = STATUS_INVALID_BUFFER_SIZE;
      v10 = 1;
      goto LABEL_174;
    }
    v26 = 24LL * (unsigned int)Destination;
    *(_QWORD *)&v72 = v26;
    if ( v26 > 0xFFFFFFFF )
    {
      v10 = 1;
      goto LABEL_174;
    }
    v27 = v26 + 16;
    if ( (int)v26 + 16 < (unsigned int)v26 )
    {
      v10 = 1;
      goto LABEL_174;
    }
    LODWORD(v71) = v26 + 16;
    v28 = (unsigned int *)Win32AllocPoolZInit(v27, 1735226197LL);
    p_Destination = v28;
    v55 = v28;
    if ( !v28 )
    {
      v7 = STATUS_NO_MEMORY;
      v10 = 1;
      goto LABEL_174;
    }
    *(_QWORD *)&v72 = a3;
    v67 = v28;
    *(_OWORD *)v28 = Destination;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v65 = i;
      v30 = v67;
      if ( (unsigned int)i >= *v67 )
      {
        break;
      }
      v61 = 0LL;
      *(_QWORD *)&v62 = 0LL;
      RtlCopyFromUser(&v61, &a3[6 * i + 4], 0x18uLL);
      v31 = v62;
      *(_OWORD *)&v30[6 * i + 4] = v61;
      *(_QWORD *)&v30[6 * i + 8] = v31;
    }
    goto LABEL_149;
  }
  v21 = (unsigned int)v6;
  if ( !v6 || (v21 = (unsigned int)(v6 - 1), v6 == 1) )
  {
    if ( a3 )
    {
      v10 = 1;
      goto LABEL_174;
    }
    p_Destination = 0LL;
    v9 = 0;
    goto LABEL_88;
  }
  switch ( v6 )
  {
    case 2:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_174;
      }
      if ( a4 < 0x10 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_174;
      }
      v72 = 0LL;
      RtlCopyFromUser(&v72, a3, 0x10uLL);
      Destination = v72;
      p_Destination = (unsigned int *)&Destination;
      v9 = 16;
      goto LABEL_88;
    case 3:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_174;
      }
      v9 = 32;
      if ( a4 < 0x20 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_174;
      }
      v61 = 0LL;
      v62 = 0LL;
      RtlCopyFromUser(&v61, a3, 0x20uLL);
      Destination = v61;
      v84 = v62;
      goto LABEL_69;
    case 4:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_174;
      }
      v9 = 36;
      if ( a4 < 0x24 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_174;
      }
      v61 = 0LL;
      v62 = 0LL;
      LODWORD(v63) = 0;
      RtlCopyFromUser(&v61, a3, 0x24uLL);
      Destination = v61;
      v84 = v62;
      LODWORD(v85) = v63;
      goto LABEL_69;
  }
  v21 = (unsigned int)(v6 - 5);
  if ( v6 == 5 )
  {
    if ( !a3 )
    {
      v10 = 1;
      goto LABEL_174;
    }
    v9 = 100;
    if ( a4 < 0x64 )
    {
      v7 = STATUS_INVALID_BUFFER_SIZE;
      v10 = 1;
      goto LABEL_174;
    }
    memset_0(v81, 0, 0x64uLL);
    RtlCopyFromUser(v81, a3, 0x64uLL);
    Destination = v81[0];
    v84 = v81[1];
    v85 = v81[2];
    v86 = v81[3];
    v87 = v81[4];
    v88 = v81[5];
    v89 = v82;
LABEL_69:
    p_Destination = (unsigned int *)&Destination;
LABEL_88:
    v55 = p_Destination;
    goto LABEL_172;
  }
  if ( v6 != 6 )
  {
LABEL_172:
    v51 = PtiCurrent(v21, v16);
    UserSessionState = W32GetUserSessionState(v52);
    v7 = MagSetLensContextInformation(
           (_QWORD *)(UserSessionState + 53552),
           (__int64)v51,
           (struct tagWND *)v66,
           (unsigned int)v6,
           p_Destination,
           v9);
    goto LABEL_30;
  }
  if ( !a3 )
  {
    v10 = 1;
    goto LABEL_174;
  }
  if ( a4 < 0x10 )
  {
    v7 = STATUS_INVALID_BUFFER_SIZE;
    v10 = 1;
    goto LABEL_174;
  }
  RtlCopyFromUser(&Destination, a3, 0x10uLL);
  if ( DWORD1(Destination) > 0x19 )
  {
    v7 = STATUS_INVALID_BUFFER_SIZE;
    v10 = 1;
    goto LABEL_174;
  }
  if ( (unsigned int)Destination > 0x19 )
  {
    v7 = STATUS_INVALID_BUFFER_SIZE;
    v10 = 1;
    goto LABEL_174;
  }
  v22 = Destination + DWORD1(Destination);
  if ( (int)Destination + DWORD1(Destination) < (unsigned int)Destination )
  {
    v10 = 1;
  }
  else
  {
    v56 = Destination + DWORD1(Destination);
    if ( v22 > 0x19 )
    {
      v7 = STATUS_INVALID_BUFFER_SIZE;
      v10 = 1;
      goto LABEL_174;
    }
    v23 = 8LL * v22;
    v71 = v23;
    if ( v23 <= 0xFFFFFFFF )
    {
      v9 = v23 + 8;
      LODWORD(v71) = v23 + 8;
      if ( (int)v23 + 8 < (unsigned int)v23 )
      {
        v10 = 1;
        goto LABEL_174;
      }
      v24 = (unsigned int *)Win32AllocPoolZInit(v9, 1735226197LL);
      p_Destination = v24;
      v55 = v24;
      if ( !v24 )
      {
        v7 = STATUS_NO_MEMORY;
        v10 = 1;
        goto LABEL_174;
      }
      *(_QWORD *)&v72 = a3;
      v68 = v24;
      *(_QWORD *)v24 = Destination;
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        v64 = j;
        if ( (unsigned int)j >= v22 )
        {
          break;
        }
        v58 = 0LL;
        RtlCopyFromUser(&v58, &a3[2 * j + 2], 8uLL);
        v21 = (__int64)v68;
        *(_QWORD *)&v68[2 * j + 2] = v58;
      }
      goto LABEL_150;
    }
    v10 = 1;
  }
LABEL_174:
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
  if ( v67 )
  {
    Win32FreePool(v67);
  }
  if ( v68 )
  {
    Win32FreePool(v68);
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v69 )
    {
      Win32FreePool(v69);
    }
    v14 = (char *)v70;
    if ( v70 )
    {
      Win32FreePool(v70);
    }
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v11;
}
