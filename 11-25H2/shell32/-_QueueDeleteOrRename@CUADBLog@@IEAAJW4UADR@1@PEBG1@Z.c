/*
 * XREFs of ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x180521D98
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1805213EC (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18052173C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x180521968 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CUADBLog::_QueueDeleteOrRename(__int64 a1, int a2, char *a3, char *a4)
{
  int v8; // ebx
  char *v9; // rax
  char *v10; // rsi
  unsigned int v11; // r10d
  char *v12; // rdi
  struct _DPA *v13; // rax

  v8 = -2147024882;
  v9 = (char *)operator new(0x414uLL);
  v10 = v9;
  if ( v9 )
  {
    memset_0(v9, 0, 0x414uLL);
    *(_DWORD *)v10 = a2;
    v8 = StringCchCopyW(v10 + 4, 260LL, a3);
    v12 = v10;
    if ( v8 < 0 )
      goto LABEL_11;
    if ( a2 == 1 )
    {
      v8 = StringCchCopyW(v10 + 524, v11, a4);
      if ( v8 < 0 )
        goto LABEL_11;
    }
    if ( ((EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48)), v13 = *(struct _DPA **)(a1 + 1192), v12 = v10, v13)
       || (v13 = DPA_Create(1), (*(_QWORD *)(a1 + 1192) = v13) != 0LL))
      && DPA_InsertPtr(v13, 0x7FFFFFFF, v10) != -1 )
    {
      v8 = 0;
      v12 = 0LL;
    }
    else
    {
      v8 = -2147024882;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    if ( v12 )
LABEL_11:
      operator delete(v12, (const struct std::nothrow_t *)0x414);
  }
  return (unsigned int)v8;
}
