/*
 * XREFs of ?AllocateAndInitializeConnectionProperty@CCpuMemoryBufferFactory@@UEAAJ_KPEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCpuMemoryBufferFactory::AllocateAndInitializeConnectionProperty(
        PVOID *this,
        __int64 a2,
        struct IDeviceGraphBuffer **a3)
{
  int Buffer; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Buffer = CCpuMemoryBufferFactory::AllocateBuffer(this, 0x28u, 1LL, 1LL, a3);
  v6 = Buffer;
  if ( Buffer >= 0 )
  {
    *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 24LL))(*a3) = a2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      121LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\cpumemorymanager.cpp",
      (const char *)(unsigned int)Buffer);
    return v6;
  }
}
