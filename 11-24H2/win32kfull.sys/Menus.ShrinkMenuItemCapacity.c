/*
 * XREFs of Menus::ShrinkMenuItemCapacity
 * Callers:
 *     Menus::DeleteItem
 * Callees:
 *     DesktopAlloc
 *     memmove
 *     memset_0
 *     Menus::FreeOrDeferUMenuAllocation
 */

char __fastcall Menus::ShrinkMenuItemCapacity(__int64 a1, __int64 a2)
{
  char *v2; // rax
  unsigned int v4; // esi
  unsigned int v5; // edx
  int v7; // ecx
  unsigned __int64 v8; // rbp
  char *v9; // rbx
  void *v10; // rbp
  __int64 v11; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v2 = (char *)&retaddr;
  v4 = 8;
  v5 = *(_DWORD *)(a2 + 60);
  if ( v5 > 8 )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 44LL);
    LOBYTE(v2) = v5 - v7;
    if ( v5 - v7 >= 0xA )
    {
      LODWORD(v2) = (v7 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v2 < 8 || (v4 = (v7 + 7) & 0xFFFFFFF8, (unsigned int)v2 < v5) )
      {
        v8 = 112LL * v4;
        LOBYTE(v2) = -1;
        if ( v8 <= 0xFFFFFFFF )
        {
          v2 = (char *)DesktopAlloc(a1, v8, 1852140885LL);
          v9 = v2;
          if ( v2 )
          {
            memset_0(v2, 0, (unsigned int)v8);
            v10 = *(void **)(a2 + 88);
            if ( !v10 )
            {
              goto LABEL_12;
            }
            v11 = *(unsigned int *)(*(_QWORD *)(a2 + 40) + 44LL);
            if ( (_DWORD)v11 )
            {
              memmove(v9, *(const void **)(a2 + 88), 112 * v11);
            }
            if ( (unsigned int)Menus::FreeOrDeferUMenuAllocation(a2, v10) )
            {
LABEL_12:
              v2 = *(char **)(a2 + 40);
              *(_QWORD *)(a2 + 88) = v9;
              *((_QWORD *)v2 + 4) = &v9[-*(_QWORD *)(a1 + 16)];
              *(_DWORD *)(a2 + 60) = v4;
            }
            else
            {
              LOBYTE(v2) = RtlFreeHeap(*(PVOID *)(a1 + 136), 0, v9);
            }
          }
        }
      }
    }
  }
  return (char)v2;
}
