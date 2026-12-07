/*
 * XREFs of ??1MAPIDCOBJ@@QEAA@XZ
 * Callers:
 *     BltIcon
 *     GreAlphaBlend
 *     GreBitBltInternal
 *     NtGdiBitBlt
 *     NtGdiMaskBlt
 *     NtGdiPlgBlt
 *     NtGdiTransparentBlt
 * Callees:
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

void __fastcall MAPIDCOBJ::~MAPIDCOBJ(MAPIDCOBJ *this)
{
  DCOBJ *v1; // rdi

  v1 = (MAPIDCOBJ *)((char *)this + 112);
  if ( *((_BYTE *)this + 224) )
  {
    XDCOBJ::vUnlockNoNullSet((MAPIDCOBJ *)((char *)this + 112));
  }
  *(_QWORD *)v1 = 0LL;
  PopThreadGuardedObject((__int64)v1 + 72);
  DCOBJ::~DCOBJ(v1);
  if ( *((_BYTE *)this + 104) )
  {
    XDCOBJ::vUnlockNoNullSet(this);
  }
  *(_QWORD *)this = 0LL;
  PopThreadGuardedObject((__int64)this + 72);
  DCOBJ::~DCOBJ(this);
}
