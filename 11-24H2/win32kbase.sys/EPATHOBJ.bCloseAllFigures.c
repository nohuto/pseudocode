/*
 * XREFs of ?bCloseAllFigures@EPATHOBJ@@QEAAHXZ
 * Callers:
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     EPATHOBJ_vCloseAllFigures
 * Callees:
 *     ?WalkUnclosedFigures@PATH_CORE@@AEAAK_N@Z
 *     Feature_3824832827__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall EPATHOBJ::bCloseAllFigures(EPATHOBJ *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  PATH_CORE *v3; // rcx
  int v4; // r10d

  IsEnabledDeviceUsageNoInline = Feature_3824832827__private_IsEnabledDeviceUsageNoInline();
  v3 = (PATH_CORE *)(*((_QWORD *)this + 1) + 24LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( *((_DWORD *)this + 1) + (unsigned int)PATH_CORE::WalkUnclosedFigures(v3, 0) < *((_DWORD *)this + 1) )
    {
      return 0LL;
    }
    PATH_CORE::WalkUnclosedFigures((PATH_CORE *)(*((_QWORD *)this + 1) + 24LL), 1);
  }
  else
  {
    v4 = PATH_CORE::WalkUnclosedFigures(v3, 1) + *((_DWORD *)this + 1);
  }
  *((_DWORD *)this + 1) = v4;
  return 1LL;
}
