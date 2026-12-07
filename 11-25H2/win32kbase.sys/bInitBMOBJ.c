/*
 * XREFs of bInitBMOBJ
 * Callers:
 *     InitializeGre
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     GreCreateBitmap
 *     HmgSetOwner
 */

struct HOBJ__ *__fastcall bInitBMOBJ(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  struct HOBJ__ *result; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // r9
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v4 = 0;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  result = (struct HOBJ__ *)GreCreateBitmap(1LL, 1LL, 1LL, 1LL, 0LL);
  v7 = (unsigned __int64)result;
  if ( result )
  {
    SURFREF::SURFREF((SURFREF *)v9, result, (struct Gre::Base::SESSION_GLOBALS *)v5);
    if ( v10 )
    {
      HmgSetOwner(*(_QWORD *)(v10 + 32), 0, 5);
      bSetStockObject(v7, 21LL, 0LL, v8);
      v4 = 1;
      *(_QWORD *)(v10 + 32) = v7 | 0x800000;
      *(_QWORD *)(v5 + 4264) = v10;
    }
    SURFREF::~SURFREF((SURFREF *)v9);
    return (struct HOBJ__ *)v4;
  }
  return result;
}
