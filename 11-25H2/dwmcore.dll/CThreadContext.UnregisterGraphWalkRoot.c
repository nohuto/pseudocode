/*
 * XREFs of ?UnregisterGraphWalkRoot@CThreadContext@@SAXXZ
 * Callers:
 *     ??$WalkSubtree@VCInputSinkContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCInputSinkContext@@W4WalkReason@@@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memmove_0
 */

void CThreadContext::UnregisterGraphWalkRoot(void)
{
  _QWORD *Value; // rdi
  __int64 v1; // rax
  unsigned __int64 *v2; // rbx
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // r9
  __int64 v5; // rcx
  HANDLE v6; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  HANDLE ProcessHeap; // rax
  CThreadContext *v10; // rax
  CThreadContext *v11; // rax
  HANDLE v12; // rax

  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    ProcessHeap = GetProcessHeap();
    v10 = (CThreadContext *)HeapAlloc(ProcessHeap, 0, 0x1C0uLL);
    if ( !v10 || (v11 = CThreadContext::CThreadContext(v10), (Value = v11) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      return;
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v11);
  }
  v1 = Value[4];
  v2 = (unsigned __int64 *)(v1 & 0xFFFFFFFFFFFFFFFCuLL);
  v3 = v1 & 1;
  if ( (v1 & 2) != 0 )
  {
    v3 = *v2;
    v4 = *v2 - 1;
  }
  else
  {
    v4 = v3 - 1;
  }
  if ( v4 < v3 )
  {
    v5 = v3 - v4;
    if ( v3 - v4 > 1 )
    {
      v5 = 1LL;
    }
    if ( v3 == v5 )
    {
      if ( v3 > 1 )
      {
        if ( v2 )
        {
          v6 = GetProcessHeap();
          HeapFree(v6, 0, v2);
        }
      }
      Value[4] = 0LL;
    }
    else
    {
      v7 = v3 - v5;
      if ( v7 == 1 )
      {
        v8 = v2[(v5 & (v4 - 1)) + 2];
        if ( v2 )
        {
          v12 = GetProcessHeap();
          HeapFree(v12, 0, v2);
        }
        Value[4] = v8 | 1;
      }
      else
      {
        if ( v4 < v7 )
        {
          memmove_0(&v2[v4 + 2], &v2[v4 + 2 + v5], 8 * (v7 - v4));
        }
        *v2 = v7;
      }
    }
  }
}
