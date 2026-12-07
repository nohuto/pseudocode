/*
 * XREFs of ?Push@?$CWatermarkStack@W4Enum@MilBitmapInterpolationMode@@$0EA@$01$09@@QEAAJAEBW4Enum@MilBitmapInterpolationMode@@@Z
 * Callers:
 *     ?PushStacksForBspChildVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?PushStacksForBspRootVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall CWatermarkStack<enum MilBitmapInterpolationMode::Enum,64,2,10>::Push(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ecx
  unsigned int v5; // eax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  void *v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  unsigned int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_DWORD *)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 12);
  if ( v4 != v5 )
  {
    goto LABEL_11;
  }
  v6 = 2LL * v5;
  if ( v6 > 0xFFFFFFFF )
  {
    v12 = 98LL;
LABEL_15:
    v11 = -2147024362;
    goto LABEL_16;
  }
  if ( (unsigned int)v6 <= 0x40 )
  {
    v6 = 64LL;
  }
  v7 = 4LL * v4;
  if ( v7 > 0xFFFFFFFF )
  {
    v12 = 101LL;
    goto LABEL_15;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v6 <= 4 )
  {
    v11 = -2147024809;
    goto LABEL_9;
  }
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 0, 4 * v6);
  v10 = v9;
  if ( !v9 )
  {
    v11 = -2147024882;
LABEL_9:
    v12 = 104LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)v11);
    return v11;
  }
  memcpy_0(v9, *(const void **)a1, (unsigned int)v7);
  operator delete(*(void **)a1);
  *(_QWORD *)a1 = v10;
  *(_DWORD *)(a1 + 12) = v6;
LABEL_11:
  *(_DWORD *)(*(_QWORD *)a1 + 4LL * (unsigned int)(*(_DWORD *)(a1 + 8))++) = *a2;
  v13 = *(_DWORD *)(a1 + 20);
  if ( v13 <= *(_DWORD *)(a1 + 8) )
  {
    v13 = *(_DWORD *)(a1 + 8);
  }
  *(_DWORD *)(a1 + 20) = v13;
  return 0LL;
}
