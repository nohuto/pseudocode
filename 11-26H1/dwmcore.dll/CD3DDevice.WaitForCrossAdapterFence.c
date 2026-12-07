/*
 * XREFs of ?WaitForCrossAdapterFence@CD3DDevice@@QEAAJXZ
 * Callers:
 *     ?IncrementAndSignalCrossAdapterFence@CD3DDevice@@QEAAJXZ
 *     ?Update@CCachedTexture@@IEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::WaitForCrossAdapterFence(CD3DDevice *this)
{
  int v1; // ebx
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 76) )
  {
    v1 = -2003292287;
    v2 = 526LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v2,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\d3ddevice.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  if ( CD3DDevice::s_crossAdapterFenceValue )
  {
    if ( *((_QWORD *)this + 77) != CD3DDevice::s_crossAdapterFenceValue )
    {
      *((_QWORD *)this + 77) = CD3DDevice::s_crossAdapterFenceValue;
      v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 69) + 1184LL))(*((_QWORD *)this + 69));
      if ( v1 < 0 )
      {
        v2 = 533LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
