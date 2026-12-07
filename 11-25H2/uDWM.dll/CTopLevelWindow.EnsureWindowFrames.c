/*
 * XREFs of ?EnsureWindowFrames@CTopLevelWindow@@CAJXZ
 * Callers:
 *     ?EnsureImages@CTopLevelWindow@@SAJXZ
 *     ?ReadSystemMetrics@CTopLevelWindow@@SAJXZ
 * Callees:
 *     ??0WindowFrame@CTopLevelWindow@@QEAA@XZ
 *     ?AddMultipleAndSet@?$DynArray@PEAUWindowFrame@CTopLevelWindow@@$0A@@@QEAAJPEFBQEAUWindowFrame@CTopLevelWindow@@I@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 CTopLevelWindow::EnsureWindowFrames(void)
{
  unsigned int v0; // edi
  unsigned int i; // ebx
  CTopLevelWindow::WindowFrame *v3; // rax
  __int64 v4; // rcx
  CTopLevelWindow::WindowFrame *v5; // [rsp+40h] [rbp+8h] BYREF
  CTopLevelWindow::WindowFrame *v6; // [rsp+48h] [rbp+10h]

  v0 = 0;
  if ( !dword_180130DE0 )
  {
    for ( i = 0; i < 6; ++i )
    {
      v3 = (CTopLevelWindow::WindowFrame *)DefaultHeap::AllocClear(0x748uLL);
      v6 = v3;
      if ( v3 )
      {
        v3 = CTopLevelWindow::WindowFrame::WindowFrame(v3);
      }
      v5 = v3;
      if ( !v3 )
      {
        v0 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x2F3u, 0LL);
        return v0;
      }
      DynArray<CTopLevelWindow::WindowFrame *,0>::AddMultipleAndSet(v4, &v5);
    }
  }
  return v0;
}
