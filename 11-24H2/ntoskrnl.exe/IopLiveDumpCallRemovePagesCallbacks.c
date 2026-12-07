/*
 * XREFs of IopLiveDumpCallRemovePagesCallbacks
 * Callers:
 *     IopLiveDumpEstimateMemoryPages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IoFreeDumpRange
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpTraceRemovePagesCallbackFailure
 *     KeValidateBugCheckCallbackRecord
 *     MmIsAddressValidEx
 *     RtlStringCbLengthA
 */

char __fastcall IopLiveDumpCallRemovePagesCallbacks(_DWORD *a1)
{
  _DWORD *v1; // r13
  unsigned int v2; // edi
  const CHAR *v3; // rsi
  bool IsTracingEnabled; // r12
  __int64 v5; // r14
  __int64 *v6; // rax
  __int64 v7; // rcx
  bool v8; // r13
  int v9; // r9d
  unsigned int v10; // eax
  int v11; // r9d
  char *v12; // rdx
  int v13; // eax
  size_t pcbLength; // [rsp+38h] [rbp-D0h] BYREF
  const CHAR *v16; // [rsp+40h] [rbp-C8h]
  _DWORD *v17; // [rsp+48h] [rbp-C0h]
  __int128 v18; // [rsp+50h] [rbp-B8h]
  __int128 v19; // [rsp+60h] [rbp-A8h]
  _QWORD v20[4]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v21; // [rsp+90h] [rbp-78h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v23; // [rsp+B0h] [rbp-58h]
  __int128 v24; // [rsp+C0h] [rbp-48h]
  const CHAR *v25; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+D8h] [rbp-30h]
  int v27; // [rsp+DCh] [rbp-2Ch]

  v1 = a1;
  v17 = a1;
  v20[3] = a1;
  v18 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v2 = 1;
  pcbLength = 1LL;
  v3 = &File;
  v16 = &File;
  IsTracingEnabled = IopLiveDumpIsTracingEnabled();
  if ( IsTracingEnabled )
  {
    IopLiveDumpTraceNoArgs((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_REMOVEPAGES_CALLBACKS_START);
  }
  v5 = KeBugCheckAddRemovePagesCallbackListHead;
  v6 = &KeBugCheckAddRemovePagesCallbackListHead;
  v20[0] = &KeBugCheckAddRemovePagesCallbackListHead;
  while ( 1 )
  {
    v20[1] = v5;
    if ( (__int64 *)v5 == &KeBugCheckAddRemovePagesCallbackListHead )
    {
      break;
    }
    v20[2] = v5;
    LOBYTE(v6) = KeValidateBugCheckCallbackRecord(v5, 6, v20);
    if ( (_BYTE)v6 )
    {
      if ( IsTracingEnabled )
      {
        v7 = *(_QWORD *)(v5 + 24);
        if ( v7
          && MmIsAddressValidEx(v7, 0LL)
          && RtlStringCbLengthA(*(STRSAFE_PCNZCH *)(v5 + 24), 0x101uLL, &pcbLength) >= 0 )
        {
          v3 = *(const CHAR **)(v5 + 24);
          v2 = ++pcbLength;
        }
        else
        {
          pcbLength = 1LL;
          v2 = 1;
          v3 = &File;
        }
        v16 = v3;
        v25 = v3;
        v26 = v2;
        v27 = 0;
        IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_REMOVEPAGES_CALLBACK_START, 1LL, (__int64)&v25);
      }
      *(_QWORD *)&v18 = 0LL;
      HIDWORD(v18) = *v1;
      do
      {
        v19 = 0uLL;
        DWORD2(v18) = 0;
        v8 = 0;
        guard_dispatch_icall_no_overrides(6LL);
        if ( *((_QWORD *)&v19 + 1) )
        {
          v9 = DWORD2(v18);
          if ( (DWORD2(v18) & 0x80000003) != 0 )
          {
            v10 = DWORD2(v18) & 0x80000000;
            if ( SDWORD2(v18) < 0 )
            {
              v9 = DWORD2(v18) & 0x7FFFFFFF;
              DWORD2(v18) &= ~0x80000000;
            }
            v8 = v10 != 0;
            if ( ((v9 - 1) & v9) != 0 )
            {
              v13 = -1073741811;
            }
            else
            {
              v11 = v9 & 1;
              v12 = (char *)v19;
              if ( !v11 )
              {
                v12 = (char *)((unsigned __int64)v19 >> 12);
              }
              v21 = *((_OWORD *)v17 + 36);
              *(_QWORD *)&v23 = &v21;
              v13 = IoFreeDumpRange((__int64)&v22, v12, *((unsigned __int64 *)&v19 + 1), 2 * (v11 ^ 1u));
            }
            if ( v13 < 0 )
            {
              v8 = 0;
              IopLiveDumpTraceRemovePagesCallbackFailure((__int64)v3, v2, v13);
            }
          }
        }
      }
      while ( v8 );
      if ( IsTracingEnabled )
      {
        v25 = v3;
        v26 = v2;
        v27 = 0;
        IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_REMOVEPAGES_CALLBACK_END, 1LL, (__int64)&v25);
      }
      v1 = v17;
    }
    else if ( !v20[0] )
    {
      break;
    }
    v5 = *(_QWORD *)v5;
    v6 = &KeBugCheckAddRemovePagesCallbackListHead;
  }
  if ( IsTracingEnabled )
  {
    LOBYTE(v6) = IopLiveDumpTraceNoArgs((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_REMOVEPAGES_CALLBACKS_END);
  }
  return (char)v6;
}
