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
  __int64 v8; // [rsp+30h] [rbp-58h]
  int v9; // [rsp+40h] [rbp-48h] BYREF
  __int64 v10; // [rsp+48h] [rbp-40h]
  char v11; // [rsp+50h] [rbp-38h]
  LARGE_INTEGER v12; // [rsp+58h] [rbp-30h] BYREF
  __int64 Destination; // [rsp+60h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-20h]

  v3 = (const volatile void *)a1;
  v9 = -1;
  v10 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v11 = 1;
    v9 = 2026;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2026);
    }
  }
  else
  {
    v11 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v9, 2026);
  Destination = 0LL;
  v14 = 0;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0xCuLL);
  v12.QuadPart = -800000LL;
  LOBYTE(v8) = 0;
  v4 = DxgkWaitForVerticalBlankEventInternal((unsigned int)Destination, HIDWORD(Destination), v14, 0, 0LL, &v12, v8);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v9);
  if ( v11 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v9);
  }
  return v4;
}
