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

  v2 = *this;
  if ( v2 )
  {
    HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v2, 0LL);
    if ( !*((_DWORD *)this + 12) )
    {
      bDeleteBrush(**this, 0, 0);
    }
    *this = 0LL;
  }
  PopThreadGuardedObject(this + 2);
}
