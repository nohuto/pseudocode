/*
 * XREFs of ?bCloseFigure@EPATHOBJ@@QEAA_NXZ
 * Callers:
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     bPolyPolygon
 *     PATHOBJ_bCloseFigure
 * Callees:
 *     ?CloseFigure@PATH_CORE@@QEAA_NXZ
 *     Feature_3824832827__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall EPATHOBJ::bCloseFigure(EPATHOBJ *this)
{
  unsigned int v2; // eax
  unsigned int v3; // edi

  if ( *((_QWORD *)this + 1) )
  {
    if ( !(unsigned int)Feature_3824832827__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( PATH_CORE::CloseFigure((PATH_CORE *)(*((_QWORD *)this + 1) + 24LL)) )
      {
        ++*((_DWORD *)this + 1);
      }
      return 1;
    }
    v2 = *((_DWORD *)this + 1);
    v3 = v2 + 1;
    if ( v2 + 1 >= v2 )
    {
      if ( PATH_CORE::CloseFigure((PATH_CORE *)(*((_QWORD *)this + 1) + 24LL)) )
      {
        *((_DWORD *)this + 1) = v3;
      }
      return 1;
    }
  }
  return 0;
}
