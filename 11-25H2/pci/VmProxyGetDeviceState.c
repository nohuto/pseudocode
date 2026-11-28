/*
 * XREFs of VmProxyGetDeviceState @ 0x14006841C
 * Callers:
 *     VmProxyAddPath @ 0x140068050 (VmProxyAddPath.c)
 * Callees:
 *     PciNextBusInSegment @ 0x140010624 (PciNextBusInSegment.c)
 *     VmProxyGetDeviceLocationString @ 0x14006B980 (VmProxyGetDeviceLocationString.c)
 */

__int64 __fastcall VmProxyGetDeviceState(unsigned __int16 *a1, _DWORD *a2)
{
  int DeviceLocationString; // ebx
  PVOID v3; // rsi
  char v6; // bp
  _QWORD *i; // r15
  __int64 j; // r14
  __int64 k; // rdi
  PVOID v10; // rcx
  unsigned __int16 *v11; // rax
  int v12; // r8d
  int v13; // edx
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  DeviceLocationString = 0;
  v3 = 0LL;
  *a2 = 0;
  P = 0LL;
  v6 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
    {
      KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
      for ( k = *(_QWORD *)(j + 152); k; k = *(_QWORD *)(k + 152) )
      {
        if ( !*(_BYTE *)(k + 52) )
        {
          DeviceLocationString = VmProxyGetDeviceLocationString(k, &P);
          if ( DeviceLocationString < 0 )
          {
            v3 = P;
            break;
          }
          v10 = P;
          v11 = a1;
          do
          {
            v12 = *(unsigned __int16 *)((char *)v11 + (_BYTE *)P - (_BYTE *)a1);
            v13 = *v11 - v12;
            if ( v13 )
              break;
            ++v11;
          }
          while ( v12 );
          if ( !v13 )
          {
            v6 = 1;
            *a2 = *(_DWORD *)(k + 4);
            DeviceLocationString = 0;
          }
          ExFreePoolWithTag(v10, 0x42696350u);
          v3 = 0LL;
          P = 0LL;
          if ( v6 )
            break;
        }
      }
      KeSetEvent((PRKEVENT)(j + 168), 0, 0);
      if ( v6 || DeviceLocationString < 0 )
        goto LABEL_21;
    }
  }
LABEL_21:
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  if ( !v6 && DeviceLocationString >= 0 )
    DeviceLocationString = -1073741275;
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)DeviceLocationString;
}
