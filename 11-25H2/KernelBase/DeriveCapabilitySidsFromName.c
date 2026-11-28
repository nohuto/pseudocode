/*
 * XREFs of DeriveCapabilitySidsFromName @ 0x180103BA0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl DeriveCapabilitySidsFromName(
        LPCWSTR CapName,
        PSID **CapabilityGroupSids,
        DWORD *CapabilityGroupSidCount,
        PSID **CapabilitySids,
        DWORD *CapabilitySidCount)
{
  BOOL v8; // ebx
  PSID *v9; // rdi
  HLOCAL v10; // rbp
  HLOCAL v11; // rax
  void *v12; // rsi
  int v13; // eax
  PSID *v14; // rax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF

  v8 = 1;
  v9 = 0LL;
  UnicodeString = 0LL;
  RtlInitUnicodeString(&UnicodeString, CapName);
  v10 = LocalAlloc(0x40u, 0x30uLL);
  if ( !v10 )
    return 0;
  v11 = LocalAlloc(0x40u, 0x2CuLL);
  v12 = v11;
  if ( v11 )
  {
    v13 = RtlDeriveCapabilitySidsFromName(&UnicodeString, v11, v10);
    if ( v13 < 0 )
    {
      BaseSetLastNTError(v13);
    }
    else
    {
      v9 = (PSID *)LocalAlloc(0x40u, 8uLL);
      if ( v9 )
      {
        v14 = (PSID *)LocalAlloc(0x40u, 8uLL);
        if ( v14 )
        {
          *v9 = v12;
          *v14 = v10;
          *CapabilityGroupSidCount = 1;
          *CapabilitySidCount = 1;
          *CapabilityGroupSids = v9;
          *CapabilitySids = v14;
          return v8;
        }
      }
    }
  }
  v8 = 0;
  LocalFree(v10);
  if ( v12 )
    LocalFree(v12);
  if ( v9 )
    LocalFree(v9);
  return v8;
}
