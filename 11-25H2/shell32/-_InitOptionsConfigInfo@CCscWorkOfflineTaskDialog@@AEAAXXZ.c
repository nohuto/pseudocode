/*
 * XREFs of ?_InitOptionsConfigInfo@CCscWorkOfflineTaskDialog@@AEAAXXZ @ 0x1804698CC
 * Callers:
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x180469998 (-_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CCscWorkOfflineTaskDialog::_InitOptionsConfigInfo(CCscWorkOfflineTaskDialog *this)
{
  _DWORD *v1; // rbx

  v1 = (_DWORD *)((char *)this + 184);
  memset_0((char *)this + 184, 0, 0xA0uLL);
  *(_QWORD *)((char *)this + 188) = *(_QWORD *)this;
  *(_QWORD *)((char *)this + 196) = g_hinst;
  *((_QWORD *)this + 31) = (char *)this + 344;
  *v1 = 160;
  *(_QWORD *)((char *)this + 324) = CCscWorkOfflineTaskDialog::_OptionsCallbackProc;
  *((_DWORD *)this + 51) = 4120;
  *((_DWORD *)this + 61) = 3;
  *((_DWORD *)this + 52) = 8;
  *((_DWORD *)this + 64) = 2;
  *(_QWORD *)((char *)this + 212) = 49890LL;
  *(_QWORD *)((char *)this + 220) = 0xFFFFLL;
  *(_QWORD *)((char *)this + 228) = 49892LL;
  *(_QWORD *)((char *)this + 236) = 49893LL;
  *(_QWORD *)((char *)this + 332) = this;
}
