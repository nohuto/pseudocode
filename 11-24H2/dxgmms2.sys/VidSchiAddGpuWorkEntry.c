/*
 * XREFs of ?VidSchiAddGpuWorkEntry@@YAXPEAU_VIDSCH_CONTEXT@@_N@Z
 * Callers:
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcPreemptedPacket
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqIR1_EtwWriteTransfer
 */

void __fastcall VidSchiAddGpuWorkEntry(struct _VIDSCH_CONTEXT *a1, __int64 a2)
{
  __int64 v2; // r8
  _DWORD *v3; // rdi
  char v4; // bp
  __int64 v6; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  PVOID Pool2; // rax
  __int64 (__fastcall *v9)(_QWORD, _QWORD, __int64); // rax

  v2 = *((unsigned int *)a1 + 250);
  v3 = (_DWORD *)((char *)a1 + 1000);
  v4 = a2;
  if ( (unsigned int)v2 >= 0x80 )
  {
    v6 = *((_QWORD *)a1 + 126);
    v3 = (_DWORD *)((char *)a1 + 1000);
    if ( v6 )
    {
      if ( (byte_140082242 & 8) != 0 )
      {
        McTemplateK0pqIR1_EtwWriteTransfer(v6, a2, v2);
      }
      *((_DWORD *)a1 + 250) = 0;
      v3 = (_DWORD *)((char *)a1 + 1000);
    }
  }
  if ( *((_QWORD *)a1 + 126)
    || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'aaiV'), (*((_QWORD *)a1 + 126) = Pool2) != 0LL) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( !v4 )
    {
      v3 = (_DWORD *)((char *)a1 + 1000);
      PerformanceCounter.QuadPart |= 0x8000000000000000uLL;
    }
    *(LARGE_INTEGER *)(*((_QWORD *)a1 + 126) + 8LL * *((unsigned int *)a1 + 250)) = PerformanceCounter;
    ++*v3;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    v9 = DxgCoreInterface[88];
    WdLogGlobalForLineNumber = 464;
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v9)(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate GpuWorkRecords for long haul logging",
      464LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
