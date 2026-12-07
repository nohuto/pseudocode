/*
 * XREFs of ValidateHandleSecure
 * Callers:
 *     HMValidateCatHandleNoRip
 *     HMValidateHandleWithDescriptor
 * Callees:
 *     ?IsHandleEntryAccessibleForIL@@YAHPEAU_HANDLEENTRY@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsHandleEntrySecure
 */

__int64 __fastcall ValidateHandleSecure(__int64 a1, char a2)
{
  struct tagTHREADINFO *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 UserSessionState; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // ebx
  __int16 v22; // ax

  v4 = PtiCurrent();
  if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 21056)
                                                           + 8LL) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8, v10);
  v15 = *(_QWORD *)(UserSessionState + 21072)
      + *(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + 21080) * (unsigned int)(unsigned __int16)a1;
  W32GetUserSessionState(v17, v16, v18);
  v21 = 0;
  v22 = WORD1(a1) & 0x7FFF;
  if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v15 + 26) && v22 != 0x7FFF && (v22 || !PsGetCurrentProcessWow64Process()) )
  {
    return 0LL;
  }
  if ( !*(_BYTE *)(v15 + 24)
    || (a2 & 1) != 0 && !(unsigned int)IsHandleEntrySecure(a1, (struct _HANDLEENTRY *)v15)
    || (a2 & 2) == 0 )
  {
    return 0LL;
  }
  if ( !*((_BYTE *)v4 + 1796) || (unsigned int)IsHandleEntryAccessibleForIL((struct _HANDLEENTRY *)v15, v19, v20) )
  {
    return 1;
  }
  return v21;
}
