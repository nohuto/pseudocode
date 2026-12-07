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
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rdx
  ULONG64 v10; // rcx
  struct tagWINDOWSTATION *v11; // r12
  __int64 v12; // rax
  unsigned int v13; // r9d
  _DWORD *v14; // r8
  unsigned int v15; // r15d
  unsigned int v16; // r14d
  unsigned int *v17; // rdi
  __int64 *v18; // r13
  char v19; // al
  int v20; // ecx
  __int64 v21; // xmm0_8
  unsigned int v22; // eax
  int v24; // [rsp+20h] [rbp-B8h]
  __int64 v25; // [rsp+40h] [rbp-98h] BYREF
  int v26; // [rsp+48h] [rbp-90h]
  __int64 v27; // [rsp+50h] [rbp-88h] BYREF
  int v28; // [rsp+58h] [rbp-80h]
  __int64 v29; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-70h]
  __int64 v31; // [rsp+70h] [rbp-68h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-60h]
  __int64 v33[11]; // [rsp+80h] [rbp-58h] BYREF

  v3 = a2;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v5 = CurrentProcessWin32Process;
  v6 = 0;
  if ( CurrentProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  EnterLeaveCritShared::EnterLeaveCritShared(v33, 1LL);
  v11 = CheckClipboardAccess(v8, v7);
  if ( v11 )
  {
    v12 = PsGetCurrentProcessWin32Process(v10);
    if ( v12 )
    {
      v12 &= -(__int64)(*(_QWORD *)v12 != 0LL);
    }
    v25 = *(_QWORD *)(v12 + 296);
    v26 = *(_DWORD *)(v12 + 304);
    v13 = CountNumClipFormatForIL((const struct tagUIPI_INFO *)&v25, (__int64)v11);
    v14 = a3;
    v10 = MmUserProbeAddress;
    v9 = (_DWORD *)MmUserProbeAddress;
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      v14 = (_DWORD *)MmUserProbeAddress;
    }
    *v14 = *v14;
    *a3 = v13;
    if ( v3 < v13 )
    {
      UserSetLastError(122);
      goto LABEL_25;
    }
    v15 = 0;
    v16 = 0;
    v24 = 0;
    while ( 1 )
    {
      if ( v15 >= *((_DWORD *)v11 + 34) || v16 >= v3 )
      {
        v6 = 1;
        break;
      }
      v17 = (unsigned int *)(*((_QWORD *)v11 + 16) + 32LL * v15);
      v18 = (__int64 *)(v17 + 5);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        v19 = IsClipFormatVisibleToConsumer(
                *v17,
                (const struct tagUIPI_INFO *)(v17 + 5),
                (const struct tagUIPI_INFO *)(v5 + 296));
      }
      else
      {
        v20 = *(_DWORD *)(v5 + 304);
        v21 = *v18;
        v22 = v17[7];
        v27 = *(_QWORD *)(v5 + 296);
        v28 = v20;
        v29 = v21;
        v30 = v22;
        if ( !(unsigned int)CheckClipboardAccessForIntegrityLevel(&v29, (__int64)&v27)
          && (unsigned int)IsFmtBlocked(*v17) )
        {
LABEL_22:
          v31 = *v18;
          v32 = v17[7];
          EtwTraceUIPIClipboardError(0LL, v5, *v17, (__int64)&v31);
          goto LABEL_23;
        }
        v19 = 1;
      }
      if ( !v19 )
      {
        goto LABEL_22;
      }
      v9 = (_DWORD *)(4LL * v16 + a1);
      if ( (unsigned __int64)v9 >= MmUserProbeAddress )
      {
        v9 = (_DWORD *)MmUserProbeAddress;
      }
      *v9 = *v9;
      v10 = *v17;
      *(_DWORD *)(a1 + 4LL * v16) = v10;
      v16 = ++v24;
LABEL_23:
      ++v15;
      v3 = a2;
    }
  }
LABEL_25:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v6;
}
