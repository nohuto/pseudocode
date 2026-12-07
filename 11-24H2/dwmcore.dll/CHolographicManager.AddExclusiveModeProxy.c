/*
 * XREFs of ?AddExclusiveModeProxy@CHolographicManager@@QEAAXPEAVCHolographicExclusiveMode@@@Z
 * Callers:
 *     ??0CHolographicExclusiveMode@@IEAA@PEAVCComposition@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@VCGdiSpriteBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicManager::AddExclusiveModeProxy(
        CHolographicManager *this,
        struct CHolographicExclusiveMode *a2)
{
  struct CHolographicExclusiveMode **i; // rax
  CResource **v5; // rdx
  CHolographicInteropTaskQueue *v6; // rcx
  CResource *v7; // [rsp+50h] [rbp+8h] BYREF

  for ( i = (struct CHolographicExclusiveMode **)*((_QWORD *)this + 10);
        i != *((struct CHolographicExclusiveMode ***)this + 11);
        ++i )
  {
    if ( *i == a2 )
    {
      return;
    }
  }
  v7 = a2;
  if ( a2 )
  {
    CMILRefCountImpl::AddReference((struct CHolographicExclusiveMode *)((char *)a2 + 8));
  }
  v5 = (CResource **)*((_QWORD *)this + 11);
  if ( v5 == *((CResource ***)this + 12) )
  {
    std::vector<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>(
      (CResource ***)this + 10,
      v5,
      &v7);
  }
  else
  {
    v7 = 0LL;
    *v5 = a2;
    *((_QWORD *)this + 11) += 8LL;
  }
  wil::com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>::~com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>(&v7);
  v6 = (CHolographicInteropTaskQueue *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    if ( *((_BYTE *)this + 240) )
    {
      CHolographicInteropTaskQueue::PostMessageW(
        v6,
        29,
        (_SLIST_ENTRY *)(((unsigned __int64)a2 + 72) & -(__int64)(a2 != 0LL)),
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
}
