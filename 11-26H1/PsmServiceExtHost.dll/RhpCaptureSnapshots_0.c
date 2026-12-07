/*
 * XREFs of RhpCaptureSnapshots_0
 * Callers:
 *     ReportHangInternal
 * Callees:
 *     memset_0
 *     RtlQueryResourcePolicy
 */

int __fastcall RhpCaptureSnapshots_0(HANDLE *a1, _OWORD *a2, __m128i *a3, __int64 a4, int *a5)
{
  int result; // eax
  _NT_PRODUCT_TYPE v9; // edx
  __m128i si128; // xmm1
  int *v11; // rbx
  HANDLE v12; // rdx
  NTSTATUS v13; // eax
  HANDLE v14; // rcx
  int v15; // ebx
  HANDLE ProcessHandle; // [rsp+20h] [rbp-20h] BYREF
  HANDLE SnapshotHandle; // [rsp+28h] [rbp-18h] BYREF
  _CLIENT_ID ClientId; // [rsp+30h] [rbp-10h] BYREF
  int v19; // [rsp+78h] [rbp+38h] BYREF

  ProcessHandle = 0LL;
  v19 = 0;
  result = (unsigned int)memset_0(a1, 0, 0x80uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v11 = a5;
  *a2 = 0LL;
  *a3 = si128;
  a3[1] = si128;
  a3[2] = si128;
  a3[3] = si128;
  if ( *v11 )
  {
    result = RtlQueryResourcePolicy(0, v9, &v19);
    if ( result < 0 || v19 > 10 )
    {
      ClientId.UniqueProcess = (HANDLE)*v11;
      ClientId.UniqueThread = 0LL;
      result = NtOpenProcess(&ProcessHandle, 0x4D0u, (POBJECT_ATTRIBUTES)&stru_1800C5850, &ClientId);
      a3->m128i_i32[0] = result;
      if ( result >= 0 )
      {
        v12 = ProcessHandle;
        *a1 = 0LL;
        SnapshotHandle = 0LL;
        v13 = PssNtCaptureSnapshot(
                &SnapshotHandle,
                v12,
                PSSNT_CREATE_RELEASE_SECTION|PSSNT_CREATE_MEASURE_PERFORMANCE|PSSNT_CREATE_FORCE_BREAKAWAY|PSSNT_CREATE_BREAKAWAY|PSSNT_CREATE_BREAKAWAY_OPTIONAL|PSSNT_CAPTURE_VA_SPACE_SECTION_INFORMATION|PSSNT_CAPTURE_VA_SPACE|PSSNT_CAPTURE_THREAD_CONTEXT|PSSNT_CAPTURE_THREADS|PSSNT_CAPTURE_HANDLE_TRACE|PSSNT_CAPTURE_HANDLE_TYPE_SPECIFIC_INFORMATION|PSSNT_CAPTURE_HANDLE_BASIC_INFORMATION|PSSNT_CAPTURE_HANDLE_NAME_INFORMATION|PSSNT_CAPTURE_HANDLES|PSSNT_CAPTURE_RESERVED_00000002|PSSNT_CAPTURE_VA_CLONE,
                0x10001Fu);
        v14 = ProcessHandle;
        v15 = v13;
        a3->m128i_i32[0] = v13;
        result = NtClose(v14);
        if ( v15 >= 0 )
        {
          result = (int)SnapshotHandle;
          *a1 = SnapshotHandle;
          *(_BYTE *)a2 = 8;
        }
      }
    }
    else
    {
      a3->m128i_i32[0] = -1073741801;
    }
  }
  return result;
}
