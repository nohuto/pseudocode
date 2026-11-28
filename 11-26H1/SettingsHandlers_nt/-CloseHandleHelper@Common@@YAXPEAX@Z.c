/*
 * XREFs of ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18026DFE0
 * Callers:
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x18026D674 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180273124 (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::CloseHandleHelper(Common *this, void *a2)
{
  if ( (unsigned __int64)this - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(this);
}
