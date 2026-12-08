/*
 * XREFs of LdrpInitShimEngine
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpBuildSystem32FileName
 *     LdrpDereferenceModule
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     LdrpLoadShimEngine
 *     LdrpLogInternal
 *     LdrpPinModule
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 *     RtlFreeHeap
 *     RtlpSysVolFree
 */

int __fastcall LdrpInitShimEngine(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  char *v5; // rbx
  _LDR_DATA_TABLE_ENTRY *v6; // rcx
  int ShimEngineInterface; // eax
  _WORD *v8; // rax
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-D0h] BYREF
  PVOID v11; // [rsp+40h] [rbp-C0h] BYREF
  const void *v12[3]; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v13; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v14[128]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[128]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v16[512]; // [rsp+1F0h] [rbp+F0h] BYREF

  v12[0] = (const void *)1572886;
  v12[1] = L"apphelp.dll";
  memset_thunk_772440563353939046(v15, 0, 0x80uLL);
  v11 = 0LL;
  memset_thunk_772440563353939046(&v13, 0, 0x110uLL);
  *(_DWORD *)&v13.Length = 0x1000000;
  v14[0] = 0;
  v13.Buffer = v14;
  *(_OWORD *)BaseAddress = 0LL;
  v2 = LdrpBuildSystem32FileName(&v13.Length, v12);
  if ( v2 < 0 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      3683LL,
      "LdrpInitShimEngine",
      0,
      "Building shim engine DLL system32 filename failed with status 0x%08lx\n",
      v2,
      BaseAddress[0],
      BaseAddress[1]);
  }
  else
  {
    LdrpInitializeDllPath(0LL, 16385LL, (__int64)v15);
    v3 = LdrpLoadDll(&v13, (__int64)v15, 0, (__int64 *)&v11);
    LdrpReleaseDllPath((__int64)v15, v4);
    if ( v3 < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        3702LL,
        "LdrpInitShimEngine",
        0,
        "Loading the shim engine DLL failed with status 0x%08lx\n",
        v3,
        BaseAddress[0],
        BaseAddress[1]);
    }
    else
    {
      v5 = (char *)v11;
      v6 = (_LDR_DATA_TABLE_ENTRY *)v11;
      *((_DWORD *)v11 + 26) |= 0x100u;
      g_pShimEngineModule = v6->DllBase;
      LdrpPinModule(v6);
      LdrpDereferenceModule(v5);
      ShimEngineInterface = LdrpGetShimEngineInterface();
      if ( ShimEngineInterface < 0 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          3716LL,
          "LdrpInitShimEngine",
          0,
          "Getting the shim engine exports failed with status 0x%08lx\n",
          ShimEngineInterface,
          BaseAddress[0],
          BaseAddress[1]);
      }
      else
      {
        BaseAddress[1] = v16;
        LODWORD(BaseAddress[0]) = 0x2000000;
        if ( ((int (__fastcall *)(PVOID *, __int64, __int64))(__ROR8__(
                                                                g_pfnSE_InitializeEngine,
                                                                64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
               BaseAddress,
               LdrpImageEntry + 72,
               a1) >= 0 )
        {
          LdrpLoadShimEngine((wchar_t *)BaseAddress[1]);
          if ( BaseAddress[1] != v16 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress[1]);
          }
        }
      }
    }
  }
  v8 = v14;
  if ( v14 != v13.Buffer )
  {
    LODWORD(v8) = RtlpSysVolFree(v13.Buffer);
  }
  return (int)v8;
}
