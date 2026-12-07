/*
 * XREFs of ?Release@?$CMILCOMBaseT@VIUnknownWeakRef@@V1@VCMilObjectDeleter@@@@UEAAKXZ
 * Callers:
 *     ??$ReleaseInterface@V?$CWeakReference@VCResource@@@@@@YAXAEAPEAV?$CWeakReference@VCResource@@@@@Z
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBaseExpression@@MEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?UpdateKeyframeAnimations@CAnimationController@@AEAAXXZ
 * Callees:
 *     ??_ECResourceWeakRef@@UEAAPEAXI@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release(CResourceWeakRef *this)
{
  int v2; // ebx
  CResourceWeakRef *(__fastcall *v4)(CResourceWeakRef *, char); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v2 < -1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  if ( v2 )
  {
    return (unsigned int)v2;
  }
  if ( _InterlockedAdd((volatile signed __int32 *)this + 2, 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  (*(void (__fastcall **)(CResourceWeakRef *))(*(_QWORD *)this + 40LL))(this);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v2 < -1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  if ( v2 )
  {
    return (unsigned int)v2;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)this + 2) < -1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  v4 = *(CResourceWeakRef *(__fastcall **)(CResourceWeakRef *, char))(*(_QWORD *)this + 32LL);
  if ( v4 != CResourceWeakRef::`vector deleting destructor' )
  {
    v4(this, 1);
    return (unsigned int)v2;
  }
  CResourceWeakRef::`vector deleting destructor'(this, 1);
  return 0LL;
}
