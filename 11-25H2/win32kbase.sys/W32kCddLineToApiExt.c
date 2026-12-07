/*
 * XREFs of ?W32kCddLineToApiExt@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@KPEAU_W32KCDD_ENG_CALLBACKS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     W32kCddLineTo
 */

__int64 __fastcall W32kCddLineToApiExt(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        struct _BRUSHOBJ *a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        struct _RECTL *a8,
        unsigned int a9,
        struct _W32KCDD_ENG_CALLBACKS *a10)
{
  unsigned int v10; // edi
  unsigned int v14; // ebx
  int (*v15)(void); // rax

  v10 = a4;
  v14 = 0;
  v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 512LL);
  if ( v15 && v15() >= 0 )
  {
    return (unsigned int)W32kCddLineTo(
                           (__int64)a1,
                           (__int64)a2,
                           (__int64)a3,
                           v10,
                           a5,
                           a6,
                           a7,
                           (__int64)a8,
                           a9,
                           (__int64)a10);
  }
  return v14;
}
