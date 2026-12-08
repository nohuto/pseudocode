/*
 * XREFs of EtwpAcquireLoggerContext
 * Callers:
 *     EtwpFlushTrace
 *     EtwpIncrementTraceFile
 *     EtwpQueryTrace
 *     EtwpStopTrace
 *     EtwpTransitionToRealtime
 *     EtwpUpdateTrace
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCaptureString
 *     ExFreePool
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     RtlEqualUnicodeString
 */

__int64 __fastcall EtwpAcquireLoggerContext(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned __int8 *v4; // r9
  unsigned int v7; // edx
  __int64 v8; // rax
  unsigned int *v9; // rax
  __int64 result; // rax
  unsigned int i; // edi
  unsigned int *v12; // rax
  unsigned int *v13; // rbx
  wchar_t *Buffer; // rcx
  UNICODE_STRING String2; // [rsp+30h] [rbp-28h] BYREF

  v4 = (unsigned __int8 *)(a1 + 4504);
  v7 = -1;
  v8 = *(_QWORD *)(a2 + 24) - *(_QWORD *)&SystemTraceControlGuid.Data1;
  *a3 = 0LL;
  if ( !v8 )
  {
    v8 = *(_QWORD *)(a2 + 32) - *(_QWORD *)SystemTraceControlGuid.Data4;
  }
  if ( !v8 )
  {
    v7 = *v4;
  }
  if ( v7 == *v4 || !*(_WORD *)(a2 + 144) )
  {
    if ( v7 == -1 )
    {
      v7 = *(unsigned __int16 *)(a2 + 8);
      if ( v7 == 0xFFFF )
      {
        v7 = *v4;
      }
      if ( v7 >= *(_DWORD *)(a1 + 16) )
      {
        return 3221225480LL;
      }
    }
    v9 = EtwpAcquireLoggerContextByLoggerId((struct _ETW_SILODRIVERSTATE *)a1, v7, 1);
    *a3 = v9;
    return v9 == 0LL ? 0xC0000296 : 0;
  }
  String2 = 0LL;
  result = EtwpCaptureString((unsigned __int16 *)(a2 + 144), &String2);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 16); ++i )
    {
      v12 = EtwpAcquireLoggerContextByLoggerId((struct _ETW_SILODRIVERSTATE *)a1, i, 0);
      v13 = v12;
      if ( v12 )
      {
        if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v12 + 34), &String2, 1u) )
        {
          KeWaitForSingleObject(v13 + 158, Executive, 0, 0, 0LL);
          if ( v13[80] )
          {
            goto LABEL_22;
          }
          KeReleaseMutex((PRKMUTEX)(v13 + 158), 0);
        }
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v13 + 170) + 704LL) + 8LL * *v13),
          1u);
      }
    }
    v13 = 0LL;
LABEL_22:
    Buffer = String2.Buffer;
    *a3 = v13;
    if ( Buffer )
    {
      ExFreePool(Buffer);
    }
    v9 = *a3;
    return v9 == 0LL ? 0xC0000296 : 0;
  }
  return result;
}
