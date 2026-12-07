/*
 * XREFs of NtUserGetUpdatedClipboardFormats
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?CheckClipboardAccessForIntegrityLevel@@YAHUtagUIPI_INFO@@0@Z
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 *     ?IsFmtBlocked@@YAHI@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetUpdatedClipboardFormats(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rsi
  int v6; // ebx
  _DWORD *v7; // rdx
  ULONG64 v8; // rcx
  struct tagWINDOWSTATION *v9; // r12
  __int64 v10; // rax
  unsigned int v11; // r9d
  _DWORD *v12; // r8
  unsigned int v13; // r15d
  unsigned int v14; // r14d
  unsigned int *v15; // rdi
  __int64 *v16; // r13
  char v17; // al
  int v18; // ecx
  __int64 v19; // xmm0_8
  unsigned int v20; // eax
  __int64 v21; // rdx
  int v23; // [rsp+20h] [rbp-B8h]
  __int64 v24; // [rsp+40h] [rbp-98h] BYREF
  int v25; // [rsp+48h] [rbp-90h]
  __int64 v26; // [rsp+50h] [rbp-88h] BYREF
  int v27; // [rsp+58h] [rbp-80h]
  __int64 v28; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v29; // [rsp+68h] [rbp-70h]
  __int64 v30; // [rsp+70h] [rbp-68h] BYREF
  unsigned int v31; // [rsp+78h] [rbp-60h]
  __int64 v32[11]; // [rsp+80h] [rbp-58h] BYREF

  v3 = a2;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v5 = CurrentProcessWin32Process;
  v6 = 0;
  if ( CurrentProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  EnterLeaveCritShared::EnterLeaveCritShared(v32, 1LL);
  v9 = CheckClipboardAccess();
  if ( v9 )
  {
    v10 = PsGetCurrentProcessWin32Process(v8);
    if ( v10 )
    {
      v10 &= -(__int64)(*(_QWORD *)v10 != 0LL);
    }
    v24 = *(_QWORD *)(v10 + 296);
    v25 = *(_DWORD *)(v10 + 304);
    v11 = CountNumClipFormatForIL((const struct tagUIPI_INFO *)&v24, (__int64)v9);
    v12 = a3;
    v8 = MmUserProbeAddress;
    v7 = (_DWORD *)MmUserProbeAddress;
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      v12 = (_DWORD *)MmUserProbeAddress;
    }
    *v12 = *v12;
    *a3 = v11;
    if ( v3 < v11 )
    {
      UserSetLastError(122);
      goto LABEL_25;
    }
    v13 = 0;
    v14 = 0;
    v23 = 0;
    while ( 1 )
    {
      if ( v13 >= *((_DWORD *)v9 + 34) || v14 >= v3 )
      {
        v6 = 1;
        break;
      }
      v15 = (unsigned int *)(*((_QWORD *)v9 + 16) + 32LL * v13);
      v16 = (__int64 *)(v15 + 5);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        v17 = IsClipFormatVisibleToConsumer(
                *v15,
                (const struct tagUIPI_INFO *)(v15 + 5),
                (const struct tagUIPI_INFO *)(v5 + 296));
      }
      else
      {
        v18 = *(_DWORD *)(v5 + 304);
        v19 = *v16;
        v20 = v15[7];
        v26 = *(_QWORD *)(v5 + 296);
        v27 = v18;
        v28 = v19;
        v29 = v20;
        if ( !(unsigned int)CheckClipboardAccessForIntegrityLevel(&v28, (__int64)&v26)
          && (unsigned int)IsFmtBlocked(*v15, v21) )
        {
LABEL_22:
          v30 = *v16;
          v31 = v15[7];
          EtwTraceUIPIClipboardError(0LL, v5, *v15, (__int64)&v30);
          goto LABEL_23;
        }
        v17 = 1;
      }
      if ( !v17 )
      {
        goto LABEL_22;
      }
      v7 = (_DWORD *)(4LL * v14 + a1);
      if ( (unsigned __int64)v7 >= MmUserProbeAddress )
      {
        v7 = (_DWORD *)MmUserProbeAddress;
      }
      *v7 = *v7;
      v8 = *v15;
      *(_DWORD *)(a1 + 4LL * v14) = v8;
      v14 = ++v23;
LABEL_23:
      ++v13;
      v3 = a2;
    }
  }
LABEL_25:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v6;
}
