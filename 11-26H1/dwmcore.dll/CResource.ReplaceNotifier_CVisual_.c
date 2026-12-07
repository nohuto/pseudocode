/*
 * XREFs of ??$ReplaceNotifier@VCVisual@@@CResource@@QEAAXPEAPEAV?$CWeakReference@VCVisual@@@@PEAVCVisual@@@Z
 * Callers:
 *     ?SetVisual@?$CVisualReferenceControllerGeneratedT@VCVisualReferenceController@@VCVisualReference@@@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ??$UnRegisterNotifier@VCVisual@@@CResource@@QEAAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 *     ?Create@?$CWeakReference@VCBaseExpression@@@@SAXPEAVCBaseExpression@@PEAPEAV1@@Z
 *     __std_find_trivial_8
 */

void __fastcall CResource::ReplaceNotifier<CVisual>(struct CResource *a1, CResourceWeakRef **a2, CResource *a3)
{
  CResourceWeakRef *v6; // rbx
  const __m128i *trivial_8; // rax
  struct CResource **v8; // rdx
  struct CResource *v9; // [rsp+40h] [rbp+18h] BYREF

  CResource::UnRegisterNotifier<CVisual>(a1, a2);
  if ( a3 )
  {
    CWeakReference<CBaseExpression>::Create(a3, a2);
    v6 = *a2;
    v9 = a1;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v6 + 16));
    trivial_8 = _std_find_trivial_8(*((const __m128i **)v6 + 9), *((const __m128i **)v6 + 10), (unsigned __int64)a1);
    v8 = (struct CResource **)*((_QWORD *)v6 + 10);
    if ( trivial_8 == (const __m128i *)v8 )
    {
      if ( v8 == *((struct CResource ***)v6 + 11) )
      {
        std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
          (void **)v6 + 9,
          (__int64)v8,
          (__int64 *)&v9);
      }
      else
      {
        *v8 = a1;
        *((_QWORD *)v6 + 10) += 8LL;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v6 + 16));
  }
}
