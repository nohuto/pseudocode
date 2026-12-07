/*
 * XREFs of PiDevCfgInitDeviceContext
 * Callers:
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgProcessDevice
 *     PiDevCfgProcessDeviceCallback
 *     PpDevCfgCheckDeviceNeedsUpdate
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceRegKey
 *     Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgQueryObjectProperties
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiDevCfgInitDeviceContext(unsigned __int16 *a1, char *a2, _DWORD *a3)
{
  char **v6; // rdi
  int ObjectProperties; // ebp
  char *v8; // rcx
  __int64 v9; // r9
  DEVPROPKEY **v10; // rdx
  _DWORD *v11; // r8
  __int64 v12; // rax
  unsigned int v13; // edi
  int *v14; // rsi
  _BYTE v16[8]; // [rsp+40h] [rbp-A8h] BYREF
  char v17; // [rsp+48h] [rbp-A0h] BYREF
  char v18; // [rsp+60h] [rbp-88h] BYREF

  memset_0(a3, 0, 0x58uLL);
  if ( (unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_QWORD *)a3 + 4) = a3 + 6;
    *((_QWORD *)a3 + 3) = a3 + 6;
  }
  *((_QWORD *)a3 + 1) = a1;
  v6 = (char **)(a3 + 4);
  if ( a2 )
  {
    *v6 = a2;
  }
  else
  {
    ObjectProperties = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, a1, 16, 0, 983103, 0, (__int64)(a3 + 4), 0LL);
    if ( ObjectProperties < 0 )
    {
LABEL_15:
      PiDevCfgFreeDeviceContext((__int64)a3);
      return (unsigned int)ObjectProperties;
    }
    *a3 |= 0x80000000;
  }
  memset_0(v16, 0, 0x78uLL);
  v8 = &v17;
  v9 = 3LL;
  v10 = off_140FD9760;
  v11 = a3 + 10;
  do
  {
    v12 = (__int64)*v10++;
    *((_QWORD *)v8 + 1) = v11;
    v11 += 4;
    *((_QWORD *)v8 - 1) = v12;
    *(_DWORD *)v8 = 8210;
    *((_DWORD *)v8 + 5) = 6;
    v8 += 40;
    --v9;
  }
  while ( v9 );
  ObjectProperties = PiDevCfgQueryObjectProperties(
                       (__int64)v8,
                       *((unsigned __int16 **)a3 + 1),
                       1u,
                       *v6,
                       (__int64)v16,
                       3u);
  if ( ObjectProperties < 0 )
  {
    goto LABEL_15;
  }
  v13 = 0;
  v14 = (int *)&v18;
  do
  {
    if ( *v14 < 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&a3[4 * v13 + 10], 0LL);
    }
    ++v13;
    v14 += 10;
  }
  while ( v13 < 3 );
  return (unsigned int)ObjectProperties;
}
