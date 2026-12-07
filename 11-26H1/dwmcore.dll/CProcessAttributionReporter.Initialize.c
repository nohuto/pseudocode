/*
 * XREFs of ?Initialize@CProcessAttributionReporter@@SAXXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 *     ?RunCompositionThread@CConnection@@AEAAJXZ
 * Callees:
 *     ??0CProcessAttributionReporter@@AEAA@XZ
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void CProcessAttributionReporter::Initialize(void)
{
  CProcessAttributionReporter *v0; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v0 = (CProcessAttributionReporter *)MIDL_user_allocate(0x80uLL);
  if ( !v0 )
  {
    qword_1803F9D40 = 0LL;
LABEL_5:
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  qword_1803F9D40 = CProcessAttributionReporter::CProcessAttributionReporter(v0);
  if ( !qword_1803F9D40 )
  {
    goto LABEL_5;
  }
}
