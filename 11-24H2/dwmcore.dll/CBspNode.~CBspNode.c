/*
 * XREFs of ??1CBspNode@@EEAA@XZ
 * Callers:
 *     ??_GCBspNode@@EEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$ReleaseInterfaceNoNULL@VCPolygon@@@@YAXPEAVCPolygon@@@Z
 *     ?ReleaseSubTree@CBspNode@@QEAAXXZ
 */

void __fastcall CBspNode::~CBspNode(__int64 **this)
{
  __int64 *v2; // rsi
  __int64 *i; // rdi
  char *v4; // rcx

  *this = (__int64 *)&CBspNode::`vftable';
  CBspNode::ReleaseSubTree((CBspNode *)this);
  v2 = this[5];
  for ( i = this[4]; i != v2; ++i )
  {
    ReleaseInterfaceNoNULL<CPolygon>(*i);
  }
  v4 = (char *)this[4];
  if ( v4 )
  {
    std::_Deallocate<16,0>(v4, ((char *)this[6] - v4) & 0xFFFFFFFFFFFFFFF8uLL);
    this[4] = 0LL;
    this[5] = 0LL;
    this[6] = 0LL;
  }
}
