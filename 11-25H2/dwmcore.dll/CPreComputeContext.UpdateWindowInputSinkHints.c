/*
 * XREFs of ?UpdateWindowInputSinkHints@CPreComputeContext@@AEAAXXZ
 * Callers:
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CPreComputeContext::UpdateWindowInputSinkHints(CPreComputeContext *this)
{
  __int64 *v2; // rcx
  void *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  int v6; // [rsp+2Ch] [rbp-Ch]

  v2 = (__int64 *)*((_QWORD *)this + 179);
  if ( *((_DWORD *)this + 364) )
  {
    v4 = *v2;
    v5 = *((_DWORD *)v2 + 2);
    v6 = 0;
    UpdateWindowInputSinkHints((__int64)&v4);
  }
  *((_DWORD *)this + 364) = 0;
  v3 = (void *)*((_QWORD *)this + 179);
  if ( v3 != *((void **)this + 180) )
  {
    operator delete(v3);
    *((_QWORD *)this + 179) = *((_QWORD *)this + 180);
    *((_DWORD *)this + 363) = *((_DWORD *)this + 362);
  }
}
