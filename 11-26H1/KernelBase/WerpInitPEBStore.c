/*
 * XREFs of WerpInitPEBStore @ 0x1800A7A7C
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800A601C (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterMetadata @ 0x1800A65FC (WerpRegisterMetadata.c)
 *     WerpRegisterMemoryBlockInternal @ 0x1800A6C40 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x1800A701C (WerpRegisterFile.c)
 *     WerpRegisterRestart @ 0x1800A8AFC (WerpRegisterRestart.c)
 *     WerpSetFlags @ 0x1800A8EBC (WerpSetFlags.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x1800A977C (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012C24C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x18015FC84 (WerpRegisterDumpCollection.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x1800A87AC (-WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 *     VirtualFreeEx @ 0x1800A98B0 (VirtualFreeEx.c)
 */

__int64 WerpInitPEBStore()
{
  struct _PEB *v0; // rax
  struct _PEB *v1; // rdi
  int v2; // ebx
  int v3; // eax
  char *v4; // rsi
  __int64 v5; // r9
  const wchar_t *v6; // r10
  __int64 v7; // rdx
  wchar_t *v8; // rcx
  int v9; // r8d
  __int64 v10; // rax
  wchar_t v11; // r11
  const CHAR *v12; // r8
  PVOID WerRegistrationData; // rdx
  __int64 AllocationType; // [rsp+20h] [rbp-58h]
  PVOID BaseAddress; // [rsp+80h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+88h] [rbp+10h] BYREF
  struct _PEB *v18; // [rsp+90h] [rbp+18h]

  v0 = WerpCurrentPeb();
  v1 = v0;
  if ( v0 )
  {
    v2 = -2147467259;
    v18 = v0;
    if ( (int)WerpAcquirePebLock() < 0 )
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        654);
      return (unsigned int)v2;
    }
    if ( !v1->WerRegistrationData )
    {
      RegionSize = 2408LL;
      BaseAddress = 0LL;
      v3 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x3000u, 4u);
      if ( v3 < 0 )
      {
        BaseSetLastNTError(v3);
        v4 = 0LL;
      }
      else
      {
        v4 = (char *)BaseAddress;
      }
      v1->WerRegistrationData = v4;
      if ( !v4 )
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR VirtualAlloc failed\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          672);
        v2 = -2147024882;
        goto LABEL_23;
      }
      if ( !*((_WORD *)v4 + 1164) && (int)WerpHeapCreate((struct WER_HEAP_MAIN_HEADER *)(v4 + 2328)) < 0 )
      {
        LODWORD(AllocationType) = 690;
        v12 = "WER/CrashAPI/%u:%u: ERROR WerpHeapInitialize failed\n";
LABEL_19:
        DbgPrintEx(0x96u, 0, v12, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), AllocationType);
        goto LABEL_23;
      }
      v5 = 2147483646LL;
      v6 = L"PEB_SIGNATURE";
      v7 = 14LL;
      v8 = (wchar_t *)(v4 + 4);
      v9 = 0;
      v10 = 0LL;
      while ( v7 )
      {
        if ( !v5 )
          goto LABEL_13;
        v11 = *v6;
        if ( !*v6 )
          goto LABEL_13;
        ++v6;
        *v8++ = v11;
        --v7;
        --v5;
        ++v10;
      }
      --v8;
      v9 = -2147024774;
LABEL_13:
      *v8 = 0;
      if ( v9 < 0 )
      {
        LODWORD(AllocationType) = 699;
        v12 = "WER/CrashAPI/%u:%u: ERROR Could not set the peb signature\n";
        goto LABEL_19;
      }
      *(_DWORD *)v4 = 2408;
    }
    v2 = 0;
LABEL_23:
    if ( v2 < 0 )
    {
      WerRegistrationData = v1->WerRegistrationData;
      if ( WerRegistrationData )
      {
        VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, WerRegistrationData, 0LL, 0x8000u);
        v1->WerRegistrationData = 0LL;
      }
    }
    RtlReleasePebLock();
    return (unsigned int)v2;
  }
  DbgPrintEx(
    0x96u,
    0,
    "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    648);
  return 2147500037LL;
}
