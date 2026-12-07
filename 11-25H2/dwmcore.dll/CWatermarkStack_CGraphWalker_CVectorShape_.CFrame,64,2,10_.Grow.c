/*
 * XREFs of ?Grow@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCVectorShape@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 * Callers:
 *     ??$Walk@VCShapeBoundingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeBoundingContext@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall CWatermarkStack<CGraphWalker<CVectorShape>::CFrame,64,2,10>::Grow(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 result; // rax
  unsigned __int64 v10; // r14
  HANDLE ProcessHeap; // rax
  void *v12; // rax
  const void *v13; // rsi
  void *v14; // r14
  HANDLE v15; // rax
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
  v10 = 16LL * *(unsigned int *)(a1 + 8);
  if ( v10 > 0xFFFFFFFF )
  {
    v7 = 101LL;
    goto LABEL_3;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v6 <= 0x10 )
  {
    v8 = -2147024809;
    goto LABEL_11;
  }
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 0, 16LL * (unsigned int)v6);
  v13 = v12;
  if ( !v12 )
  {
    v8 = -2147024882;
LABEL_11:
    v7 = 104LL;
    goto LABEL_4;
  }
  memcpy_0(v12, *a5, (unsigned int)v10);
  v14 = (void *)*a5;
  if ( *a5 )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v14);
  }
  *a5 = v13;
  result = 0LL;
  *(_DWORD *)(a1 + 12) = v6;
  return result;
}
