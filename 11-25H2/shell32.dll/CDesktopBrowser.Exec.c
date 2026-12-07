/*
 * XREFs of ?Exec@CDesktopBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::Exec(
        CDesktopBrowser *this,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  LONG v6; // r9d
  __int64 v8; // rax

  v6 = 0;
  if ( !a2 )
  {
    return 2147746048LL;
  }
  v8 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
  {
    v8 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
  }
  if ( v8 || a3 != 25 || a5->vt != 3 || a5->lVal != 2 )
  {
    return 2147746048LL;
  }
  a6->vt = 3;
  LOBYTE(v6) = *((_BYTE *)this + 229) == 0;
  a6->lVal = v6;
  return 0LL;
}
