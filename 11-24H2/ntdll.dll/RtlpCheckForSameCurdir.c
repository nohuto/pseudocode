/*
 * XREFs of RtlpCheckForSameCurdir
 * Callers:
 *     RtlSetCurrentDirectory_U
 * Callees:
 *     memcmp
 *     NtClose
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlpReferenceCurrentDirectory
 */

bool __fastcall RtlpCheckForSameCurdir(const void **a1)
{
  bool v2; // di
  unsigned __int16 *v3; // rax
  HANDLE *v4; // rbx
  _UNICODE_STRING DosPath; // xmm0
  unsigned __int16 v6; // cx
  int v7; // edx

  v2 = 0;
  v3 = RtlpReferenceCurrentDirectory(0);
  v4 = (HANDLE *)v3;
  if ( v3 )
  {
    DosPath = *(_UNICODE_STRING *)(v3 + 12);
  }
  else
  {
    DosPath = NtCurrentPeb()->ProcessParameters->CurrentDirectory.DosPath;
  }
  v6 = _mm_cvtsi128_si32((__m128i)DosPath);
  if ( v6 > 6u )
  {
    v7 = *(unsigned __int16 *)a1;
    if ( v6 - 2 != v7 )
    {
      goto LABEL_8;
    }
    v6 -= 2;
  }
  else
  {
    if ( v6 != *(_WORD *)a1 )
    {
      goto LABEL_8;
    }
    v7 = *(unsigned __int16 *)a1;
  }
  if ( v6 == v7 )
  {
    v2 = memcmp(DosPath.Buffer, a1[1], v6) == 0;
  }
LABEL_8:
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
    {
      NtClose(v4[1]);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    }
  }
  else
  {
    RtlLeaveCriticalSection(&FastPebLock);
  }
  return v2;
}
