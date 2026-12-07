/*
 * XREFs of ??1CDisplayChange@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCDisplayChange@@@std@@QEBAXPEAVCDisplayChange@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@0@@Z
 */

void __fastcall CDisplayChange::~CDisplayChange(CDisplayChange *this)
{
  void **v2; // rcx

  v2 = (void **)*((_QWORD *)this + 3);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CDisplay>>>(v2, *((const struct std::nothrow_t **)this + 4));
    std::_Deallocate<16,0>(
      *((void **)this + 3),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 5) - *((_QWORD *)this + 3)) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CDisplay>>>(
      *(void ***)this,
      *((const struct std::nothrow_t **)this + 1));
    std::_Deallocate<16,0>(
      *(void **)this,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 2) - *(_QWORD *)this) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
