/*
 * XREFs of ?vMarkTransformDirty@DC@@QEAAXXZ
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?iSetMapMode@DC@@QEAAHH@Z
 *     ?vLockForDPIScaledClipping@DLODCOBJ@@QEAAXPEAUHDC__@@@Z
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 * Callees:
 *     <none>
 */

void __fastcall DC::vMarkTransformDirty(DC *this)
{
  __int64 v1; // rdx

  *((_DWORD *)this + 130) &= ~4u;
  v1 = *((_QWORD *)this + 122);
  if ( (*((_DWORD *)this + 130) & 1) != 0 )
  {
    *(_DWORD *)(v1 + 340) |= 0x16090u;
  }
  else
  {
    *(_DWORD *)(v1 + 340) |= 0x6090u;
  }
}
