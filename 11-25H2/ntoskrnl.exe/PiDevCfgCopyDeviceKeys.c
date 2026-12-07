/*
 * XREFs of PiDevCfgCopyDeviceKeys
 * Callers:
 *     PiDevCfgConfigureDeviceInterface
 *     PiDevCfgConfigureDeviceKeyCallback
 *     PiDevCfgResetDeviceKeyCallback
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 * Callees:
 *     ExFreePoolWithTag
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiDevCfgPushCopyKeyEntry
 *     ZwClose
 *     ZwSetSecurityObject
 */

__int64 __fastcall PiDevCfgCopyDeviceKeys(void *a1, void *a2, __int64 a3, __int64 a4)
{
  int v7; // edi
  PVOID v8; // rcx
  PVOID *v9; // rax
  void *v10; // rsi
  void *v11; // r14
  int v12; // ebx
  _QWORD *v13; // rcx
  PVOID *v14; // rax
  void *v15; // rsi
  void *v16; // r14
  int v17; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  PVOID P; // [rsp+50h] [rbp-10h]

  SecurityDescriptor = 0LL;
  P = &v20;
  v20 = (__int64)&v20;
  if ( (int)PiDevCfgGetKeySecurityDescriptor(a1, &SecurityDescriptor) >= 0 )
  {
    ZwSetSecurityObject(a2, 4u, SecurityDescriptor);
    ExFreePoolWithTag(SecurityDescriptor, 0);
  }
  v7 = PiDevCfgPushCopyKeyEntry((HANDLE *)&v20, a1, a2, 1);
  if ( v7 >= 0 )
  {
    while ( 1 )
    {
      if ( (__int64 *)v20 == &v20 )
      {
        goto LABEL_10;
      }
      v8 = P;
      if ( *(__int64 **)P != &v20 )
      {
        break;
      }
      v9 = (PVOID *)*((_QWORD *)P + 1);
      if ( *v9 != P )
      {
        break;
      }
      P = (PVOID)*((_QWORD *)P + 1);
      *v9 = &v20;
      v10 = (void *)*((_QWORD *)v8 + 2);
      v11 = (void *)*((_QWORD *)v8 + 3);
      v12 = *((_DWORD *)v8 + 8);
      ExFreePoolWithTag(v8, 0);
      v7 = PiDevCfgCopyDeviceKey(v10, v11, 0LL, 0, v12, (HANDLE *)&v20, a4);
      if ( (v12 & 0x40000000) != 0 )
      {
        ZwClose(v10);
        ZwClose(v11);
      }
      if ( v7 < 0 )
      {
        goto LABEL_10;
      }
    }
LABEL_15:
    __fastfail(3u);
  }
LABEL_10:
  while ( (__int64 *)v20 != &v20 )
  {
    v13 = P;
    if ( *(__int64 **)P != &v20 )
    {
      goto LABEL_15;
    }
    v14 = (PVOID *)*((_QWORD *)P + 1);
    if ( *v14 != P )
    {
      goto LABEL_15;
    }
    P = (PVOID)*((_QWORD *)P + 1);
    *v14 = &v20;
    v15 = (void *)v13[2];
    v16 = (void *)v13[3];
    v17 = *((_DWORD *)v13 + 8);
    ExFreePoolWithTag(v13, 0);
    if ( (v17 & 0x40000000) != 0 )
    {
      ZwClose(v15);
      ZwClose(v16);
    }
  }
  return (unsigned int)v7;
}
