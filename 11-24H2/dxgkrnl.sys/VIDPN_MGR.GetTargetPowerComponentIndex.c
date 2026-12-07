/*
 * XREFs of ?GetTargetPowerComponentIndex@VIDPN_MGR@@QEAAJIPEAI@Z
 * Callers:
 *     ?DmmGetVidPnTargetPowerComponentIndex@@YAJQEAXIPEAI@Z
 * Callees:
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     Feature_Usb4_DynamicTargets__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VIDPN_MGR::GetTargetPowerComponentIndex(VIDPN_MGR *this, unsigned int a2, unsigned int *a3)
{
  __int64 v6; // rbx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rdi
  struct DXGADAPTER *ContainingAdapter; // rax
  unsigned int v10; // eax
  bool v11; // zf
  unsigned int v12; // eax
  unsigned int v13; // edx

  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 15) + 72LL));
  v6 = *((_QWORD *)this + 15);
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v6, a2);
  if ( !TargetById )
  {
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry2(2LL, a2, (__int64)ContainingAdapter);
    WdLogGlobalForLineNumber = 5983;
    if ( v6 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v6 + 64));
    }
    return 3223192325LL;
  }
  if ( (unsigned int)Feature_Usb4_DynamicTargets__private_IsEnabledDeviceUsageNoInline() )
  {
    *a3 = -1;
    v12 = -1;
    while ( 1 )
    {
      v13 = v12;
      if ( v12 != -1 )
      {
LABEL_11:
        v11 = v13 == -1;
        goto LABEL_12;
      }
      if ( *((struct DMMVIDEOPRESENTTARGET **)TargetById + 60) != (struct DMMVIDEOPRESENTTARGET *)((char *)TargetById
                                                                                                 + 480) )
      {
        break;
      }
      v12 = *((_DWORD *)TargetById + 100);
      v13 = v12;
      *a3 = v12;
      TargetById = (struct DMMVIDEOPRESENTTARGET *)*((_QWORD *)TargetById + 59);
      if ( !TargetById )
      {
        goto LABEL_11;
      }
    }
    WdLogSingleEntry1(2LL, *((unsigned int *)TargetById + 6));
    WdLogGlobalForLineNumber = 6000;
    goto LABEL_13;
  }
  v10 = *((_DWORD *)TargetById + 100);
  v11 = v10 == -1;
  *a3 = v10;
LABEL_12:
  if ( v11 )
  {
LABEL_13:
    if ( v6 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v6 + 64));
    }
    return 3221225485LL;
  }
  if ( v6 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v6 + 64));
  }
  return 0LL;
}
