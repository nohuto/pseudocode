/*
 * XREFs of DxgkWaitForVerticalBlankEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkWaitForVerticalBlankEventInternal
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkWaitForVerticalBlankEvent(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v8; // [rsp+40h] [rbp-48h] BYREF
  __int64 v9; // [rsp+48h] [rbp-40h]
  char v10; // [rsp+50h] [rbp-38h]
  LARGE_INTEGER v11; // [rsp+58h] [rbp-30h] BYREF
  __int64 Destination; // [rsp+60h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+68h] [rbp-20h]

  v3 = (const volatile void *)a1;
  v8 = -1;
  v9 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v10 = 1;
    v8 = 2026;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2026);
    }
  }
  else
  {
    v10 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v8, 2026);
  Destination = 0LL;
  v13 = 0;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0xCuLL);
  v11.QuadPart = -800000LL;
  v4 = DxgkWaitForVerticalBlankEventInternal((unsigned int)Destination, HIDWORD(Destination), v13, 0, 0LL, &v11);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v8);
  if ( v10 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v8);
  }
  return v4;
}
