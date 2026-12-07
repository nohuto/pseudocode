/*
 * XREFs of ?UmfdEscPATHOBJ_bCommonTo@@YAHP6AHPEAU_PATHOBJ@@PEAU_POINTFIX@@K@Z01K@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     memmove
 *     PALLOCNOZ
 */

__int64 __fastcall UmfdEscPATHOBJ_bCommonTo(
        int (*a1)(struct _PATHOBJ *, struct _POINTFIX *, unsigned int),
        struct _PATHOBJ *a2,
        struct _POINTFIX *a3,
        unsigned int a4)
{
  unsigned __int64 v7; // rbx
  struct UmfdTls *v8; // rax
  __int64 v9; // r14
  void *v10; // rsi
  unsigned int v11; // ebx

  v7 = 8LL * a4;
  if ( v7 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v8 = UmfdTls::EnsureTls((__int64)a1, (__int64)a2);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = *((_QWORD *)v8 + 6);
  if ( !v9 )
  {
    return 0LL;
  }
  v10 = (void *)PALLOCNOZ(v7, 1801733703LL);
  if ( !v10 )
  {
    return 0LL;
  }
  if ( (_DWORD)v7 )
  {
    if ( ((unsigned __int8)a3 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  memmove(v10, a3, (unsigned int)v7);
  v11 = ((__int64 (__fastcall *)(__int64, void *, _QWORD))a1)(v9, v10, a4);
  Win32FreePool(v10);
  return v11;
}
