/*
 * XREFs of ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DPA_Create
 *     DPA_InsertPtr
 *     memset_0
 */

__int64 __fastcall CModifiedState::_AppendEntryForMonitor(CModifiedState *this, char *a2, char *a3)
{
  int v6; // ebx
  char *v7; // rax
  char *v8; // rdi
  struct _DPA *v9; // rax

  v6 = -2147024882;
  v7 = (char *)operator new(0x308uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x308uLL);
    v6 = StringCchCopyW(v8 + 520, 128LL, a2);
    if ( v6 >= 0 )
    {
      if ( !a3 || (v6 = StringCchCopyW(v8, 260LL, a3), v6 >= 0) )
      {
        v9 = (struct _DPA *)*((_QWORD *)this + 2);
        if ( v9 || (v9 = DPA_Create(4), (*((_QWORD *)this + 2) = v9) != 0LL) )
        {
          if ( DPA_InsertPtr(v9, 0x7FFFFFFF, v8) != -1 )
          {
            return 0;
          }
        }
        v6 = -2147024882;
      }
    }
    operator delete(v8, (const struct std::nothrow_t *)0x308);
  }
  return (unsigned int)v6;
}
