/*
 * XREFs of ?SetApiSchedulingPriority@DXGCONTEXT@@QEAAJH@Z
 * Callers:
 *     DxgkSetContextSchedulingPriority
 * Callees:
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?SetSchedulingPriority@DXGCONTEXT@@QEAAXH_N0@Z
 */

__int64 __fastcall DXGCONTEXT::SetApiSchedulingPriority(DXGCONTEXT *this, int a2)
{
  __int64 result; // rax

  if ( (unsigned int)(a2 + 7) > 0xE )
  {
    return 3221225485LL;
  }
  DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL));
  DXGCONTEXT::SetSchedulingPriority(this, a2 + *((_DWORD *)this + 104));
  result = 0LL;
  *((_DWORD *)this + 105) = a2;
  return result;
}
