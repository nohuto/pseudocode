/*
 * XREFs of TppJobpExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrAddRefDll
 *     RtlGetCurrentServiceSessionId
 *     TppAlpcpFree
 *     TppBarrierAdjust
 *     TppCleanupGroupMemberCallbackProlog
 *     TppCompleteThreadData
 *     TppETWCallbackStart
 *     TppETWCallbackStop
 *     TppFreeWait
 *     TppSimplepFree
 *     TppStartThreadData
 */

void __fastcall TppJobpExecuteCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  _RTL_SRWLOCK *v9; // r14
  signed __int64 v10; // rax
  __int64 v11; // rbp
  _BYTE *v12; // rbx
  _BYTE *v13; // rcx
  __int64 v14; // rdx
  void (__fastcall *v15)(__int64, LOGICAL (__fastcall *)(__int64), LOGICAL (__fastcall *)(_QWORD *)); // rax
  void (__fastcall *v16)(__int64); // rax
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = 0LL;
  v4 = a2 + 72;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 72));
  v9 = (_RTL_SRWLOCK *)(a2 + 128);
  TppBarrierAdjust((_RTL_SRWLOCK *)(a2 + 128), 1, 0);
  v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 280), 2uLL) + 2;
  if ( (v10 & 1) != 0 )
  {
    if ( (v10 & 0xFFFFFFFFFFFFFFFEuLL) == 0 && _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
    {
      v15 = **(void (__fastcall ***)(__int64, LOGICAL (__fastcall *)(__int64), LOGICAL (__fastcall *)(_QWORD *)))(v4 + 8);
      if ( (char *)v15 == (char *)TppSimplepFree )
      {
        TppSimplepFree((_QWORD *)v4);
      }
      else if ( (char *)v15 == (char *)TppFreeWait )
      {
        TppFreeWait(v4);
      }
      else if ( (char *)v15 == (char *)TppAlpcpFree )
      {
        TppAlpcpFree(v4);
      }
      else
      {
        v15(v4, TppFreeWait, TppSimplepFree);
      }
    }
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 208);
    if ( !v11 )
    {
LABEL_3:
      TppCleanupGroupMemberCallbackProlog(a1, v4);
      v12 = (_BYTE *)(&SharedUserData + 902);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v13 = (char *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v13 = (_BYTE *)(&SharedUserData + 902);
      }
      if ( *v13 )
      {
        TppETWCallbackStart(
          *(_QWORD *)(a2 + 216),
          a2,
          *(_QWORD *)(a2 + 152),
          *(_QWORD *)(a2 + 160),
          *(_QWORD *)(a2 + 176));
      }
      TppStartThreadData(&v17, *(_QWORD *)(a2 + 152), *(_QWORD *)(a2 + 160), *(_QWORD *)(a2 + 176));
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 152);
      v14 = *(_QWORD *)(a2 + 160);
      *(_QWORD *)(a1 + 96) = v14;
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, _DWORD))(a2 + 152))(
        a1,
        v14,
        a2,
        *(_QWORD *)(a4 + 8),
        a3,
        *(_DWORD *)a4);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v12 = (char *)NtCurrentPeb()->SharedData + 556;
      }
      if ( *v12 )
      {
        TppETWCallbackStop(
          *(_QWORD *)(a2 + 216),
          a2,
          *(_QWORD *)(a2 + 152),
          *(_QWORD *)(a2 + 160),
          *(_QWORD *)(a2 + 176));
      }
      TppCompleteThreadData(v17);
      return;
    }
    if ( LdrAddRefDll(0, *(PVOID *)(a2 + 208)) >= 0 )
    {
      *(_DWORD *)(a1 + 144) |= 0x100u;
      *(_QWORD *)(a1 + 168) = v11;
      goto LABEL_3;
    }
  }
  TppBarrierAdjust(v9, -1, 0);
  if ( !_InterlockedDecrement((volatile signed __int32 *)v4) )
  {
    v16 = **(void (__fastcall ***)(__int64))(v4 + 8);
    if ( (char *)v16 == (char *)TppSimplepFree )
    {
      TppSimplepFree((_QWORD *)v4);
    }
    else if ( (char *)v16 == (char *)TppFreeWait )
    {
      TppFreeWait(v4);
    }
    else if ( (char *)v16 == (char *)TppAlpcpFree )
    {
      TppAlpcpFree(v4);
    }
    else
    {
      v16(v4);
    }
  }
}
