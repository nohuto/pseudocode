/*
 * XREFs of ?AddRetryDeviceBitmap@CLegacySurfaceManager@@QEAAXPEAVCGdiSpriteBitmap@@@Z
 * Callers:
 *     ?CreateDeviceBitmap@CGdiSpriteBitmap@@AEAAJPEAXU_LUID@@II@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetWeakReference@CResource@@UEAAJPEAPEAVIUnknownWeakRef@@@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CLegacySurfaceManager::AddRetryDeviceBitmap(CLegacySurfaceManager *this, struct CGdiSpriteBitmap *a2)
{
  signed __int32 WeakReference; // eax
  CDxHandleBitmapRealization **v4; // rdx
  struct IUnknownWeakRef *v5; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknownWeakRef *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  WeakReference = CResource::GetWeakReference(a2, &v7);
  if ( WeakReference < 0 )
  {
    ModuleFailFastForHRESULT(WeakReference, retaddr);
  }
  v4 = (CDxHandleBitmapRealization **)*((_QWORD *)this + 30);
  v5 = v7;
  if ( v4 == *((CDxHandleBitmapRealization ***)this + 31) )
  {
    std::vector<wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>>(
      (CDxHandleBitmapRealization ***)this + 29,
      v4,
      &v7);
  }
  else
  {
    v7 = 0LL;
    *v4 = v5;
    *((_QWORD *)this + 30) += 8LL;
  }
  wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>::~com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>(&v7);
}
