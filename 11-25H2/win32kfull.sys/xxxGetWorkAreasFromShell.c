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

char __fastcall xxxGetWorkAreasFromShell(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  _DWORD **v3; // rcx
  unsigned int v4; // r14d
  __int64 v5; // rdx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // di
  char v8; // bl
  char v9; // si
  __int64 UserSessionState; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // r15
  char v18; // r12
  __int64 v19; // rbx
  __int64 v20; // rax
  bool v21; // al
  int v22; // ebx
  int v23; // edi
  int v24; // esi
  int v25; // r14d
  int v26; // r15d
  int v27; // r12d
  int v28; // r13d
  __int64 v29; // rax
  __int64 v30; // rdx
  char v31; // bl
  __int64 v32; // rax
  char v34; // si
  char v35; // r15
  int **v36; // rcx
  int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rdx
  char v41; // bl
  char v42; // si
  __int64 v43; // rax
  char v44; // r15
  __int64 v45; // rax
  char *v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rsi
  WPP_TRACE_CONTROL_BLOCK *v50; // rcx
  char v51; // si
  char v52; // r14
  __int64 v53; // rax
  char v54; // si
  char v55; // r14
  __int64 v56; // rax
  bool v57; // al
  __int64 v58; // rax
  const RECT *v59; // r8
  __int64 v60; // r8
  __int64 v61; // rcx
  char v62; // bl
  char v63; // si
  __int64 v64; // rax
  UNICODE_STRING v65; // xmm0
  __int64 v66; // rcx
  int v67; // eax
  char v68; // bl
  char v69; // si
  __int64 v70; // rax
  bool v71; // al
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // [rsp+28h] [rbp-110h]
  __int64 v76; // [rsp+30h] [rbp-108h]
  __int64 v77; // [rsp+38h] [rbp-100h]
  USHORT v78; // [rsp+38h] [rbp-100h]
  __int64 v79; // [rsp+40h] [rbp-F8h]
  __int64 v80; // [rsp+48h] [rbp-F0h]
  char v81; // [rsp+B8h] [rbp-80h]
  char v82; // [rsp+B8h] [rbp-80h]
  char v83; // [rsp+B8h] [rbp-80h]
  char v84; // [rsp+B9h] [rbp-7Fh]
  char v85; // [rsp+B9h] [rbp-7Fh]
  char v86; // [rsp+BAh] [rbp-7Eh]
  char v87; // [rsp+BAh] [rbp-7Eh]
  unsigned int v88; // [rsp+BCh] [rbp-7Ch]
  int v89; // [rsp+BCh] [rbp-7Ch]
  int v90; // [rsp+C0h] [rbp-78h]
  int v91; // [rsp+C4h] [rbp-74h]
  char v92; // [rsp+C8h] [rbp-70h]
  __int64 v93; // [rsp+D0h] [rbp-68h]
  __int64 v94; // [rsp+D8h] [rbp-60h]
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-50h] BYREF
  ULONG_PTR v96[3]; // [rsp+F8h] [rbp-40h] BYREF
  unsigned __int16 v97[596]; // [rsp+110h] [rbp-28h] BYREF
  int v98; // [rsp+5B8h] [rbp+480h] BYREF
  char v99[324]; // [rsp+5BCh] [rbp+484h] BYREF
  unsigned __int16 v100[260]; // [rsp+700h] [rbp+5C8h] BYREF
  WCHAR SourceString[32]; // [rsp+908h] [rbp+7D0h] BYREF

  v3 = *(_DWORD ***)(W32GetUserSessionState(a1, a2) + 44480);
  if ( **v3 <= 4u )
  {
    v4 = ***(_DWORD ***)(W32GetUserSessionState(v3, v2) + 44480);
  }
  else
  {
    v4 = 4;
  }
  v88 = v4;
  memset_0((char *)v96 + 4, 0, 0x4B0uLL);
  v6 = WPP_GLOBAL_Control;
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0xFu,
      (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
  }
  LODWORD(v96[0]) = 0;
  v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 44480) + 112LL);
  v94 = v12;
  if ( v12 )
  {
    v11 = LODWORD(v96[0]);
    do
    {
      v13 = *(unsigned int *)(*(_QWORD *)(v12 + 40) + 24LL);
      if ( (v13 & 1) != 0 )
      {
        if ( (unsigned int)v11 >= v4 )
        {
          v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v36 = *(int ***)(W32GetUserSessionState(WPP_GLOBAL_Control, v11) + 44480);
            v37 = **v36;
            v39 = W32GetUserSessionState(v36, v38);
            LODWORD(v80) = v37;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v39 + 56744),
              2u,
              7u,
              0x10u,
              (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids,
              v80);
          }
          break;
        }
        v14 = 150LL * (unsigned int)v11;
        v93 = v14 * 2;
        *(_DWORD *)&v97[v14 + 130] = *(_DWORD *)v12;
        *(_DWORD *)&v97[v14 + 128] = v12 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v11) + 44480) + 104LL);
        *(_DWORD *)((char *)&v96[2] + v14 * 2 + 4) = *(unsigned __int16 *)(*(_QWORD *)(v12 + 40) + 60LL);
        *(_OWORD *)((char *)v96 + v14 * 2 + 4) = *(_OWORD *)(*(_QWORD *)(v12 + 40) + 28LL);
        *(_OWORD *)&v97[v14 + 132] = *(_OWORD *)(*(_QWORD *)(v12 + 40) + 44LL);
        memset_0(v99, 0, 0x344uLL);
        v15 = *(_QWORD *)(v12 + 80);
        v98 = 840;
        DestinationString = 0LL;
        if ( !(unsigned int)DrvGetHdevName(v15, (__int64)SourceString)
          || (RtlInitUnicodeString(&DestinationString, SourceString),
              LODWORD(v76) = 0,
              LODWORD(v75) = 1,
              (int)DrvEnumDisplayDevices((__int64)&DestinationString, 0LL, 0LL, (__int64)&v98, v75, v76) < 0)
          || (int)RtlStringCchCopyW((char *)&v97[v14], 128LL, (char *)v100) < 0 )
        {
          v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v19 = *(_QWORD *)(v12 + 80);
            v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
            HIDWORD(v80) = HIDWORD(v19);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v17,
              v18,
              *(void **)(v20 + 56744),
              2u,
              7u,
              0x11u,
              (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
          }
        }
        v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v81 = v21;
        v84 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v22 = *(_DWORD *)((char *)&v96[2] + v14 * 2 + 4);
          v23 = *(_DWORD *)&v97[v14 + 138];
          v24 = *(_DWORD *)&v97[v14 + 136];
          v25 = *(_DWORD *)&v97[v14 + 134];
          v26 = *(_DWORD *)&v97[v14 + 132];
          v27 = *(_DWORD *)((char *)&v96[2] + v14 * 2);
          v28 = *(_DWORD *)((char *)&v96[1] + v14 * 2 + 4);
          v90 = *(_DWORD *)((char *)&v96[1] + v93);
          v91 = *(_DWORD *)((char *)v96 + v93 + 4);
          v92 = v96[0];
          v29 = W32GetUserSessionState(v93, v16);
          WPP_RECORDER_AND_TRACE_SF_ddddddddddS(
            WPP_GLOBAL_Control->Logger,
            v81,
            v84,
            *(void **)(v29 + 56744),
            v75,
            v76,
            v77,
            v79,
            v92,
            v91,
            v90,
            v28,
            v27,
            v26,
            v25,
            v24,
            v23,
            v22,
            (const char *)v97 + v93);
          v12 = v94;
          v4 = v88;
          v7 = 1;
        }
        v11 = (unsigned int)++LODWORD(v96[0]);
      }
      v12 = *(_QWORD *)(v12 + 56);
      v94 = v12;
    }
    while ( v12 );
  }
  if ( CallShell::xxxDisplayChangedHandler(v96, (struct _SYNC_DISPLAY_CHANGE_DATA *)v11) )
  {
    if ( (unsigned int)Feature_3669643576__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( LODWORD(v96[0]) < v4 )
      {
        v4 = v96[0];
      }
      LODWORD(v96[0]) = v4;
    }
    v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        *(void **)(v43 + 56744),
        4u,
        7u,
        0x14u,
        (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
    }
    v44 = 0;
    v45 = 0LL;
    v85 = 0;
    v89 = 0;
    if ( !LODWORD(v96[0]) )
    {
      return v44;
    }
    while ( 1 )
    {
      v46 = (char *)v96 + 300 * v45 + 4;
      v47 = ValidateHmonitorNoRip(*((unsigned int *)v46 + 70));
      *(_QWORD *)&DestinationString.Length = v47;
      v49 = v47;
      if ( !v47 )
      {
        v50 = WPP_GLOBAL_Control;
        v51 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v51 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v51,
            v52,
            *(void **)(v53 + 56744),
            3u,
            7u,
            0x15u,
            (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
        }
        goto LABEL_134;
      }
      v50 = *(WPP_TRACE_CONTROL_BLOCK **)(v47 + 40);
      v48 = (__int64)v46;
      if ( WORD2(v50->RegHandle) != *((_DWORD *)v46 + 4) )
      {
        v50 = WPP_GLOBAL_Control;
        v54 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v54 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v46);
          WPP_RECORDER_AND_TRACE_SF_qdd(
            WPP_GLOBAL_Control->Logger,
            v54,
            v55,
            *(void **)(v56 + 56744),
            3u,
            7u,
            0x16u,
            (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
        }
        goto LABEL_134;
      }
      if ( *(_QWORD *)v46 != *(__int64 *)((char *)&v50->Logger + 4)
        || (PUNICODE_STRING)*((_QWORD *)v46 + 1) != *(PUNICODE_STRING *)((char *)&v50->RegistryPath + 4) )
      {
        v71 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v83 = v71;
        v87 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v71 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          *(_QWORD *)&DestinationString.Length = *((unsigned int *)v46 + 70);
          v72 = W32GetUserSessionState(v50, v46);
          WPP_RECORDER_AND_TRACE_SF_qdddddddd(
            WPP_GLOBAL_Control->Logger,
            v83,
            v87,
            *(void **)(v72 + 56744),
            v75,
            v76,
            v77,
            v79);
        }
        goto LABEL_134;
      }
      v57 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v82 = v57;
      v86 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v58 = W32GetUserSessionState(v50, v46);
        v49 = *(_QWORD *)&DestinationString.Length;
        WPP_RECORDER_AND_TRACE_SF_qdddddddddddd(
          WPP_GLOBAL_Control->Logger,
          v82,
          v86,
          *(void **)(v58 + 56744),
          4u,
          7u,
          0x18u,
          (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
        v48 = (__int64)v46;
      }
      DestinationString = 0LL;
      if ( IsRectEmptyInl((const struct tagRECT *)(v48 + 284))
        || !IntersectRect((LPRECT)&DestinationString, (const RECT *)v48, v59)
        || *(_QWORD *)&DestinationString.Length != *(_QWORD *)v60
        || DestinationString.Buffer != *(PWCH *)(v60 + 8) )
      {
        v50 = WPP_GLOBAL_Control;
        v68 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v69 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v68 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v68,
            v69,
            *(void **)(v70 + 56744),
            2u,
            7u,
            0x19u,
            (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
        }
        goto LABEL_134;
      }
      v61 = *(_QWORD *)(v49 + 40);
      if ( *(_QWORD *)(v61 + 44) == *(_QWORD *)v60 && *(_QWORD *)(v61 + 52) == *(_QWORD *)(v60 + 8) )
      {
        v50 = WPP_GLOBAL_Control;
        v62 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v62 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_134;
        }
        v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
        v78 = 26;
      }
      else
      {
        v65 = *(UNICODE_STRING *)(v61 + 44);
        *(_DWORD *)(v61 + 44) = *(_DWORD *)v60;
        v66 = *(_QWORD *)(v49 + 40);
        v67 = *(_DWORD *)(v60 + 4);
        DestinationString = v65;
        v85 = 1;
        *(_DWORD *)(v66 + 48) = v67;
        *(_DWORD *)(*(_QWORD *)(v49 + 40) + 52LL) = *(_DWORD *)(v60 + 8);
        *(_DWORD *)(*(_QWORD *)(v49 + 40) + 56LL) = *(_DWORD *)(v60 + 12);
        v50 = WPP_GLOBAL_Control;
        v62 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v62 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_134;
        }
        v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
        v78 = 27;
      }
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v62,
        v63,
        *(void **)(v64 + 56744),
        4u,
        7u,
        v78,
        (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
LABEL_134:
      v45 = (unsigned int)(v89 + 1);
      v89 = v45;
      if ( (unsigned int)v45 >= LODWORD(v96[0]) )
      {
        v44 = v85;
        if ( v85 )
        {
          CTopologyManager::UpdateCurrent((__int64)v50, v48);
          DwmNotifyWorkAreaChanged(v74, v73);
        }
        return v44;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v31,
      *(void **)(v32 + 56744),
      4u,
      7u,
      0x13u,
      (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
  }
  return 0;
}
