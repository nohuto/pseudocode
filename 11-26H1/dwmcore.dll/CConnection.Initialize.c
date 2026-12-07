/*
 * XREFs of ?Initialize@CConnection@@QEAAJH@Z
 * Callers:
 *     ?MilCompositionEngine_Initialize@@YAJHPEAPEAUHMIL_CONNECTION__@@@Z
 * Callees:
 *     ?Create@CKernelTransport@@SAJHPEAPEAVCTransport@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartCompositionThread@CConnection@@IEAAJH@Z
 */

__int64 __fastcall CConnection::Initialize(struct CTransport **this, unsigned int a2)
{
  int started; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  started = CKernelTransport::Create(a2, this + 1);
  if ( started < 0 )
  {
    v5 = 65LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\connection.cpp",
      (const char *)(unsigned int)started);
    return (unsigned int)started;
  }
  started = CConnection::StartCompositionThread((void **)this, a2);
  if ( started < 0 )
  {
    v5 = 66LL;
    goto LABEL_3;
  }
  return 0LL;
}
