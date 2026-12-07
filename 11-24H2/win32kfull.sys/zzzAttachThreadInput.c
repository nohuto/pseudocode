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
  __int64 v10; // rcx
  __int64 v11; // rdx
  char v12; // bp
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  struct tagTHREADINFO *v17; // rdx
  int v18; // eax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  char v25; // cl
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 *i; // rcx
  char v30; // r13
  __int64 v31; // rcx
  __int64 v32; // rax
  struct tagTHREADINFO *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // rbx
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  struct tagTHREADINFO *v41; // r8
  _QWORD *v42; // rcx
  __int64 v43; // [rsp+20h] [rbp-98h]
  __int64 v44; // [rsp+28h] [rbp-90h]
  __int64 v45; // [rsp+38h] [rbp-80h]
  __int64 v46; // [rsp+60h] [rbp-58h] BYREF
  int v47; // [rsp+68h] [rbp-50h]
  char v48; // [rsp+C0h] [rbp+8h]
  int v49; // [rsp+C8h] [rbp+10h]
  char v50; // [rsp+D0h] [rbp+18h]

  v6 = 1;
  v7 = a3 & 1;
  v8 = (__int64 *)PtiCurrent((__int64)a1, (__int64)a2);
  if ( (a3 & 0x4000) == 0 || (v49 = 1, v7) )
  {
    v49 = 0;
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
        v11 = *((_QWORD *)a2 + 58);
        v10 = *(unsigned int *)(v11 + 304);
        if ( *(_DWORD *)(*((_QWORD *)a1 + 58) + 304LL) != (_DWORD)v10 )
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
            tagPROCESSINFO::GetPID((PEPROCESS *)v11);
            tagPROCESSINFO::GetPID(*((PEPROCESS **)a1 + 58));
            UserSessionState = W32GetUserSessionState(v13);
            WPP_RECORDER_AND_TRACE_SF_DLDL(
              WPP_GLOBAL_Control->Logger,
              v6,
              v12,
              *(void **)(UserSessionState + 56744),
              v43,
              v44,
              0x2Du,
              v45);
          }
          return 3221225506LL;
        }
      }
    }
    if ( v9 )
    {
      v15 = *((_QWORD *)a2 + 58);
      if ( v15 != *((_QWORD *)a1 + 58) || v8[58] != v15 )
      {
        if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                 (v8[58] + 296) & -(__int64)(v8[58] != 0),
                                 *((_QWORD *)a2 + 59),
                                 0LL)
          && *(int *)(v8[58] + 12) >= 0 )
        {
          v16 = *((_QWORD *)a2 + 59);
          v17 = a2;
LABEL_27:
          v18 = *(_DWORD *)(v16 + 8);
          v46 = *(_QWORD *)v16;
          LODWORD(v43) = 2;
          v47 = v18;
          EtwTraceUIPIInputError((__int64)v8, (__int64)v17, v16, (__int64)&v46, v43);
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
          v20 = *((_QWORD *)a1 + 58);
          v21 = v20 + 300;
          if ( !v20 )
          {
            v21 = 4LL;
          }
          if ( *(_DWORD *)v21 )
          {
            v22 = *((_QWORD *)a2 + 58);
            v23 = v22 + 300;
            if ( !v22 )
            {
              v23 = 4LL;
            }
            if ( *(_DWORD *)v23
              && !UIPrivilegeIsolation::IsSameAppContainer(
                    (v20 + 296) & -(__int64)(v20 != 0),
                    (v22 + 296) & -(__int64)(v22 != 0),
                    0) )
            {
              if ( !(unsigned int)IsShellProcess(v8[58])
                || (LOBYTE(v24) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v8), !v24) )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
                  || WPP_GLOBAL_Control->Level < 3u )
                {
                  v6 = 0;
                }
                v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  tagPROCESSINFO::GetPID(*((PEPROCESS **)a2 + 58));
                  tagPROCESSINFO::GetPID(*((PEPROCESS **)a1 + 58));
                  v32 = W32GetUserSessionState(v31);
                  WPP_RECORDER_AND_TRACE_SF_DLDL(
                    WPP_GLOBAL_Control->Logger,
                    v6,
                    v30,
                    *(void **)(v32 + 56744),
                    v43,
                    v44,
                    0x2Fu,
                    v45);
                }
                return 3221225506LL;
              }
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
                || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v25 = 0;
              }
              v50 = v25;
              v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                tagPROCESSINFO::GetPID(*((PEPROCESS **)a2 + 58));
                tagPROCESSINFO::GetPID(*((PEPROCESS **)a1 + 58));
                v27 = W32GetUserSessionState(v26);
                WPP_RECORDER_AND_TRACE_SF_DLDL(
                  WPP_GLOBAL_Control->Logger,
                  v50,
                  v48,
                  *(void **)(v27 + 56744),
                  v43,
                  v44,
                  0x2Eu,
                  v45);
              }
            }
          }
        }
        if ( (unsigned int)IsDesktopApp(v8[58])
          && ((unsigned int)IsImmersiveAppRestricted(*((_QWORD *)a2 + 58))
           || (unsigned int)IsImmersiveAppRestricted(*((_QWORD *)a1 + 58)))
          && !(unsigned int)ExemptedFromImmersiveRestrictions((const struct tagTHREADINFO *)v8) )
        {
          v10 = *(unsigned int *)(v8[58] + 808);
          if ( (v10 & 0x100) == 0 )
          {
LABEL_31:
            v16 = *((_QWORD *)a1 + 59);
            v17 = a1;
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
    v28 = W32GetUserSessionState(v10);
    if ( v7 )
    {
      for ( i = *(__int64 **)(v28 + 17960); ; i = (__int64 *)*i )
      {
        if ( !i )
        {
          v34 = Win32AllocPoolZInit(32LL, 1767994197LL);
          v36 = (_QWORD *)v34;
          if ( !v34 )
          {
            return 3221225495LL;
          }
          *(_QWORD *)(v34 + 8) = a1;
          *(_QWORD *)(v34 + 16) = a2;
          *(_DWORD *)(v34 + 24) = 1;
          v38 = *(_QWORD *)(W32GetUserSessionState(v35) + 17960);
          *v36 = v38;
          *(_QWORD *)(W32GetUserSessionState(v38) + 17960) = v36;
          goto LABEL_89;
        }
        v33 = (struct tagTHREADINFO *)i[2];
        if ( v33 == a2 && (struct tagTHREADINFO *)i[1] == a1 )
        {
          break;
        }
        if ( v33 == a1 && (struct tagTHREADINFO *)i[1] == a2 )
        {
          break;
        }
      }
      v37 = *((_DWORD *)i + 6);
      if ( v37 == -1 )
      {
        return 3221225485LL;
      }
      *((_DWORD *)i + 6) = v37 + 1;
      return 0LL;
    }
    v39 = v28 + 17960;
    v40 = *(_QWORD *)(v28 + 17960);
    if ( v40 )
    {
      while ( 1 )
      {
        v41 = *(struct tagTHREADINFO **)(v40 + 16);
        if ( v41 == a2 && *(struct tagTHREADINFO **)(v40 + 8) == a1 )
        {
          break;
        }
        if ( v41 == a1 && *(struct tagTHREADINFO **)(v40 + 8) == a2 )
        {
          break;
        }
        v39 = v40;
        v40 = *(_QWORD *)v40;
        if ( !v40 )
        {
          return 3221225485LL;
        }
      }
      --*(_DWORD *)(v40 + 24);
      v42 = *(_QWORD **)v39;
      if ( !*(_DWORD *)(*(_QWORD *)v39 + 24LL) || v49 )
      {
        *(_QWORD *)v39 = *v42;
        Win32FreePool(v42);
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
        zzzReattachThreads(0LL, a1, a2);
      }
      return 0LL;
    }
  }
  return 3221225485LL;
}
