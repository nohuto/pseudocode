/*
 * XREFs of HvpAdjustBitmap
 * Callers:
 *     HvpAdjustHiveFreeDisplay
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpAllocate
 *     memmove
 *     memset_0
 *     RtlClearBits
 */

__int64 __fastcall HvpAdjustBitmap(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r14
  ULONG v4; // ebx
  unsigned int v6; // esi
  unsigned int v7; // edi
  unsigned int v8; // edi
  ULONG v9; // edx
  PVOID v10; // rax
  void *v11; // rbp
  const void *v12; // r15
  unsigned int v14; // eax

  v3 = a3 + 8;
  v4 = a2 >> 12;
  v6 = 256;
  v7 = ((a2 >> 12) + 7) >> 3;
  if ( v7 )
  {
    v8 = (v7 + 255) & 0xFFFFFF00;
  }
  else
  {
    v8 = 256;
  }
  v9 = *(_DWORD *)v3;
  if ( *(_DWORD *)v3 )
  {
    v14 = (v9 + 7) >> 3;
    if ( v14 )
    {
      v6 = (v14 + 255) & 0xFFFFFF00;
    }
  }
  else
  {
    v6 = 0;
  }
  if ( v8 <= *(_DWORD *)a3 )
  {
    *(_DWORD *)v3 = v4;
    if ( v9 < v4 )
    {
      RtlClearBits((PRTL_BITMAP)(a3 + 8), v9, v4 - v9);
    }
    return 0LL;
  }
  if ( *(PVOID (__fastcall **)(__int64, char, ULONG))(a1 + 24) == CmpAllocate )
  {
    v10 = CmpAllocate(v8, 1, 0x39334D43u);
  }
  else
  {
    v10 = (PVOID)guard_dispatch_icall_no_overrides(v8);
  }
  v11 = v10;
  if ( v10 )
  {
    *(_DWORD *)a3 = v8;
    v12 = *(const void **)(v3 + 8);
    memset_0(v10, 0, v8);
    *(_DWORD *)v3 = v4;
    *(_QWORD *)(v3 + 8) = v11;
    if ( v12 )
    {
      memmove(v11, v12, v6);
      guard_dispatch_icall_no_overrides(v12);
    }
    return 0LL;
  }
  return 3221225626LL;
}
