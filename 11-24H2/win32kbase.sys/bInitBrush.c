/*
 * XREFs of bInitBrush
 * Callers:
 *     bInitBRUSHOBJ
 * Callees:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     bDeleteBrush
 *     HmgDecrementShareReferenceCountEx
 *     HmgMarkUndeletable
 *     HmgSetOwner
 *     PopThreadGuardedObject
 */

__int64 __fastcall bInitBrush(int a1, int a2, unsigned int a3, struct _BASEOBJECT **a4, int a5)
{
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 *v9; // rcx
  struct _BASEOBJECT *v11; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+60h] [rbp-10h]

  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)&v11, a2, a3, 0, 0);
  v8 = *(_QWORD *)(W32GetSessionState(v7) + 88);
  if ( v11 )
  {
    v13 = 1;
    *((_DWORD *)v11 + 10) |= 0x40200u;
    HmgSetOwner(*(_QWORD *)v11, 0, 16);
    HmgMarkUndeletable(*(_QWORD *)v11, 16);
    if ( a5 )
    {
      *((_DWORD *)v11 + 10) |= 4u;
    }
    v9 = (unsigned __int64 *)v11;
    if ( a4 )
    {
      *a4 = v11;
    }
    bSetStockObject(*v9, a1, 0);
    if ( !a1 )
    {
      *(_QWORD *)(v8 + 304) = *(_QWORD *)v11;
    }
    if ( v11 )
    {
      HmgDecrementShareReferenceCountEx(v11, 0LL);
      if ( !v13 )
      {
        bDeleteBrush(*(struct HOBJ__ **)v11, 0, 0);
      }
      v11 = 0LL;
    }
    PopThreadGuardedObject(v12);
    return 1LL;
  }
  else
  {
    PopThreadGuardedObject(v12);
    return 0LL;
  }
}
