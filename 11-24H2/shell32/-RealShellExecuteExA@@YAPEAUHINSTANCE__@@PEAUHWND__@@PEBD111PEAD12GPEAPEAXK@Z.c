/*
 * XREFs of ?RealShellExecuteExA@@YAPEAUHINSTANCE__@@PEAUHWND__@@PEBD111PEAD12GPEAPEAXK@Z @ 0x1802424F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HINSTANCE __fastcall RealShellExecuteExA(
        HWND a1,
        const char *a2,
        const char *a3,
        const char *a4,
        const char *a5,
        char *a6,
        const char *a7,
        char *a8,
        unsigned __int16 a9,
        void **a10,
        unsigned int a11)
{
  return __imp_?RealShellExecuteExA@@YAPEAUHINSTANCE__@@PEAUHWND__@@PEBD111PEAD12GPEAPEAXK@Z(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11);
}
