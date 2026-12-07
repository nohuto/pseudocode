/*
 * XREFs of NtUserfnINCBOXSTRING
 * Callers:
 *     <none>
 * Callees:
 *     ?_InBoxString@@YA_JJPEAUtagWND@@I_K_J1KH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserfnINCBOXSTRING(
        struct tagWND *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        _BYTE *a5,
        char a6,
        int a7)
{
  unsigned int v9; // esi

  v9 = a2;
  PtiCurrent((__int64)a1, a2);
  return _InBoxString(674LL, a1, v9, a3, a4, a5, a6, a7);
}
