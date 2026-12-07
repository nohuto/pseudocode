/*
 * XREFs of ?IsGraphWalkRootInProgress@CThreadContext@@SA_NPEBX@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

char __fastcall CThreadContext::IsGraphWalkRootInProgress(const void *a1)
{
  _QWORD *Value; // rbx
  __int64 v3; // r9
  unsigned __int64 *v4; // rax
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r8
  __int64 v7; // r10
  unsigned __int64 v9; // rdx
  const void *v10; // rdx
  CThreadContext *v11; // rax
  CThreadContext *v12; // rax

  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v11 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v11 || (v12 = CThreadContext::CThreadContext(v11), (Value = v12) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      return 0;
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v12);
  }
  v3 = Value[4] & 2LL;
  v4 = (unsigned __int64 *)(Value[4] & 0xFFFFFFFFFFFFFFFCuLL);
  if ( v3 )
  {
    v5 = *v4;
  }
  else
  {
    v5 = Value[4] & 1LL;
  }
  v6 = 0LL;
  v7 = 2LL;
  while ( v6 < v5 )
  {
    if ( v3 )
    {
      v9 = *v4;
    }
    else
    {
      v9 = Value[4] & 1LL;
    }
    if ( v6 >= v9 )
    {
      v10 = 0LL;
    }
    else if ( v9 == 1 )
    {
      v10 = (const void *)(Value[4] & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      v10 = (const void *)v4[v7];
    }
    if ( a1 == v10 )
    {
      return 1;
    }
    ++v6;
    ++v7;
  }
  return 0;
}
