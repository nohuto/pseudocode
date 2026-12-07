/*
 * XREFs of ?Push@?$CWatermarkStack@_N$0EA@$01$09@@QEAAJAEB_N@Z
 * Callers:
 *     ?PushStacksForBspChildVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?PushStacksForBspRootVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall CWatermarkStack<bool,64,2,10>::Push(__int64 a1, _BYTE *a2)
{
  size_t v2; // rdi
  unsigned int v5; // eax
  unsigned __int64 v7; // rcx
  unsigned int v8; // ebp
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  void *v11; // r14
  unsigned int v12; // ebx
  __int64 v13; // rdx
  void *v14; // rdi
  HANDLE v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(unsigned int *)(a1 + 8);
  if ( (_DWORD)v2 == *(_DWORD *)(a1 + 12) )
  {
    v7 = 2LL * *(unsigned int *)(a1 + 12);
    if ( v7 > 0xFFFFFFFF )
    {
      v12 = -2147024362;
      v13 = 98LL;
    }
    else
    {
      if ( (unsigned int)v7 <= 0x40 )
      {
        LODWORD(v7) = 64;
      }
      v8 = v7;
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v7 <= 1 )
      {
        v12 = -2147024809;
      }
      else
      {
        ProcessHeap = GetProcessHeap();
        v10 = HeapAlloc(ProcessHeap, 0, v8);
        v11 = v10;
        if ( v10 )
        {
          memcpy_0(v10, *(const void **)a1, v2);
          v14 = *(void **)a1;
          if ( *(_QWORD *)a1 )
          {
            v15 = GetProcessHeap();
            HeapFree(v15, 0, v14);
          }
          *(_QWORD *)a1 = v11;
          *(_DWORD *)(a1 + 12) = v8;
          goto LABEL_2;
        }
        v12 = -2147024882;
      }
      v13 = 104LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)v12);
    return v12;
  }
LABEL_2:
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 8))++ + *(_QWORD *)a1) = *a2;
  v5 = *(_DWORD *)(a1 + 20);
  if ( v5 <= *(_DWORD *)(a1 + 8) )
  {
    v5 = *(_DWORD *)(a1 + 8);
  }
  *(_DWORD *)(a1 + 20) = v5;
  return 0LL;
}
