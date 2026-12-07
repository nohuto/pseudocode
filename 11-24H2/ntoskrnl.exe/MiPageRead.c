/*
 * XREFs of MiPageRead
 * Callers:
 *     MiPfExecuteReadList
 *     MiReadImageHeaders
 * Callees:
 *     IoPageReadEx
 */

NTSTATUS __fastcall MiPageRead(
        struct _FILE_OBJECT *a1,
        struct _MDL *a2,
        LARGE_INTEGER *a3,
        struct _KEVENT *a4,
        struct _IO_STATUS_BLOCK *a5,
        char a6,
        __int64 a7)
{
  return IoPageReadEx(a1, a2, a3, a4, a5, a6, a7);
}
