/*
 * XREFs of zzzAttachThreadInput
 * Callers:
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserAttachThreadInput
 *     TryDetachShellFrame
 *     xxxCreateWindowEx
 *     xxxSetModernAppWindow
 * Callees:
 *     ?GetPID@tagPROCESSINFO@@QEBAKXZ
 *     ?IsSameAppContainer@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ExemptedFromImmersiveRestrictions
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_UIPIBlockCrossACAttach__private_IsEnabledDeviceUsageNoInline
 *     Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline
 *     IAMThreadAccessGranted
 *     IsShellProcess
 *     WPP_RECORDER_AND_TRACE_SF_DLDL
 */

__int64 __fastcall zzzAttachThreadInput(struct tagTHREADINFO *a1, struct tagTHREADINFO *a2, unsigned int a3)
{
  char v6; // r12
  int v7; // edi
  __int64 *v8; // r13
  BOOL v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // bp
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // rax
  __int64 v17; // r8
  struct tagTHREADINFO *v18; // rdx
  int v19; // eax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // eax
  char v27; // cl
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 *i; // rcx
  char v33; // r13
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  struct tagTHREADINFO *v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  _QWORD *v41; // rbx
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rcx
  struct tagTHREADINFO *v47; // r8
  _QWORD *v48; // rcx
  __int64 v49; // [rsp+20h] [rbp-98h]
  __int64 v50; // [rsp+28h] [rbp-90h]
  __int64 v51; // [rsp+38h] [rbp-80h]
  __int64 v52; // [rsp+60h] [rbp-58h] BYREF
  int v53; // [rsp+68h] [rbp-50h]
  char v54; // [rsp+C0h] [rbp+8h]
  int v55; // [rsp+C8h] [rbp+10h]
  char v56; // [rsp+D0h] [rbp+18h]

  v6 = 1;
  v7 = a3 & 1;
  v8 = (__int64 *)PtiCurrent();
  if ( (a3 & 0x4000) == 0 || (v55 = 1, v7) )
  {
    v55 = 0;
  }
  if ( (unsigned int)Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 != (struct tagTHREADINFO *)v8
      || (*((_DWORD *)a1 + 344) & 0x100000) == 0
      || (v9 = 0, (*((_DWORD *)a2 + 344) & 0x40000) == 0) )
    {
      v9 = 1;
    }
  }
  else
  {
    v9 = ((a3 >> 15) & 1) == 0;
  }
  if ( a1 != a2 )
  {
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v7 )
      {
        v10 = *((_QWORD *)a2 + 58);
        v11 = *(unsigned int *)(v10 + 304);
        if ( *(_DWORD *)(*((_QWORD *)a1 + 58) + 304LL) != (_DWORD)v11 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v6 = 0;
          }
          v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            tagPROCESSINFO::GetPID((PEPROCESS *)v10);
            tagPROCESSINFO::GetPID(*((PEPROCESS **)a1 + 58));
            UserSessionState = W32GetUserSessionState(v14, v13);
            WPP_RECORDER_AND_TRACE_SF_DLDL(
              WPP_GLOBAL_Control->Logger,
              v6,
              v12,
              *(void **)(UserSessionState + 56744),
              v49,
              v50,
              0x2Du,
              v51);
          }
          return 3221225506LL;
        }
      }
    }
    if ( v9 )
    {
      v16 = *((_QWORD *)a2 + 58);
      if ( v16 != *((_QWORD *)a1 + 58) || v8[58] != v16 )
      {
        if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                 (v8[58] + 296) & -(__int64)(v8[58] != 0),
                                 *((_QWORD *)a2 + 59),
                                 0LL)
          && *(int *)(v8[58] + 12) >= 0 )
        {
          v17 = *((_QWORD *)a2 + 59);
          v18 = a2;
LABEL_27:
          v19 = *(_DWORD *)(v17 + 8);
          v52 = *(_QWORD *)v17;
          LODWORD(v49) = 2;
          v53 = v19;
          EtwTraceUIPIInputError((__int64)v8, (__int64)v18, v17, (__int64)&v52, v49);
          return 3221225506LL;
        }
        if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                 (v8[58] + 296) & -(__int64)(v8[58] != 0),
                                 *((_QWORD *)a1 + 59),
                                 0LL)
          && *(int *)(v8[58] + 12) >= 0 )
        {
          goto LABEL_31;
        }
        if ( (unsigned int)Feature_UIPIBlockCrossACAttach__private_IsEnabledDeviceUsageNoInline() )
        {
          v21 = *((_QWORD *)a1 + 58);
          v22 = v21 + 300;
          if ( !v21 )
          {
            v22 = 4LL;
          }
          if ( *(_DWORD *)v22 )
          {
            v23 = *((_QWORD *)a2 + 58);
            v24 = v23 + 300;
            if ( !v23 )
            {
              v24 = 4LL;
            }
            if ( *(_DWORD *)v24
              && !UIPrivilegeIsolation::IsSameAppContainer(
                    (v21 + 296) & -(__int64)(v21 != 0),
                    (v23 + 296) & -(__int64)(v23 != 0),
                    0) )
            {
              if ( !(unsigned int)IsShellProcess(v8[58])
                || (LOBYTE(v26) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v8, v25), !v26) )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
                  || WPP_GLOBAL_Control->Level < 3u )
                {
                  v6 = 0;
                }
                v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  tagPROCESSINFO::GetPID(*((PEPROCESS **)a2 + 58));
                  tagPROCESSINFO::GetPID(*((PEPROCESS **)a1 + 58));
                  v36 = W32GetUserSessionState(v35, v34);
                  WPP_RECORDER_AND_TRACE_SF_DLDL(
                    WPP_GLOBAL_Control->Logger,
                    v6,
                    v33,
                    *(void **)(v36 + 56744),
                    v49,
                    v50,
                    0x2Fu,
                    v51);
                }
                return 3221225506LL;
              }
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
                || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v27 = 0;
              }
              v56 = v27;
              v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                tagPROCESSINFO::GetPID(*((PEPROCESS **)a2 + 58));
                tagPROCESSINFO::GetPID(*((PEPROCESS **)a1 + 58));
                v30 = W32GetUserSessionState(v29, v28);
                WPP_RECORDER_AND_TRACE_SF_DLDL(
                  WPP_GLOBAL_Control->Logger,
                  v56,
                  v54,
                  *(void **)(v30 + 56744),
                  v49,
                  v50,
                  0x2Eu,
                  v51);
              }
            }
          }
        }
        if ( (unsigned int)IsDesktopApp(v8[58])
          && ((unsigned int)IsImmersiveAppRestricted(*((_QWORD *)a2 + 58))
           || (unsigned int)IsImmersiveAppRestricted(*((_QWORD *)a1 + 58)))
          && !(unsigned int)ExemptedFromImmersiveRestrictions((const struct tagTHREADINFO *)v8) )
        {
          v11 = *(unsigned int *)(v8[58] + 808);
          if ( (v11 & 0x100) == 0 )
          {
LABEL_31:
            v17 = *((_QWORD *)a1 + 59);
            v18 = a1;
            goto LABEL_27;
          }
        }
      }
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 134, 0, 0) & 0x40) != 0
      || (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 0x40) != 0
      || *((_QWORD *)a2 + 62) != *((_QWORD *)a1 + 62) )
    {
      return 3221225506LL;
    }
    v31 = W32GetUserSessionState(v11, v10);
    if ( v7 )
    {
      for ( i = *(__int64 **)(v31 + 17960); ; i = (__int64 *)*i )
      {
        if ( !i )
        {
          v38 = Win32AllocPoolZInit(32LL, 1767994197LL);
          v41 = (_QWORD *)v38;
          if ( !v38 )
          {
            return 3221225495LL;
          }
          *(_QWORD *)(v38 + 8) = a1;
          *(_QWORD *)(v38 + 16) = a2;
          *(_DWORD *)(v38 + 24) = 1;
          v43 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 17960);
          *v41 = v43;
          *(_QWORD *)(W32GetUserSessionState(v43, v44) + 17960) = v41;
          goto LABEL_89;
        }
        v37 = (struct tagTHREADINFO *)i[2];
        if ( v37 == a2 && (struct tagTHREADINFO *)i[1] == a1 )
        {
          break;
        }
        if ( v37 == a1 && (struct tagTHREADINFO *)i[1] == a2 )
        {
          break;
        }
      }
      v42 = *((_DWORD *)i + 6);
      if ( v42 == -1 )
      {
        return 3221225485LL;
      }
      *((_DWORD *)i + 6) = v42 + 1;
      return 0LL;
    }
    v45 = v31 + 17960;
    v46 = *(_QWORD *)(v31 + 17960);
    if ( v46 )
    {
      while ( 1 )
      {
        v47 = *(struct tagTHREADINFO **)(v46 + 16);
        if ( v47 == a2 && *(struct tagTHREADINFO **)(v46 + 8) == a1 )
        {
          break;
        }
        if ( v47 == a1 && *(struct tagTHREADINFO **)(v46 + 8) == a2 )
        {
          break;
        }
        v45 = v46;
        v46 = *(_QWORD *)v46;
        if ( !v46 )
        {
          return 3221225485LL;
        }
      }
      --*(_DWORD *)(v46 + 24);
      v48 = *(_QWORD **)v45;
      if ( !*(_DWORD *)(*(_QWORD *)v45 + 24LL) || v55 )
      {
        *(_QWORD *)v45 = *v48;
        Win32FreePool(v48);
LABEL_89:
        *((_QWORD *)a2 + 172) |= 0x200uLL;
        *((_QWORD *)a1 + 172) |= 0x200uLL;
        if ( _bittest64((const signed __int64 *)a1 + 172, 0xAu) )
        {
          KeSetEvent(*((PRKEVENT *)a1 + 97), 1, 0);
        }
        if ( (*((_DWORD *)a2 + 344) & 0x400LL) != 0 )
        {
          KeSetEvent(*((PRKEVENT *)a2 + 97), 1, 0);
        }
        zzzReattachThreads(0, a1, a2);
      }
      return 0LL;
    }
  }
  return 3221225485LL;
}
