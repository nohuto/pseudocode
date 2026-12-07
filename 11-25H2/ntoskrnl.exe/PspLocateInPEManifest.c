/*
 * XREFs of PspLocateInPEManifest
 * Callers:
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     LdrResSearchResource
 *     MiSectionControlArea
 */

NTSTATUS __fastcall PspLocateInPEManifest(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  NTSTATUS result; // eax
  int v5; // eax
  __int16 v6; // ax
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 ResourcePath[5]; // [rsp+40h] [rbp-28h] BYREF
  ULONG_PTR ResourceLength; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 688);
  if ( *(_QWORD *)(a1 + 784) )
  {
    v6 = *(_WORD *)(a1 + 1772);
    if ( v6 == 332 || v6 == 452 )
    {
      v7 = *(_QWORD *)(a1 + 680);
      if ( !v7 )
      {
        return STATUS_ACCESS_VIOLATION;
      }
      v8 = MiSectionControlArea(v7);
      if ( (*(_DWORD *)(v8 + 56) & 0x20) == 0 )
      {
        return STATUS_ACCESS_VIOLATION;
      }
      if ( !*(_QWORD *)(v8 + 144) )
      {
        v3 |= 1uLL;
      }
    }
  }
  ResourcePath[2] = 0LL;
  ResourceLength = 0LL;
  ResourcePath[0] = 24LL;
  ResourcePath[1] = 1LL;
  result = LdrResSearchResource((PVOID)v3, ResourcePath, 3u, 0x30u, (PVOID *)(a2 + 304), &ResourceLength, 0LL, 0LL);
  if ( result < 0 )
  {
    if ( result == STATUS_RESOURCE_LANG_NOT_FOUND || (unsigned int)(result + 1073741687) <= 2 )
    {
      return 0;
    }
  }
  else
  {
    v5 = ResourceLength;
    if ( ResourceLength <= 0xFFFFFFFF )
    {
      *(_BYTE *)(a2 + 16) |= 0x20u;
      *(_DWORD *)(a2 + 312) = v5;
      *(_DWORD *)(*(_QWORD *)(a2 + 216) + 8LL) |= 0x2000u;
      return 0;
    }
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  return result;
}
