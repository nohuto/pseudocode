/*
 * XREFs of ?UpdateInputSinkTransforms@CPreComputeContext@@AEAAXXZ
 * Callers:
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CPreComputeContext::UpdateInputSinkTransforms(CPreComputeContext *this)
{
  char *v1; // rbx

  v1 = (char *)this + 1512;
  if ( *((_DWORD *)this + 384) )
  {
    NtUpdateInputSinkTransforms(*(_QWORD *)v1);
  }
  *((_DWORD *)v1 + 6) = 0;
  if ( *(_QWORD *)v1 != *((_QWORD *)v1 + 1) )
  {
    operator delete(*(void **)v1);
    *(_QWORD *)v1 = *((_QWORD *)v1 + 1);
    *((_DWORD *)v1 + 5) = *((_DWORD *)v1 + 4);
  }
}
