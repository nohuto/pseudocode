/*
 * XREFs of ?IsHandleEntrySecure_New@@YA_NPEAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     IsHandleEntrySecure
 * Callees:
 *     ?HasHandleAccess@Win32JobObject@@YA_NKPEAX@Z
 *     WPP_RECORDER_AND_TRACE_SF_DqDD
 */

char __fastcall IsHandleEntrySecure_New(__int64 a1, struct _HANDLEENTRY *a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v9; // r14
  __int16 v10; // ax
  __int64 *v11; // rbx
  __int64 v12; // rbx
  unsigned int JobProvidingUILimit; // edi
  void *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // bp
  char v21; // r15
  __int64 v22; // rax
  char v24; // bp
  char v25; // r15
  __int64 v26; // rax
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+38h] [rbp-40h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = *(_QWORD *)(UserSessionState + 21016);
  v7 = 5LL * (unsigned int)(((__int64)a2 - *(_QWORD *)(UserSessionState + 21072)) >> 5);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v9 = (__int64 *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v9 = (__int64 *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v10 = *((_WORD *)&unk_140254D0C + 12 * *((unsigned __int8 *)a2 + 24));
  if ( (v10 & 2) != 0 )
  {
    v11 = *(__int64 **)(v6 + 8 * v7 + 8);
  }
  else
  {
    if ( (v10 & 1) == 0 )
    {
      return 0;
    }
    v12 = *(_QWORD *)(v6 + 8 * v7 + 8);
    if ( !v12 )
    {
      return 0;
    }
    v11 = *(__int64 **)(v12 + 464);
  }
  if ( v11 )
  {
    if ( v11 == v9 )
    {
      return 1;
    }
    if ( *v11 == *(_QWORD *)(W32GetUserGdiSessionState() + 40) )
    {
      return 1;
    }
    JobProvidingUILimit = KfGetJobProvidingUILimit(*v9, 1LL);
    if ( !JobProvidingUILimit
      || JobProvidingUILimit == (unsigned int)KfGetJobProvidingUILimit(*v11, 1LL)
      || Win32JobObject::HasHandleAccess((Win32JobObject *)JobProvidingUILimit, a1, v14) )
    {
      return 1;
    }
    if ( (((unsigned __int64)v9[101] >> 38) & 3) == 2 )
    {
      KfReportLearningModeViolation(*v9, 2LL, 1LL, 0LL);
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19);
        WPP_RECORDER_AND_TRACE_SF_DqDD(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 56728),
          3u,
          v27,
          0xAu,
          v28);
      }
      return 1;
    }
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_DqDD(WPP_GLOBAL_Control->Logger, v24, v25, *(void **)(v26 + 56728), 4u, v27, 0xBu, v28);
    }
    if ( (v9[101] & 0xC000000000LL) != 0 )
    {
      LOBYTE(v17) = 1;
      KfReportLearningModeViolation(*v9, 2LL, 1LL, v17);
    }
  }
  return 0;
}
