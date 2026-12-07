/*
 * XREFs of ?PffDuplicateFileHandle@@YAJPEAVPFF@@PEAU_EPROCESS@@1PEAPEAX@Z
 * Callers:
 *     ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 * Callees:
 *     ??0FileObj@Gre@@QEAA@PEBG_N@Z
 */

__int64 __fastcall PffDuplicateFileHandle(struct PFF *a1, struct _EPROCESS *a2, struct _EPROCESS *a3, void **a4)
{
  __int64 v4; // rax
  HANDLE v6; // rbx
  __int64 v8; // rdx
  PHANDLE v9; // rax
  unsigned int v10; // edi
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  v4 = *((_QWORD *)a1 + 26);
  v6 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 48LL);
  if ( !v8 )
  {
    v9 = Gre::FileObj::FileObj(&Handle, *(const unsigned __int16 **)(*(_QWORD *)v4 + 80LL), 0);
    v6 = *v9;
    *v9 = 0LL;
    if ( Handle )
    {
      ZwClose(Handle);
    }
    Handle = 0LL;
    v8 = (__int64)v6;
    if ( !v6 )
    {
      return 3221225506LL;
    }
  }
  v10 = ObDuplicateObject((__int64)a3, v8, (__int64)a2);
  if ( v6 )
  {
    ZwClose(v6);
  }
  return v10;
}
