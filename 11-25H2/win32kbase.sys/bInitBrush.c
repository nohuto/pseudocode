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

__int64 __fastcall bInitBrush(unsigned int a1, int a2, unsigned int a3, struct _BASEOBJECT **a4, int a5)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  unsigned __int64 *v15; // rcx
  __int64 v16; // r9
  struct _BASEOBJECT *v18; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v19[4]; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+60h] [rbp-10h]

  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)&v18, a2, a3, 0, 0);
  v11 = *(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 88);
  if ( v18 )
  {
    v20 = 1;
    *((_DWORD *)v18 + 10) |= 0x40200u;
    HmgSetOwner(*(_QWORD *)v18, 0, 16);
    HmgMarkUndeletable(*(_QWORD *)v18, 16, v12, v13);
    if ( a5 )
    {
      *((_DWORD *)v18 + 10) |= 4u;
    }
    v15 = (unsigned __int64 *)v18;
    if ( a4 )
    {
      *a4 = v18;
    }
    bSetStockObject(*v15, a1, 0LL, v14);
    if ( !a1 )
    {
      *(_QWORD *)(v11 + 304) = *(_QWORD *)v18;
    }
    if ( v18 )
    {
      HmgDecrementShareReferenceCountEx(v18, 0LL);
      if ( !v20 )
      {
        bDeleteBrush(*(struct HOBJ__ **)v18, 0LL, 0LL, v16);
      }
      v18 = 0LL;
    }
    PopThreadGuardedObject(v19);
    return 1LL;
  }
  else
  {
    PopThreadGuardedObject(v19);
    return 0LL;
  }
}
