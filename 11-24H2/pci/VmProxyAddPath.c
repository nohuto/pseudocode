/*
 * XREFs of VmProxyAddPath @ 0x140068050
 * Callers:
 *     VmProxyAddRemovePath @ 0x140082E5C (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x140034540 (memmove.c)
 *     VmProxyGetDeviceState @ 0x14006841C (VmProxyGetDeviceState.c)
 *     VmProxyGetPrefix @ 0x1400685EC (VmProxyGetPrefix.c)
 *     VmProxyIsSubString @ 0x14006C02C (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyAddPath(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // rax
  int DeviceState; // edi
  __int64 v9; // r8
  __int64 Prefix; // rax
  const void **v11; // r14
  unsigned int *v12; // r15
  const void *Pool2; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  int Default; // eax
  int v17; // edx
  unsigned int v18; // r13d
  char *v19; // r12
  int v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+88h] [rbp+20h] BYREF

  v21 = 0;
  v22 = 0LL;
  if ( !a1 )
    return (unsigned int)-1073741811;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( !v7 )
    return (unsigned int)-1073741811;
  DeviceState = VmProxyGetDeviceState(a2, &v21);
  if ( DeviceState >= 0 )
  {
    if ( v21 )
      return (unsigned int)-1073741436;
    if ( a3 )
    {
      LOBYTE(v9) = 1;
      Prefix = VmProxyGetPrefix(a1, a3, v9);
      if ( !Prefix )
        return (unsigned int)-1073741670;
      v11 = (const void **)(Prefix + 16);
      v12 = (unsigned int *)(Prefix + 24);
    }
    else
    {
      v11 = (const void **)(a1 + 56);
      v12 = (unsigned int *)(a1 + 48);
    }
    do
      ++v6;
    while ( a2[v6] );
    Pool2 = *v11;
    if ( !*v11 )
    {
      Pool2 = (const void *)ExAllocatePool2(256LL, 2LL, 1114202960LL);
      if ( !Pool2 )
        return (unsigned int)-1073741670;
      *v11 = Pool2;
      *v12 = 2;
    }
    DeviceState = VmProxyIsSubString(Pool2, a2, &v22);
    if ( DeviceState >= 0 )
    {
      if ( v22 )
        return (unsigned int)DeviceState;
      v18 = *v12 + 2 + 2 * v6;
      v19 = (char *)ExAllocatePool2(256LL, v18, 1114202960LL);
      if ( v19 )
      {
        memmove(v19, a2, 2LL * (unsigned int)v6);
        memmove(&v19[2 * (unsigned int)v6 + 2], *v11, *v12);
        ExFreePoolWithTag((PVOID)*v11, 0x42696350u);
        *v11 = v19;
        *v12 = v18;
        return (unsigned int)DeviceState;
      }
      return (unsigned int)-1073741670;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v14, v15);
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_d(Default, v17, 1, 12, (__int64)&WPP_21757cae172839c3bf7ee0615dbb680b_Traceguids, DeviceState);
    }
  }
  return (unsigned int)DeviceState;
}
