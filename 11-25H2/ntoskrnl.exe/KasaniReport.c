/*
 * XREFs of KasaniReport
 * Callers:
 *     __asan_load1
 *     __asan_load16
 *     __asan_load16_volatile
 *     __asan_load1_volatile
 *     __asan_load2
 *     __asan_load2_volatile
 *     __asan_load4
 *     __asan_load4_volatile
 *     __asan_load8
 *     __asan_load8_volatile
 *     __asan_loadN
 *     __asan_loadN_volatile
 *     __asan_memcpy
 *     __asan_memset
 *     __asan_report_load1
 *     __asan_report_load16
 *     __asan_report_load2
 *     __asan_report_load4
 *     __asan_report_load8
 *     __asan_report_loadN
 *     __asan_report_store1
 *     __asan_report_store16
 *     __asan_report_store2
 *     __asan_report_store4
 *     __asan_report_store8
 *     __asan_report_storeN
 *     __asan_store1
 *     __asan_store16
 *     __asan_store16_volatile
 *     __asan_store1_volatile
 *     __asan_store2
 *     __asan_store2_volatile
 *     __asan_store4
 *     __asan_store4_volatile
 *     __asan_store8
 *     __asan_store8_volatile
 *     __asan_storeN
 *     __asan_storeN_volatile
 *     __asan_wrap_memchr
 *     __asan_wrap_memcmp
 *     __asan_wrap_strcat
 *     __asan_wrap_strcmp
 *     __asan_wrap_strcpy
 *     __asan_wrap_strlen
 *     __asan_wrap_strncmp
 *     __asan_wrap_strncpy
 *     __asan_wrap_wcslen
 *     KasanValidateAddress
 * Callees:
 *     KeBugCheckEx
 *     RtlCaptureStackBackTrace
 */

struct _KTHREAD *__fastcall KasaniReport(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter2,
        unsigned __int8 a3,
        ULONG_PTR a4,
        unsigned __int8 a5)
{
  struct _KTHREAD *result; // rax
  volatile signed __int32 *v9; // rdx
  int v10; // ecx
  __int64 v11; // r8
  _QWORD *v12; // rax
  signed __int32 v13; // eax
  volatile signed __int32 *v14; // rbx

  if ( !byte_140FCFC69 )
  {
    KeBugCheckEx(0x1F2u, BugCheckParameter1, BugCheckParameter2, a4, a5 | ((unsigned __int64)a3 << 8));
  }
  result = KeGetCurrentThread();
  if ( !_interlockedbittestandset(&result->ThreadFlags2, 0) )
  {
    v9 = (volatile signed __int32 *)qword_140FCFC78;
    if ( qword_140FCFC78 )
    {
      v10 = 64;
    }
    else
    {
      v9 = (volatile signed __int32 *)&KasaniReportsBoot;
      v10 = 4;
    }
    if ( *v9 <= v10 )
    {
      v11 = 0LL;
      v12 = v9 + 2;
      while ( v11 < *(int *)v9 )
      {
        if ( v12[3] == a4 || *v12 == BugCheckParameter1 )
        {
          goto LABEL_15;
        }
        ++v11;
        v12 += 21;
      }
      v13 = _InterlockedIncrement(v9);
      if ( v13 <= v10 )
      {
        v14 = &v9[42 * v13 - 42];
        *((_QWORD *)v14 + 4) = a4;
        *((_QWORD *)v14 + 1) = BugCheckParameter1;
        *((_QWORD *)v14 + 2) = BugCheckParameter2;
        *((_BYTE *)v14 + 24) = a3;
        *((_BYTE *)v14 + 40) = a5;
        RtlCaptureStackBackTrace(0, 0x10u, (PVOID *)v14 + 6, 0LL);
        *((_BYTE *)v14 + 41) = 1;
      }
    }
LABEL_15:
    result = KeGetCurrentThread();
    _interlockedbittestandreset(&result->ThreadFlags2, 0);
  }
  return result;
}
