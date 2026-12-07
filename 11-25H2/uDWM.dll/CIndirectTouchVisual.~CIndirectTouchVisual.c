/*
 * XREFs of ??1CIndirectTouchVisual@@MEAA@XZ
 * Callers:
 *     ??_GCIndirectTouchVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CTouchVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Stop@CIndirectTouchVisual@@UEAAXXZ
 */

void __fastcall CIndirectTouchVisual::~CIndirectTouchVisual(void **this)
{
  __int64 i; // rdi
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx

  *this = &CIndirectTouchVisual::`vftable';
  CIndirectTouchVisual::Stop((CIndirectTouchVisual *)this);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 92); i = (unsigned int)(i + 1) )
  {
    v3 = (CBaseObject *)*((_QWORD *)this[43] + i);
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  v4 = (CBaseObject *)this[42];
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 43);
  CTouchVisual::~CTouchVisual(this);
}
