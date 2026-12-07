/*
 * XREFs of UsbDevice_InitializeInputContextCommon
 * Callers:
 *     UsbDevice_InitializeInputContextForAddDropEndpoints
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall UsbDevice_InitializeInputContextCommon(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  void *v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // rdi
  int v7; // edx
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // rdx
  int v11; // r8d
  __int64 v12; // rdx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  v3 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 656LL : 648LL) + a1);
  if ( v3 )
  {
    v4 = *(void **)(v3 + 16);
    v5 = *(_DWORD *)(v3 + 44);
  }
  else
  {
    v4 = 0LL;
    v5 = 0;
  }
  memset(v4, 0, v5);
  v6 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 656LL : 648LL) + a1);
  if ( v6 )
  {
    v6 = *(_QWORD *)(v6 + 16);
  }
  v7 = *(_DWORD *)(v2 + 104) & 4;
  *(_DWORD *)(v6 + 4) |= 1u;
  v8 = v7 != 0 ? 0x20 : 0;
  if ( *(_BYTE *)(a1 + 144) )
  {
    v11 = *(_DWORD *)(v8 + v6 + 32);
    *(_DWORD *)(v8 + v6 + 32) = v11 | 0x4000000;
    *(_BYTE *)((v7 != 0 ? 0x20 : 0) + v6 + 39) = *(_BYTE *)(a1 + 148);
    if ( *(_DWORD *)(a1 + 20) == 2 )
    {
      if ( *(_DWORD *)(a1 + 152) > 1u )
      {
        *(_DWORD *)(v8 + v6 + 32) = v11 | 0x6000000;
      }
      v12 = v7 != 0 ? 0x20 : 0;
      *(_DWORD *)(v12 + v6 + 40) ^= (*(_DWORD *)(v12 + v6 + 40) ^ (*(_DWORD *)(a1 + 156) << 16)) & 0x30000;
    }
  }
  result = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(result + 736) & 0x2000000000000000LL) != 0 && !*(_BYTE *)(a1 + 144) )
  {
    v10 = *(_QWORD *)(a1 + 24);
    if ( v10 )
    {
      if ( *(int *)(a1 + 20) < 2 )
      {
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   v10,
                   off_1400701A8);
        if ( *(_DWORD *)(result + 152) > 1u )
        {
          *(_DWORD *)(v8 + v6 + 32) |= 0x2000000u;
        }
      }
    }
  }
  return result;
}
