/*
 * XREFs of ?Trace_TargetRender@CRenderPerf@@IEAAXW4Type@IRenderTarget@@@Z
 * Callers:
 *     ?NotifyEndFrame@CRenderPerf@@QEAAXXZ
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     McTemplateU0xxxxxqqxqxqxqxq_EventWriteTransfer
 */

CComposition *__fastcall CRenderPerf::Trace_TargetRender(__int64 a1, int a2)
{
  CComposition *result; // rax
  CComposition **v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp-60h]
  int v10; // [rsp+40h] [rbp-58h]
  int v11; // [rsp+50h] [rbp-48h]
  int v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+80h] [rbp-18h]
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp+8h] BYREF

  result = GetCurrentFrameId();
  if ( *v5 == result )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      v14 = a2;
      v13 = *(_DWORD *)(a1 + 208);
      v12 = *(_DWORD *)(a1 + 204);
      v11 = *(_DWORD *)(a1 + 200);
      v10 = *(_DWORD *)(a1 + 196);
      v9 = *(_DWORD *)(a1 + 192);
      McTemplateU0xxxxxqqxqxqxqxq_EventWriteTransfer(
        v7,
        v6,
        *(_QWORD *)(a1 + 128),
        PerformanceCount.QuadPart,
        *(_QWORD *)(a1 + 136),
        *(_QWORD *)(a1 + 144),
        *(_QWORD *)(a1 + 152),
        v9,
        v10,
        *(_QWORD *)(a1 + 160),
        v11,
        *(_QWORD *)(a1 + 168),
        v12,
        *(_QWORD *)(a1 + 176),
        v13,
        *(_QWORD *)(a1 + 184),
        v14);
    }
    *(_QWORD *)(a1 + 48) += PerformanceCount.QuadPart - *(_QWORD *)(a1 + 128);
    v8 = *(_QWORD *)(a1 + 136);
    if ( v8 )
    {
      *(_QWORD *)(a1 + 56) += *(_QWORD *)(a1 + 144) - v8;
    }
    *(_QWORD *)(a1 + 64) += *(_QWORD *)(a1 + 152);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 192);
    *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 196);
    *(_QWORD *)(a1 + 72) += *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a1 + 112) += *(_DWORD *)(a1 + 200);
    *(_QWORD *)(a1 + 80) += *(_QWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 116) += *(_DWORD *)(a1 + 204);
    *(_QWORD *)(a1 + 88) += *(_QWORD *)(a1 + 176);
    *(_DWORD *)(a1 + 120) += *(_DWORD *)(a1 + 208);
    result = *(CComposition **)(a1 + 184);
    *(_QWORD *)(a1 + 96) += result;
  }
  return result;
}
