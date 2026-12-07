/*
 * XREFs of DxgkOpenBundleObjectNtHandleFromName
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenBundleObjectNtHandleFromName(ULONG64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  __int64 v5; // r8
  int v6; // ebx
  volatile void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-58h]
  int v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h]
  char v14; // [rsp+50h] [rbp-28h]
  __int128 Destination; // [rsp+58h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-10h]
  __int64 Source; // [rsp+88h] [rbp+10h] BYREF

  v12 = -1;
  v13 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v14 = 1;
    v12 = 2205;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2205);
    }
  }
  else
  {
    v14 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v12, 2205);
  Destination = 0LL;
  v16 = 0LL;
  v4 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x18uLL);
  Source = 0LL;
  LODWORD(v11) = Destination;
  LOBYTE(v5) = 1;
  v6 = ObOpenObjectByName(
         *((__int64 *)&Destination + 1),
         (__int64)g_pDxgkSharedBundleObjectType,
         v5,
         0LL,
         v11,
         0LL,
         (__int64)&Source);
  if ( v6 >= 0 )
  {
    v7 = (volatile void *)(a1 + 16);
    if ( a1 + 16 >= MmUserProbeAddress )
    {
      v7 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v7, &Source, 8uLL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
  if ( v14 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v12);
  }
  return (unsigned int)v6;
}
