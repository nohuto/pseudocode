/*
 * XREFs of hCreateSolidBrushInternal
 * Callers:
 *     GreCreateSolidBrush
 *     SetSysColor
 * Callees:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     bDeleteBrush
 *     HmgDecrementShareReferenceCountEx
 *     PopThreadGuardedObject
 */

unsigned __int64 __fastcall hCreateSolidBrushInternal(int a1, unsigned int a2, __int64 a3, int a4)
{
  struct HOBJ__ *v4; // rbx
  __int64 v5; // r9
  struct _BASEOBJECT *v7; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v8[4]; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+60h] [rbp-18h]

  v4 = 0LL;
  if ( a3 )
  {
    return a3 & -(__int64)((unsigned int)GreSetSolidBrushInternal(a3, a1, a2, 0) != 0);
  }
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)&v7, a1, 7u, a2, a4);
  if ( v7 )
  {
    v9 = 1;
    *((_DWORD *)v7 + 10) |= 4u;
    v4 = *(struct HOBJ__ **)v7;
    if ( v7 )
    {
      HmgDecrementShareReferenceCountEx(v7, 0LL);
      if ( !v9 )
      {
        bDeleteBrush(*(struct HOBJ__ **)v7, 0LL, 0LL, v5);
      }
      v7 = 0LL;
    }
  }
  PopThreadGuardedObject(v8);
  return (unsigned __int64)v4;
}
