/*
 * XREFs of RIMCmAllocPointerDeviceContacts
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEResetPointerDeviceMaxCount
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmFreePointerDeviceContacts
 */

__int64 __fastcall RIMCmAllocPointerDeviceContacts(__int64 a1, unsigned int a2)
{
  int v3; // ecx
  unsigned int v4; // edi
  unsigned int v6; // edx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int i; // ecx
  __int64 v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  unsigned int v17; // ebp
  unsigned int v18; // r9d
  __int64 v19; // r11
  __int64 v20; // r10
  __int64 *v21; // r8

  v3 = *(_DWORD *)(a1 + 784);
  v4 = 0;
  if ( *(_DWORD *)(a1 + 24) == 7 && !v3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 79);
  }
  v6 = *(_DWORD *)(a1 + 784);
  v7 = v6 - 1;
  if ( *(_DWORD *)(a1 + 24) != 7 )
  {
    v7 = *(_DWORD *)(a1 + 784);
  }
  if ( v6 > v7 + 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 80);
  }
  if ( !*(_DWORD *)(a1 + 784) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 81);
  }
  v8 = *(unsigned int *)(a1 + 784);
  v9 = 10;
  if ( (unsigned int)v8 <= 0xA )
  {
    v9 = *(_DWORD *)(a1 + 784);
  }
  *(_DWORD *)(a1 + 1016) = v9;
  *(_QWORD *)(a1 + 1008) = 0LL;
  v10 = Win32AllocPoolZInitImpl(256LL, 2944 * v8, a2);
  *(_QWORD *)(a1 + 984) = v10;
  if ( v10
    && (v11 = Win32AllocPoolZInitImpl(256LL, 16LL * *(unsigned int *)(a1 + 1016), a2),
        (*(_QWORD *)(a1 + 1008) = v11) != 0LL) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 1016); *v15 = v15 )
    {
      v14 = i++;
      v15 = (_QWORD *)(*(_QWORD *)(a1 + 1008) + 16 * v14);
      v15[1] = v15;
    }
    v16 = (_QWORD *)(a1 + 992);
    *(_QWORD *)(a1 + 992) = a1 + 992;
    *(_QWORD *)(a1 + 1000) = a1 + 992;
    v17 = *(_DWORD *)(a1 + 784);
    v18 = *(_DWORD *)(a1 + 24) == 7;
    if ( v18 < v17 )
    {
      v19 = a1 + 992;
      v20 = a1 + 992;
      while ( 1 )
      {
        v21 = (__int64 *)(2944LL * v18 + *(_QWORD *)(a1 + 984) + 16LL);
        if ( v20 != v19 )
        {
          __fastfail(3u);
        }
        *v21 = v19;
        ++v18;
        v21[1] = (__int64)v16;
        *v16 = v21;
        *(_QWORD *)(a1 + 1000) = v21;
        if ( v18 >= v17 )
        {
          break;
        }
        v20 = *v21;
        v16 = v21;
      }
    }
  }
  else
  {
    v4 = -1073741670;
    RIMCmFreePointerDeviceContacts(a1);
  }
  return v4;
}
