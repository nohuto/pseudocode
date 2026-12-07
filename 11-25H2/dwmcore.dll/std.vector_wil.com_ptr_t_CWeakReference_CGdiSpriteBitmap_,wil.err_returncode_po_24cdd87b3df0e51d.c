/*
 * XREFs of ?_Tidy@?$vector@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1CLegacySurfaceManager@@UEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::vector<wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>>::_Tidy(
        __int64 a1)
{
  CGlobalDrawingContext **v1; // rbx
  CGlobalDrawingContext **v3; // rsi
  CGlobalDrawingContext **v4; // rcx

  v1 = *(CGlobalDrawingContext ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(CGlobalDrawingContext ***)(a1 + 8);
    while ( v1 != v3 )
    {
      wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>::~com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>(v1++);
    }
    v4 = *(CGlobalDrawingContext ***)a1;
    if ( ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)((char *)v4 - (char *)*(v4 - 1) - 8) > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v4 = (CGlobalDrawingContext **)*(v4 - 1);
    }
    operator delete(v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
