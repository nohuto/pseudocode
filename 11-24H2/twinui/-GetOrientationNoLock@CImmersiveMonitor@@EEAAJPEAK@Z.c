/*
 * XREFs of ?GetOrientationNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x18010F6C0
 * Callers:
 *     ?GetOrientation@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1800D3D70 (-GetOrientation@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetOrientationNoLock(CImmersiveMonitor *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  unsigned int v4; // eax

  *a2 = 0;
  result = 2147943861LL;
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 + 80);
    *a2 = v4;
    return v4 == 0 ? 0x8007139F : 0;
  }
  return result;
}
