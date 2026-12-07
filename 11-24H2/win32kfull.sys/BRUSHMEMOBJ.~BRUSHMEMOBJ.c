/*
 * XREFs of ??1BRUSHMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?GreCreateDIBBrush@@YAPEAUHBRUSH__@@PEAXKIHH0@Z
 * Callees:
 *     <none>
 */

void __fastcall BRUSHMEMOBJ::~BRUSHMEMOBJ(__int64 **this)
{
  __int64 *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DEC_SHARE_REF_CNT((__int64)v2);
    if ( !*((_DWORD *)this + 12) )
    {
      bDeleteBrush(**this, 0LL, 0LL);
    }
    *this = 0LL;
  }
  PopThreadGuardedObject((__int64)(this + 2));
}
