/*
 * XREFs of VidSchiDeferredVisibilityThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchResumeAdapter
 *     VidSchSuspendAdapter
 */

NTSTATUS __fastcall VidSchiDeferredVisibilityThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  char v5; // bp
  int v6; // r12d
  unsigned int v7; // r14d
  __int64 v8; // rsi
  NTSTATUS result; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-78h]
  int v17; // [rsp+50h] [rbp-48h] BYREF
  __int64 v18; // [rsp+58h] [rbp-40h]
  char v19; // [rsp+60h] [rbp-38h]

  v17 = -1;
  v18 = 0LL;
  if ( (qword_140082010 & 2) != 0 )
  {
    v19 = 1;
    v17 = 4024;
    if ( (byte_140082202 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 4024);
    }
  }
  else
  {
    v19 = 0;
  }
  ((__int64 (__fastcall **)(int *, __int64, __int64))DxgCoreInterface)[82](&v17, 4024LL, a3);
  ((void (__fastcall *)(__int64, __int64))DxgCoreInterface[15])(a1, 3LL);
  if ( *(_DWORD *)(a1 + 200) == 1 )
  {
    v5 = 0;
    v6 = *(_DWORD *)(a1 + 3052);
    v7 = 0;
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 3176) + 744LL);
    _InterlockedExchange((volatile __int32 *)(v8 + 2712), 0);
    if ( *(_DWORD *)(v8 + 40) )
    {
      do
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v8 + 8LL * v7 + 3432) + 78944LL), 0, 3) == 3 )
        {
          if ( *(int *)(a1 + 3052) < 3100 )
          {
            if ( v6 >= 3000 && !v5 )
            {
              VidSchSuspendAdapter(v8, 0LL, 0);
              v5 = 1;
            }
          }
          else
          {
            v5 = 0;
          }
          LOBYTE(v4) = 1;
          LOBYTE(v16) = v5;
          v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, int))DxgCoreInterface[33])(
                  *(_QWORD *)(a1 + 3168),
                  v7,
                  v4,
                  0x2000LL,
                  v16);
          if ( v12 < 0 )
          {
            v13 = v12;
            WdLogSingleEntry3(1LL, v7, a1, v12);
            WdLogGlobalForLineNumber = 29526;
            DxgkLogInternalTriageEvent(
              v14,
              0x40000LL,
              v15,
              (__int64)L"Failed to enable scanning from primary on source 0x%I64x of adapter 0x%I64x (status = 0x%I64x)",
              v7,
              a1,
              v13,
              0LL);
          }
        }
        ++v7;
      }
      while ( v7 < *(_DWORD *)(v8 + 40) );
      if ( v5 )
      {
        VidSchResumeAdapter(v8, 0);
      }
    }
  }
  ((void (__fastcall *)(__int64, __int64))DxgCoreInterface[16])(a1, 3LL);
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ((void (__fastcall *)(_QWORD, __int64))DxgCoreInterface[4])(*(_QWORD *)(a1 + 16), a1);
  }
  result = ((__int64 (__fastcall *)(int *))DxgCoreInterface[83])(&v17);
  if ( v19 )
  {
    if ( (byte_140082202 & 1) != 0 )
    {
      return McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v17);
    }
  }
  return result;
}
