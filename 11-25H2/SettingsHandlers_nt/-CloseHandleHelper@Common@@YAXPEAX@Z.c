/*
 * XREFs of ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18005C9D0
 * Callers:
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x1802C0C78 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::CloseHandleHelper(Common *this, void *a2)
{
  if ( (unsigned __int64)this - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(this);
}
