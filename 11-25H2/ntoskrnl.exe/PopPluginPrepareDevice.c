/*
 * XREFs of PopPluginPrepareDevice
 * Callers:
 *     PoFxPrepareDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 */

char __fastcall PopPluginPrepareDevice(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  __int64 v2; // r8
  char v3; // bl
  __int128 *v5; // rdi
  unsigned int v6; // esi
  __int64 v7; // rax
  char v8; // al
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(BugCheckParameter3 + 96);
  v3 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( v2 )
  {
    if ( (*(_DWORD *)(BugCheckParameter3 + 24) & 0x8000000) != 0 )
    {
      v5 = &v11;
      *(_QWORD *)&v12 = *(_QWORD *)(a2 + 32);
      v6 = 144;
      v7 = *(_QWORD *)(a2 + 16);
      *(_QWORD *)&v11 = a2 + 128;
      *((_QWORD *)&v12 + 1) = *(_QWORD *)(v7 + 32);
      v8 = guard_dispatch_icall_no_overrides(144LL, &v11);
    }
    else
    {
      *(_QWORD *)&v10 = a2 + 128;
      v5 = &v10;
      v6 = 1;
      v8 = guard_dispatch_icall_no_overrides(1LL, &v10);
    }
    if ( !v8 )
    {
      PopFxBugCheck(0x605uLL, v6, BugCheckParameter3, 0LL);
    }
    return *((_BYTE *)v5 + 8);
  }
  return v3;
}
