/*
 * XREFs of Menus::EnsureMenuItemCapacity
 * Callers:
 *     Menus::InsertItem
 * Callees:
 *     DesktopAlloc
 *     memmove
 *     memset_0
 *     Menus::FreeOrDeferUMenuAllocation
 *     UserSetLastError
 */

char __fastcall Menus::EnsureMenuItemCapacity(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbp
  unsigned int v7; // esi
  unsigned __int64 v8; // r14
  char *v9; // rbx
  void *v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rax

  v4 = a3;
  if ( a3 <= *(_DWORD *)(a2 + 60) )
  {
    return 1;
  }
  v7 = (a3 + 7) & 0xFFFFFFF8;
  v8 = 112LL * v7;
  if ( v8 <= 0xFFFFFFFF
    && ((v9 = (char *)DesktopAlloc(a1, v8, 1852140885LL)) != 0LL
     || v7 != (_DWORD)v4
     && (LODWORD(v8) = 112 * v4, (unsigned __int64)(112 * v4) <= 0xFFFFFFFF)
     && (v7 = v4, (v9 = (char *)DesktopAlloc(a1, v8, 1852140885LL)) != 0LL)) )
  {
    memset_0(v9, 0, (unsigned int)v8);
    v10 = *(void **)(a2 + 88);
    v11 = a2 + 40;
    if ( !v10
      || (memmove(v9, *(const void **)(a2 + 88), 112LL * *(unsigned int *)(*(_QWORD *)v11 + 44LL)),
          (unsigned int)Menus::FreeOrDeferUMenuAllocation(a2, v10)) )
    {
      v12 = *(_QWORD *)v11;
      *(_QWORD *)(a2 + 88) = v9;
      *(_QWORD *)(v12 + 32) = &v9[-*(_QWORD *)(a1 + 16)];
      *(_DWORD *)(a2 + 60) = v7;
      return 1;
    }
    RtlFreeHeap(*(PVOID *)(a1 + 136), 0, v9);
  }
  else
  {
    UserSetLastError(8);
  }
  return 0;
}
