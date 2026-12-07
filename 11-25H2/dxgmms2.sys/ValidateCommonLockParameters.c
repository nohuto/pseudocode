/*
 * XREFs of ValidateCommonLockParameters
 * Callers:
 *     ?Lock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ValidateCommonLockParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rdi
  __int64 v6; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  int v10; // eax
  _QWORD *v11; // rbx
  __int64 result; // rax
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r14
  __int64 v17; // r8

  v4 = *(__int64 **)a2;
  v6 = *(_QWORD *)(a2 + 96);
  v8 = **(_QWORD **)a2;
  v9 = *(unsigned __int16 *)(v6 + 8);
  if ( (_WORD)v9 )
  {
    v16 = *(unsigned __int16 *)(v6 + 8);
    if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
    {
      WdLogSingleEntry2(1LL, a2, v16);
      WdLogGlobalForLineNumber = 271;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        v17,
        (__int64)L"Cannot lock alloc 0x%p while offered. OfferState=%u",
        a2,
        v16,
        0LL,
        0LL);
      return 3221225485LL;
    }
    WdLogSingleEntry2(2LL, a2, v16);
    WdLogGlobalForLineNumber = 278;
  }
  v10 = **(_DWORD **)(v8 + 416);
  if ( (v10 & 1) != 0 )
  {
    if ( (v10 & 8) != 0
      || (v11 = (_QWORD *)v4[1], *v11 == PsGetCurrentProcess(a1, v9, a3, a4))
      || (*(_DWORD *)(v8 + 28) & 0x2000) != 0 )
    {
      if ( (**(_DWORD **)(v8 + 416) & 0x60000000) != 0x20000000 )
      {
        return 0LL;
      }
      if ( (*(_DWORD *)(v8 + 24) & 0x80u) != 0 )
      {
        return 0LL;
      }
      v13 = *(_QWORD *)(a1 + 24);
      v14 = *(_DWORD *)(v13 + 444);
      if ( (v14 & 0x10) != 0 || (v14 & 8) != 0 || (*(_DWORD *)(v13 + 2516) & 0x80u) != 0 || v4 == *(__int64 **)(v8 + 48) )
      {
        return 0LL;
      }
      else
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 321;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          v15,
          (__int64)L"Only the owner of a shared allocation can lock it.",
          321LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 305;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Trying to lock a non-protected allocation in the wrong process context.",
        305LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 291;
  }
  return result;
}
