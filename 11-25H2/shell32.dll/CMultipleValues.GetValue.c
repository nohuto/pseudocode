/*
 * XREFs of ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z
 */

__int64 __fastcall CMultipleValues::GetValue(CMultipleValues *this, struct tagPROPVARIANT *a2)
{
  int inited; // esi

  a2->vt = 0;
  if ( *((_BYTE *)this + 64) )
  {
    inited = InitPropVariantFromPropVariantDSA((HDSA *)this + 7, (__int64)a2);
    if ( inited >= 0 )
    {
      PropVariantClear((PROPVARIANT *)((char *)this + 32));
      if ( PropVariantCopy((PROPVARIANT *)((char *)this + 32), a2) >= 0 )
      {
        *((_BYTE *)this + 64) = 0;
      }
    }
  }
  else
  {
    return (unsigned int)PropVariantCopy(a2, (const PROPVARIANT *)((char *)this + 32));
  }
  return (unsigned int)inited;
}
