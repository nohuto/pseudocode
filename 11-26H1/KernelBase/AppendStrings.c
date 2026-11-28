/*
 * XREFs of AppendStrings @ 0x180115248
 * Callers:
 *     _lambda_6f6c35834b0d686f209091ef9eb68066_::operator() @ 0x180155490 (_lambda_6f6c35834b0d686f209091ef9eb68066_--operator().c)
 *     _lambda_ce837cabb06802df6c916ab396bdc52a_::operator() @ 0x180155628 (_lambda_ce837cabb06802df6c916ab396bdc52a_--operator().c)
 *     _lambda_f540edd2dd70269afca74515e0d510be_::operator() @ 0x180155980 (_lambda_f540edd2dd70269afca74515e0d510be_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180067DCC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AppendStrings(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 *a4)
{
  int appended; // ebx
  __int64 v7; // rdx
  int v9; // eax
  void **v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v11 = *a4;
  v10 = &Common::StringBufferBuilder::`vftable';
  v12 = v11;
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v10, a1);
  if ( appended < 0 )
  {
    v7 = 89LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)appended);
    return (unsigned int)appended;
  }
  if ( *(_DWORD *)v11 == 0x3FFFFFFF )
  {
    appended = -2147023613;
LABEL_8:
    v7 = 90LL;
    goto LABEL_3;
  }
  v9 = ((__int64 (__fastcall *)(void ***, _QWORD))*v10)(&v10, (unsigned int)(*(_DWORD *)v11 + 1));
  appended = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B,
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_8;
  }
  *(_WORD *)(*(_QWORD *)(v11 + 8) + 2LL * (unsigned int)(*(_DWORD *)v11 - 1)) = 92;
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v10, a2);
  if ( appended < 0 )
  {
    v7 = 91LL;
    goto LABEL_3;
  }
  if ( a3 )
  {
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v10, 92);
    if ( appended < 0 )
    {
      v7 = 94LL;
      goto LABEL_3;
    }
    appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v10, a3);
    if ( appended < 0 )
    {
      v7 = 95LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
