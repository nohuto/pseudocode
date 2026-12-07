/*
 * XREFs of rimStoreRawDataBlock
 * Callers:
 *     RIMStoreRawDataInPointerDeviceFrame
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall rimStoreRawDataBlock(__int64 a1, __int64 a2, const void *a3, unsigned int a4, __int64 a5, _DWORD *a6)
{
  SIZE_T v6; // rbp
  int v8; // eax
  __int64 v9; // rbx
  void *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax

  v6 = a4;
  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 347);
  }
  *a6 = 0;
  if ( a3 )
  {
    v8 = *(_DWORD *)(a5 + 48);
    *a6 = v8 + 1;
    if ( v8 != -1 )
    {
      v9 = Win32AllocPoolZInitImpl(256LL, 0x18uLL, 1685222226LL);
      if ( v9 )
      {
        v12 = Win32AllocPoolZInitImpl(256LL, v6, 1685222226LL);
        *(_QWORD *)(v9 + 8) = v12;
        if ( v12 )
        {
          v10 = *(void **)(v9 + 8);
          *(_DWORD *)v9 = *a6;
          *(_DWORD *)(v9 + 4) = v6;
          memmove(v10, a3, v6);
          *(_QWORD *)(v9 + 16) = 0LL;
          v11 = *(_QWORD *)(a5 + 64);
          if ( v11 )
          {
            *(_QWORD *)(v11 + 16) = v9;
          }
          else
          {
            if ( *(_DWORD *)(a5 + 48) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 390);
            }
            if ( *(_QWORD *)(a5 + 56) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 391);
            }
            *(_QWORD *)(a5 + 56) = v9;
          }
          *(_QWORD *)(a5 + 64) = v9;
          *(_DWORD *)(a5 + 48) = *a6;
        }
        else
        {
          GreDeleteFastMutex((char *)v9);
        }
      }
    }
  }
}
