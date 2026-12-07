/*
 * XREFs of HalpAllocateScratchMemory
 * Callers:
 *     HalpKdSetupDebuggingDevice
 * Callees:
 *     HalpAllocPhysicalMemory
 *     HalpMapPhysicalMemory64
 */

__int64 __fastcall HalpAllocateScratchMemory(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  unsigned int v4; // esi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 192);
  if ( v3 && !*(_QWORD *)(a2 + 184) )
  {
    if ( !*(_QWORD *)(a2 + 176) )
    {
      *(_QWORD *)(a2 + 176) = -1LL;
    }
    HIDWORD(v9) = 0;
    if ( *(_DWORD *)(a2 + 180) )
    {
      LODWORD(v9) = -1;
    }
    else
    {
      LODWORD(v9) = *(_DWORD *)(a2 + 176);
    }
    v4 = (v3 >> 12) + ((v3 & 0xFFF) != 0);
    v5 = HalpAllocPhysicalMemory(a1, &v9, v4, 0);
    v6 = v5;
    if ( !v5 )
    {
      return 3221225626LL;
    }
    v8 = HalpMapPhysicalMemory64(v5, v4, 0, 4u);
    *(_BYTE *)(a2 + 17) |= 1u;
    *(_QWORD *)(a2 + 184) = v8;
    *(_QWORD *)(a2 + 168) = v6;
  }
  return 0LL;
}
