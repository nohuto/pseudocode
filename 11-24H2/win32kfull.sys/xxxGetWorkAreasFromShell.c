/*
 * XREFs of ?xxxGetWorkAreasFromShell@@YA_NXZ
 * Callers:
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callees:
 *     ?DwmNotifyWorkAreaChanged@@YAXXZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 *     ?xxxDisplayChangedHandler@CallShell@@YA_NPEAU_SYNC_DISPLAY_CHANGE_DATA@@@Z
 *     __security_check_cookie
 *     Feature_3669643576__private_IsEnabledDeviceUsageNoInline
 *     IntersectRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_ddddddddddS
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddddddddd
 */

char __fastcall xxxGetWorkAreasFromShell(__int64 a1)
{
  _DWORD **v1; // rcx
  unsigned int v2; // r14d
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // di
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r13
  __int64 v12; // rcx
  char v13; // r15
  char v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rax
  bool v17; // al
  int v18; // ebx
  int v19; // edi
  int v20; // esi
  int v21; // r14d
  int v22; // r15d
  int v23; // r12d
  int v24; // r13d
  __int64 v25; // rax
  char v26; // bl
  __int64 v27; // rax
  char v29; // si
  char v30; // r15
  int **v31; // rcx
  int v32; // ebx
  __int64 v33; // rax
  char v34; // bl
  char v35; // si
  __int64 v36; // rax
  char v37; // r15
  __int64 v38; // rax
  char *v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rsi
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  char v43; // si
  char v44; // r14
  __int64 v45; // rax
  char *v46; // rdx
  char v47; // si
  char v48; // r14
  __int64 v49; // rax
  bool v50; // al
  __int64 v51; // rax
  const RECT *v52; // rdx
  const RECT *v53; // r8
  __int64 v54; // r8
  __int64 v55; // rcx
  char v56; // bl
  char v57; // si
  __int64 v58; // rax
  UNICODE_STRING v59; // xmm0
  __int64 v60; // rcx
  int v61; // eax
  char v62; // bl
  char v63; // si
  __int64 v64; // rax
  bool v65; // al
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // [rsp+28h] [rbp-110h]
  __int64 v70; // [rsp+30h] [rbp-108h]
  __int64 v71; // [rsp+38h] [rbp-100h]
  USHORT v72; // [rsp+38h] [rbp-100h]
  __int64 v73; // [rsp+40h] [rbp-F8h]
  __int64 v74; // [rsp+48h] [rbp-F0h]
  char v75; // [rsp+B8h] [rbp-80h]
  char v76; // [rsp+B8h] [rbp-80h]
  char v77; // [rsp+B8h] [rbp-80h]
  char v78; // [rsp+B9h] [rbp-7Fh]
  char v79; // [rsp+B9h] [rbp-7Fh]
  char v80; // [rsp+BAh] [rbp-7Eh]
  char v81; // [rsp+BAh] [rbp-7Eh]
  unsigned int v82; // [rsp+BCh] [rbp-7Ch]
  int v83; // [rsp+BCh] [rbp-7Ch]
  int v84; // [rsp+C0h] [rbp-78h]
  int v85; // [rsp+C4h] [rbp-74h]
  char v86; // [rsp+C8h] [rbp-70h]
  __int64 v87; // [rsp+D0h] [rbp-68h]
  __int64 v88; // [rsp+D8h] [rbp-60h]
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-50h] BYREF
  ULONG_PTR v90[3]; // [rsp+F8h] [rbp-40h] BYREF
  unsigned __int16 v91[596]; // [rsp+110h] [rbp-28h] BYREF
  int v92; // [rsp+5B8h] [rbp+480h] BYREF
  char v93[324]; // [rsp+5BCh] [rbp+484h] BYREF
  unsigned __int16 v94[260]; // [rsp+700h] [rbp+5C8h] BYREF
  WCHAR SourceString[32]; // [rsp+908h] [rbp+7D0h] BYREF

  v1 = *(_DWORD ***)(W32GetUserSessionState(a1) + 44480);
  if ( **v1 <= 4u )
  {
    v2 = ***(_DWORD ***)(W32GetUserSessionState(v1) + 44480);
  }
  else
  {
    v2 = 4;
  }
  v82 = v2;
  memset_0((char *)v90 + 4, 0, 0x4B0uLL);
  v3 = WPP_GLOBAL_Control;
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0xFu,
      (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
  }
  LODWORD(v90[0]) = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v3) + 44480) + 112LL);
  v88 = v9;
  if ( v9 )
  {
    v8 = LODWORD(v90[0]);
    do
    {
      v10 = *(unsigned int *)(*(_QWORD *)(v9 + 40) + 24LL);
      if ( (v10 & 1) != 0 )
      {
        if ( (unsigned int)v8 >= v2 )
        {
          v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v31 = *(int ***)(W32GetUserSessionState(WPP_GLOBAL_Control) + 44480);
            v32 = **v31;
            v33 = W32GetUserSessionState(v31);
            LODWORD(v74) = v32;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v29,
              v30,
              *(void **)(v33 + 56744),
              2u,
              7u,
              0x10u,
              (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids,
              v74);
          }
          break;
        }
        v11 = 150LL * (unsigned int)v8;
        v87 = v11 * 2;
        *(_DWORD *)&v91[v11 + 130] = *(_DWORD *)v9;
        *(_DWORD *)&v91[v11 + 128] = v9 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 44480) + 104LL);
        *(_DWORD *)((char *)&v90[2] + v11 * 2 + 4) = *(unsigned __int16 *)(*(_QWORD *)(v9 + 40) + 60LL);
        *(_OWORD *)((char *)v90 + v11 * 2 + 4) = *(_OWORD *)(*(_QWORD *)(v9 + 40) + 28LL);
        *(_OWORD *)&v91[v11 + 132] = *(_OWORD *)(*(_QWORD *)(v9 + 40) + 44LL);
        memset_0(v93, 0, 0x344uLL);
        v12 = *(_QWORD *)(v9 + 80);
        v92 = 840;
        DestinationString = 0LL;
        if ( !(unsigned int)DrvGetHdevName(v12, (__int64)SourceString)
          || (RtlInitUnicodeString(&DestinationString, SourceString),
              LODWORD(v70) = 0,
              LODWORD(v69) = 1,
              (int)DrvEnumDisplayDevices((__int64)&DestinationString, 0LL, 0LL, (__int64)&v92, v69, v70) < 0)
          || (int)RtlStringCchCopyW((char *)&v91[v11], 128LL, (char *)v94) < 0 )
        {
          v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = *(_QWORD *)(v9 + 80);
            v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
            HIDWORD(v74) = HIDWORD(v15);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              *(void **)(v16 + 56744),
              2u,
              7u,
              0x11u,
              (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
          }
        }
        v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v75 = v17;
        v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = *(_DWORD *)((char *)&v90[2] + v11 * 2 + 4);
          v19 = *(_DWORD *)&v91[v11 + 138];
          v20 = *(_DWORD *)&v91[v11 + 136];
          v21 = *(_DWORD *)&v91[v11 + 134];
          v22 = *(_DWORD *)&v91[v11 + 132];
          v23 = *(_DWORD *)((char *)&v90[2] + v11 * 2);
          v24 = *(_DWORD *)((char *)&v90[1] + v11 * 2 + 4);
          v84 = *(_DWORD *)((char *)&v90[1] + v87);
          v85 = *(_DWORD *)((char *)v90 + v87 + 4);
          v86 = v90[0];
          v25 = W32GetUserSessionState(v87);
          WPP_RECORDER_AND_TRACE_SF_ddddddddddS(
            WPP_GLOBAL_Control->Logger,
            v75,
            v78,
            *(void **)(v25 + 56744),
            v69,
            v70,
            v71,
            v73,
            v86,
            v85,
            v84,
            v24,
            v23,
            v22,
            v21,
            v20,
            v19,
            v18,
            (const char *)v91 + v87);
          v9 = v88;
          v2 = v82;
          v4 = 1;
        }
        v8 = (unsigned int)++LODWORD(v90[0]);
      }
      v9 = *(_QWORD *)(v9 + 56);
      v88 = v9;
    }
    while ( v9 );
  }
  if ( CallShell::xxxDisplayChangedHandler(v90, (struct _SYNC_DISPLAY_CHANGE_DATA *)v8) )
  {
    if ( (unsigned int)Feature_3669643576__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( LODWORD(v90[0]) < v2 )
      {
        v2 = v90[0];
      }
      LODWORD(v90[0]) = v2;
    }
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 56744),
        4u,
        7u,
        0x14u,
        (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
    }
    v37 = 0;
    v38 = 0LL;
    v79 = 0;
    v83 = 0;
    if ( !LODWORD(v90[0]) )
    {
      return v37;
    }
    while ( 1 )
    {
      v39 = (char *)v90 + 300 * v38 + 4;
      v40 = ValidateHmonitorNoRip(*((unsigned int *)v39 + 70));
      *(_QWORD *)&DestinationString.Length = v40;
      v41 = v40;
      if ( !v40 )
      {
        v42 = WPP_GLOBAL_Control;
        v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v45 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v43,
            v44,
            *(void **)(v45 + 56744),
            3u,
            7u,
            0x15u,
            (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
        }
        goto LABEL_134;
      }
      v42 = *(WPP_TRACE_CONTROL_BLOCK **)(v40 + 40);
      v46 = v39;
      if ( WORD2(v42->RegHandle) != *((_DWORD *)v39 + 4) )
      {
        v42 = WPP_GLOBAL_Control;
        v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v49 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_qdd(
            WPP_GLOBAL_Control->Logger,
            v47,
            v48,
            *(void **)(v49 + 56744),
            3u,
            7u,
            0x16u,
            (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
        }
        goto LABEL_134;
      }
      if ( *(_QWORD *)v39 != *(__int64 *)((char *)&v42->Logger + 4)
        || (PUNICODE_STRING)*((_QWORD *)v39 + 1) != *(PUNICODE_STRING *)((char *)&v42->RegistryPath + 4) )
      {
        v65 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v77 = v65;
        v81 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v65 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          *(_QWORD *)&DestinationString.Length = *((unsigned int *)v39 + 70);
          v66 = W32GetUserSessionState(v42);
          WPP_RECORDER_AND_TRACE_SF_qdddddddd(
            WPP_GLOBAL_Control->Logger,
            v77,
            v81,
            *(void **)(v66 + 56744),
            v69,
            v70,
            v71,
            v73);
        }
        goto LABEL_134;
      }
      v50 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v76 = v50;
      v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v50 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v51 = W32GetUserSessionState(v42);
        v41 = *(_QWORD *)&DestinationString.Length;
        WPP_RECORDER_AND_TRACE_SF_qdddddddddddd(
          WPP_GLOBAL_Control->Logger,
          v76,
          v80,
          *(void **)(v51 + 56744),
          4u,
          7u,
          0x18u,
          (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
        v46 = v39;
      }
      DestinationString = 0LL;
      if ( IsRectEmptyInl((const struct tagRECT *)(v46 + 284))
        || !IntersectRect((LPRECT)&DestinationString, v52, v53)
        || *(_QWORD *)&DestinationString.Length != *(_QWORD *)v54
        || DestinationString.Buffer != *(PWCH *)(v54 + 8) )
      {
        v42 = WPP_GLOBAL_Control;
        v62 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v64 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v62,
            v63,
            *(void **)(v64 + 56744),
            2u,
            7u,
            0x19u,
            (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
        }
        goto LABEL_134;
      }
      v55 = *(_QWORD *)(v41 + 40);
      if ( *(_QWORD *)(v55 + 44) == *(_QWORD *)v54 && *(_QWORD *)(v55 + 52) == *(_QWORD *)(v54 + 8) )
      {
        v42 = WPP_GLOBAL_Control;
        v56 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v56 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_134;
        }
        v58 = W32GetUserSessionState(WPP_GLOBAL_Control);
        v72 = 26;
      }
      else
      {
        v59 = *(UNICODE_STRING *)(v55 + 44);
        *(_DWORD *)(v55 + 44) = *(_DWORD *)v54;
        v60 = *(_QWORD *)(v41 + 40);
        v61 = *(_DWORD *)(v54 + 4);
        DestinationString = v59;
        v79 = 1;
        *(_DWORD *)(v60 + 48) = v61;
        *(_DWORD *)(*(_QWORD *)(v41 + 40) + 52LL) = *(_DWORD *)(v54 + 8);
        *(_DWORD *)(*(_QWORD *)(v41 + 40) + 56LL) = *(_DWORD *)(v54 + 12);
        v42 = WPP_GLOBAL_Control;
        v56 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v56 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_134;
        }
        v58 = W32GetUserSessionState(WPP_GLOBAL_Control);
        v72 = 27;
      }
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v56,
        v57,
        *(void **)(v58 + 56744),
        4u,
        7u,
        v72,
        (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
LABEL_134:
      v38 = (unsigned int)(v83 + 1);
      v83 = v38;
      if ( (unsigned int)v38 >= LODWORD(v90[0]) )
      {
        v37 = v79;
        if ( v79 )
        {
          CTopologyManager::UpdateCurrent((__int64)v42);
          DwmNotifyWorkAreaChanged(v68, v67);
        }
        return v37;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v26,
      *(void **)(v27 + 56744),
      4u,
      7u,
      0x13u,
      (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
  }
  return 0;
}
