/*
 * XREFs of ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 * Callers:
 *     ?PushNoOpLayer@CDrawingContext@@AEAAJPEBVCVisual@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v8; // esi
  unsigned int v9; // ebp
  HANDLE ProcessHeap; // rax
  void *v11; // rax
  void *v12; // r14
  unsigned int v13; // ebx
  __int64 v14; // rdx
  void *v15; // rbp
  HANDLE v16; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(unsigned int *)(a1 + 8);
  v5 = *(unsigned int *)(a1 + 12);
  if ( (_DWORD)v4 == (_DWORD)v5 )
  {
    v8 = 2 * v5;
    if ( (unsigned __int64)(2 * v5) > 0xFFFFFFFF )
    {
      v14 = 98LL;
    }
    else
    {
      if ( v8 <= 0x40 )
      {
        v8 = 64;
      }
      v9 = 16 * v4;
      if ( (unsigned __int64)(16 * v4) <= 0xFFFFFFFF )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v8 <= 0x10 )
        {
          v13 = -2147024809;
        }
        else
        {
          ProcessHeap = GetProcessHeap();
          v11 = HeapAlloc(ProcessHeap, 0, 16LL * v8);
          v12 = v11;
          if ( v11 )
          {
            memcpy_0(v11, *(const void **)a1, v9);
            v15 = *(void **)a1;
            if ( *(_QWORD *)a1 )
            {
              v16 = GetProcessHeap();
              HeapFree(v16, 0, v15);
            }
            *(_QWORD *)a1 = v12;
            *(_DWORD *)(a1 + 12) = v8;
            goto LABEL_2;
          }
          v13 = -2147024882;
        }
        v14 = 104LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v13);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v13);
        return v13;
      }
      v14 = 101LL;
    }
    v13 = -2147024362;
    goto LABEL_15;
  }
LABEL_2:
  *(_OWORD *)(*(_QWORD *)a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 8))++) = *a2;
  v6 = *(_DWORD *)(a1 + 20);
  if ( v6 <= *(_DWORD *)(a1 + 8) )
  {
    v6 = *(_DWORD *)(a1 + 8);
  }
  *(_DWORD *)(a1 + 20) = v6;
  return 0LL;
}
