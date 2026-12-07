/*
 * XREFs of IopLiveDumpInitRegistrySettings
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     IopGetRegistryBoolValue
 *     IopGetRegistryULongValue
 *     IopOpenRegistryKey
 *     ObCloseHandle
 */

NTSTATUS __fastcall IopLiveDumpInitRegistrySettings(__int64 a1)
{
  NTSTATUS result; // eax
  unsigned int RegistryULongValue; // eax
  int v4; // ecx
  unsigned __int64 v5; // rax
  unsigned int v6; // ecx
  __int16 RegistryBoolValue; // ax
  HANDLE v8; // rcx
  bool v9; // al
  HANDLE v10; // rcx
  char v11; // al
  HANDLE v12; // rcx
  __int16 v13; // ax
  HANDLE v14; // rcx
  __int16 v15; // ax
  HANDLE v16; // rcx
  int v17; // eax
  HANDLE v18; // rcx
  int v19; // eax
  HANDLE v20; // rcx
  UNICODE_STRING v21; // [rsp+30h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+18h] BYREF

  Handle = 0LL;
  v21.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\LiveDump";
  *(_QWORD *)&v21.Length = 7864438LL;
  result = IopOpenRegistryKey(&Handle, 0LL, &v21, 0x20019u, 0);
  if ( result >= 0 )
  {
    RegistryULongValue = IopGetRegistryULongValue(Handle, L"DumpFileSize");
    v4 = *(_DWORD *)(a1 + 80);
    if ( RegistryULongValue )
    {
      v5 = (unsigned __int64)RegistryULongValue << 20;
      v6 = v4 | 0x200;
    }
    else
    {
      v5 = 0LL;
      v6 = v4 & 0xFFFFFDFF;
    }
    *(_DWORD *)(a1 + 80) = v6;
    *(_QWORD *)(a1 + 1144) = v5;
    RegistryBoolValue = IopGetRegistryBoolValue(Handle, L"UtilizeIOSpace");
    v8 = Handle;
    *(_DWORD *)(a1 + 80) ^= ((unsigned __int16)*(_DWORD *)(a1 + 80) ^ (unsigned __int16)(RegistryBoolValue << 11)) & 0x800;
    v9 = IopGetRegistryBoolValue(v8, L"MirrorSystemPartitionOnly");
    v10 = Handle;
    *(_DWORD *)(a1 + 80) ^= ((unsigned __int8)*(_DWORD *)(a1 + 80) ^ (unsigned __int8)(32 * v9)) & 0x20;
    v11 = IopGetRegistryBoolValue(v10, L"EnableInstrumentation");
    v12 = Handle;
    *(_DWORD *)(a1 + 80) ^= ((unsigned __int8)*(_DWORD *)(a1 + 80) ^ (unsigned __int8)(v11 << 7)) & 0x80;
    v13 = IopGetRegistryBoolValue(v12, L"SkipDisablingInterrupts");
    v14 = Handle;
    *(_DWORD *)(a1 + 80) ^= ((unsigned __int16)*(_DWORD *)(a1 + 80) ^ (unsigned __int16)(v13 << 8)) & 0x100;
    v15 = IopGetRegistryBoolValue(v14, L"EnableDynamicLowMemoryThreshold");
    v16 = Handle;
    *(_DWORD *)(a1 + 80) ^= ((unsigned __int16)*(_DWORD *)(a1 + 80) ^ (unsigned __int16)(v15 << 13)) & 0x2000;
    v17 = IopGetRegistryBoolValue(v16, L"EnableAdditionalEventTracing");
    v18 = Handle;
    *(_DWORD *)(a1 + 80) ^= (*(_DWORD *)(a1 + 80) ^ (v17 << 17)) & 0x20000;
    v19 = IopGetRegistryBoolValue(v18, L"EnableIoSpaceCorruptionDetection");
    v20 = Handle;
    *(_DWORD *)(a1 + 80) ^= (*(_DWORD *)(a1 + 80) ^ (v19 << 18)) & 0x40000;
    result = *(_DWORD *)(a1 + 80) ^ (*(_DWORD *)(a1 + 80) ^ (IopGetRegistryBoolValue(
                                                               v20,
                                                               L"EnableIoSpaceWriteProtection") << 19)) & 0x80000;
    *(_DWORD *)(a1 + 80) = result;
  }
  else
  {
    *(_DWORD *)(a1 + 80) &= 0xFFFDD45F;
  }
  if ( Handle )
  {
    return ObCloseHandle(Handle, 0);
  }
  return result;
}
