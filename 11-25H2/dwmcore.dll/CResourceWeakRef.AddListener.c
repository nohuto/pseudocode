/*
 * XREFs of ?AddListener@CResourceWeakRef@@QEAAXPEAVCResource@@@Z
 * Callers:
 *     ?RegisterNotifiers@CVisualReferenceController@@QEAAJPEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     __std_find_trivial_8
 */

void __fastcall CResourceWeakRef::AddListener(CResourceWeakRef *this, struct CResource *a2)
{
  _BYTE *v4; // rdx
  struct CResource *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( _std_find_trivial_8(*((const __m128i **)this + 9), *((const __m128i **)this + 10), (unsigned __int64)a2) == *((const __m128i **)this + 10) )
  {
    v4 = (_BYTE *)*((_QWORD *)this + 10);
    if ( v4 == *((_BYTE **)this + 11) )
    {
      std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
        (const void **)this + 9,
        v4,
        &v5);
    }
    else
    {
      *(_QWORD *)v4 = a2;
      *((_QWORD *)this + 10) += 8LL;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
