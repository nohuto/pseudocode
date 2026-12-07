/*
 * XREFs of PopGetHwConfigurationSignature
 * Callers:
 *     PopAllocateHiberContext
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalGetMemoryCachingRequirements
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     ZwQuerySystemInformation
 */

__int64 __fastcall PopGetHwConfigurationSignature(_BYTE *a1)
{
  void *v1; // rbx
  unsigned int v3; // r14d
  ULONG v4; // esi
  _DWORD *Pool2; // rax
  _DWORD *v6; // rdi
  unsigned int v7; // eax
  PHYSICAL_ADDRESS v8; // rbx
  _DWORD *v9; // rax
  ULONG ReturnLength; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+24h] [rbp-2Ch] BYREF
  _DWORD SystemInformation[6]; // [rsp+28h] [rbp-28h] BYREF

  v12 = 0;
  SystemInformation[4] = 0;
  v1 = 0LL;
  SystemInformation[0] = 1094930505;
  SystemInformation[3] = 0;
  ReturnLength = 0;
  v3 = 0;
  *a1 = 0;
  SystemInformation[1] = 1;
  SystemInformation[2] = 1346584902;
  v4 = 4;
  if ( ZwQuerySystemInformation(SystemFirmwareTableInformation, SystemInformation, 0x14u, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ReturnLength, ' meM');
    v6 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1094930505;
      Pool2[1] = 1;
      Pool2[2] = 1346584902;
      Pool2[3] = ReturnLength - 16;
      if ( ZwQuerySystemInformation(SystemFirmwareTableInformation, Pool2, ReturnLength, &ReturnLength) >= 0
        && *((_BYTE *)v6 + 24) >= 5u )
      {
        v7 = v6[13];
        if ( v7 )
        {
          v8.QuadPart = v7;
          HalGetMemoryCachingRequirements(v7, 64LL, &v12);
          if ( v12 != 1 )
          {
            v4 = 516;
            if ( v12 == 2 )
            {
              v4 = 1028;
            }
          }
          v9 = MmMapIoSpaceEx(v8, 0x40uLL, v4);
          v1 = v9;
          if ( *v9 == 1396916550 )
          {
            v3 = v9[2];
            *a1 = 1;
          }
        }
      }
      ExFreePoolWithTag(v6, ' meM');
      if ( v1 )
      {
        MmUnmapIoSpace(v1, 0x40uLL);
      }
    }
  }
  return v3;
}
