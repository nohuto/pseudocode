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

unsigned __int64 __fastcall hCreateSolidBrushInternal(int a1, int a2, __int64 a3, int a4)
{
  struct HOBJ__ *v4; // rbx
  struct _BASEOBJECT *v6; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+60h] [rbp-18h]

  v4 = 0LL;
  if ( a3 )
  {
    return a3 & -(__int64)((unsigned int)GreSetSolidBrushInternal(a3, a1, a2, 0) != 0);
  }
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)&v6, a1, 7u, a2, a4);
  if ( v6 )
  {
    v8 = 1;
    *((_DWORD *)v6 + 10) |= 4u;
    v4 = *(struct HOBJ__ **)v6;
    if ( v6 )
    {
      HmgDecrementShareReferenceCountEx(v6, 0LL);
      if ( !v8 )
      {
        bDeleteBrush(*(struct HOBJ__ **)v6, 0, 0);
      }
      v6 = 0LL;
    }
  }
  PopThreadGuardedObject(v7);
  return (unsigned __int64)v4;
}
