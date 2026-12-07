/*
 * XREFs of ?Grow@?$CWatermarkStack@W4StackStateType@COcclusionContext@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall CWatermarkStack<enum COcclusionContext::StackStateType,64,2,10>::Grow(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 result; // rax
  unsigned __int64 v10; // r14
  HANDLE ProcessHeap; // rax
  void *v12; // rax
  const void *v13; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = 2LL * *(unsigned int *)(a1 + 12);
  if ( v6 > 0xFFFFFFFF )
  {
    v7 = 98LL;
LABEL_3:
    v8 = -2147024362;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)v8);
    return v8;
  }
  if ( (unsigned int)v6 <= 0x40 )
  {
    LODWORD(v6) = 64;
  }
  v10 = 4LL * *(unsigned int *)(a1 + 8);
  if ( v10 > 0xFFFFFFFF )
  {
    v7 = 101LL;
    goto LABEL_3;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v6 <= 4 )
  {
    v8 = -2147024809;
    goto LABEL_12;
  }
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 0, 4LL * (unsigned int)v6);
  v13 = v12;
  if ( !v12 )
  {
    v8 = -2147024882;
LABEL_12:
    v7 = 104LL;
    goto LABEL_4;
  }
  memcpy_0(v12, *a5, (unsigned int)v10);
  operator delete((void *)*a5);
  *a5 = v13;
  result = 0LL;
  *(_DWORD *)(a1 + 12) = v6;
  return result;
}
