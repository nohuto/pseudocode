/*
 * XREFs of DeriveCapabilitySidsFromName @ 0x180106F30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 */

BOOL __cdecl DeriveCapabilitySidsFromName(
        LPCWSTR CapName,
        PSID **CapabilityGroupSids,
        DWORD *CapabilityGroupSidCount,
        PSID **CapabilitySids,
        DWORD *CapabilitySidCount)
{
  HLOCAL v8; // rbp
  PSID *v9; // rdi
  HLOCAL v10; // rax
  void *v11; // rsi
  int v12; // eax
  PSID *v13; // rax
  BOOL v14; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, CapName);
  v8 = LocalAlloc(0x40u, 0x30uLL);
  if ( !v8 )
    return 0;
  v9 = 0LL;
  v10 = LocalAlloc(0x40u, 0x2CuLL);
  v11 = v10;
  if ( v10 )
  {
    v12 = RtlDeriveCapabilitySidsFromName(&DestinationString, v10, v8);
    if ( v12 < 0 )
    {
      BaseSetLastNTError(v12);
    }
    else
    {
      v9 = (PSID *)LocalAlloc(0x40u, 8uLL);
      if ( v9 )
      {
        v13 = (PSID *)LocalAlloc(0x40u, 8uLL);
        if ( v13 )
        {
          v14 = 1;
          *v9 = v11;
          *v13 = v8;
          *CapabilityGroupSidCount = 1;
          *CapabilitySidCount = 1;
          *CapabilityGroupSids = v9;
          *CapabilitySids = v13;
          return v14;
        }
      }
    }
  }
  v14 = 0;
  LocalFree(v8);
  if ( v11 )
    LocalFree(v11);
  if ( v9 )
    LocalFree(v9);
  return v14;
}
