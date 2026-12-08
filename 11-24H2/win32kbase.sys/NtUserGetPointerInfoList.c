/*
 * XREFs of NtUserGetPointerInfoList
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 *     ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 *     ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetPointerInfoSize
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerInfoList(
        int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        int a5,
        ULONG64 a6,
        ULONG64 a7,
        struct tagPOINTER_TOUCH_INFO *Address)
{
  int v9; // edi
  unsigned __int64 v12; // rsi
  int v13; // ebx
  int v14; // r8d
  int PointerInfoSize; // eax
  __int64 v16; // rdx
  _DWORD *v17; // r15
  _DWORD *v18; // r12
  struct tagPOINTER_TOUCH_INFO *v19; // rdi
  unsigned int *v20; // rax
  unsigned int *v21; // rax
  __int64 v22; // rcx
  _DWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // ecx
  ULONG64 v27; // rcx
  unsigned __int64 v29; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v31; // rax
  int PointerFrameInfoInternal; // eax
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  __int64 v35; // rax
  unsigned int v36; // [rsp+50h] [rbp-F8h] BYREF
  struct tagTHREADINFO *v37; // [rsp+58h] [rbp-F0h] BYREF
  _OWORD Source[9]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+150h] [rbp+8h] BYREF
  unsigned int v40; // [rsp+158h] [rbp+10h]
  int v41; // [rsp+160h] [rbp+18h]

  v41 = a3;
  v40 = a2;
  v9 = a3;
  v39 = 0;
  v36 = 0;
  LODWORD(v12) = 0;
  v13 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v37, 1LL, a3);
  v14 = 0;
  if ( !a1 )
  {
    goto LABEL_25;
  }
  if ( HIWORD(a1) )
  {
    goto LABEL_25;
  }
  if ( !a5 )
  {
    goto LABEL_25;
  }
  PointerInfoSize = GetPointerInfoSize(a2);
  if ( (_DWORD)v16 != PointerInfoSize )
  {
    goto LABEL_25;
  }
  v17 = (_DWORD *)a6;
  if ( !a6 )
  {
    goto LABEL_25;
  }
  v18 = (_DWORD *)a7;
  if ( !a7 )
  {
    goto LABEL_25;
  }
  if ( v9 || a4 )
  {
    v19 = Address;
  }
  else
  {
    v19 = Address;
    if ( !Address )
    {
LABEL_25:
      v26 = 87;
LABEL_26:
      v13 = v14;
      goto LABEL_19;
    }
  }
  if ( a4 && (*((_DWORD *)v37 + 344) & 0x100LL) != 0 )
  {
    v26 = 5;
    goto LABEL_26;
  }
  v20 = (unsigned int *)a6;
  if ( a6 >= MmUserProbeAddress )
  {
    v20 = (unsigned int *)MmUserProbeAddress;
  }
  v39 = *v20;
  v21 = (unsigned int *)a7;
  if ( a7 >= MmUserProbeAddress )
  {
    v21 = (unsigned int *)MmUserProbeAddress;
  }
  v22 = *v21;
  v36 = *v21;
  if ( v19 )
  {
    if ( !v39 )
    {
      goto LABEL_25;
    }
    if ( !(_DWORD)v22 )
    {
      goto LABEL_25;
    }
    v29 = v39 * v22;
    if ( v29 > 0xFFFFFFFF )
    {
      goto LABEL_25;
    }
    v12 = v16 * (unsigned int)v29;
    if ( v12 > 0xFFFFFFFF )
    {
      goto LABEL_25;
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v29);
    ProbeForWrite(v19, (unsigned int)v12, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  if ( a1 == 1 )
  {
    v23 = (_DWORD *)*((_QWORD *)PtiCurrent() + 194);
    if ( !v23 || (*v23 & 1) == 0 )
    {
      v13 = 0;
      v26 = 87;
LABEL_19:
      UserSetLastError(v26);
      goto LABEL_20;
    }
    v39 = 1;
    v36 = 1;
    if ( v19 )
    {
      v33 = *((_QWORD *)PtiCurrent() + 194);
      Source[0] = *(_OWORD *)(v33 + 24);
      Source[1] = *(_OWORD *)(v33 + 40);
      Source[2] = *(_OWORD *)(v33 + 56);
      Source[3] = *(_OWORD *)(v33 + 72);
      Source[4] = *(_OWORD *)(v33 + 88);
      Source[5] = *(_OWORD *)(v33 + 104);
      if ( (unsigned __int64)v19 >= MmUserProbeAddress )
      {
        v19 = (struct tagPOINTER_TOUCH_INFO *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v19, Source, 0x60uLL);
    }
  }
  else
  {
    if ( a4 )
    {
      UserSessionState = W32GetUserSessionState(v22, v16);
      PointerFrameInfoInternal = CTouchProcessor::GetPointerFrameInfoInternal(
                                   *(CTouchProcessor **)(UserSessionState + 3256),
                                   v37,
                                   (unsigned __int16)a1,
                                   v40,
                                   v41,
                                   v12,
                                   &v39,
                                   &v36,
                                   (unsigned __int8 *)v19);
    }
    else
    {
      v36 = 1;
      if ( v41 )
      {
        v35 = W32GetUserSessionState(v22, v16);
        PointerFrameInfoInternal = CTouchProcessor::GetPointerInfoHistoryInternal(
                                     *(CTouchProcessor **)(v35 + 3256),
                                     v37,
                                     (unsigned __int16)a1,
                                     v40,
                                     v12,
                                     &v39,
                                     (unsigned __int8 *)v19);
      }
      else
      {
        v39 = 1;
        v31 = W32GetUserSessionState(v22, v16);
        PointerFrameInfoInternal = CTouchProcessor::GetPointerInfoInternal(
                                     *(PERESOURCE **)(v31 + 3256),
                                     v37,
                                     (unsigned __int16)a1,
                                     v40,
                                     v12,
                                     v19);
      }
    }
    v13 = PointerFrameInfoInternal;
    if ( !PointerFrameInfoInternal )
    {
      goto LABEL_20;
    }
  }
  v27 = MmUserProbeAddress;
  if ( (unsigned __int64)v17 >= MmUserProbeAddress )
  {
    v17 = (_DWORD *)MmUserProbeAddress;
  }
  *v17 = v39;
  if ( (unsigned __int64)v18 >= MmUserProbeAddress )
  {
    v18 = (_DWORD *)MmUserProbeAddress;
  }
  *v18 = v36;
LABEL_20:
  UserSessionSwitchLeaveCritWithNonPaged(v27, v24, v25);
  return v13;
}
