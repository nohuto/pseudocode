/*
 * XREFs of ??1BRUSHMEMOBJ@@QEAA@XZ
 * Callers:
 *     bInitBRUSHOBJ
 * Callees:
 *     bDeleteBrush
 *     HmgDecrementShareReferenceCountEx
 *     PopThreadGuardedObject
 */

void __fastcall BRUSHMEMOBJ::~BRUSHMEMOBJ(struct HOBJ__ ***this)
{
  struct HOBJ__ **v2; // rcx
  __int64 v3; // r9

  v2 = *this;
  if ( v2 )
  {
    HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v2, 0LL);
    if ( !*((_DWORD *)this + 12) )
    {
      bDeleteBrush(**this, 0LL, 0LL, v3);
    }
    *this = 0LL;
  }
  PopThreadGuardedObject(this + 2);
}
