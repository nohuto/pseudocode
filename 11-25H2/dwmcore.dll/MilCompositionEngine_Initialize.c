/*
 * XREFs of ?MilCompositionEngine_Initialize@@YAJHPEAPEAUHMIL_CONNECTION__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique@VCInternalMilCmdConnection@@$$V$0A@@std@@YA?AV?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@0@XZ
 *     ??1?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAA@XZ
 *     ?Create@CKernelTransport@@SAJHPEAPEAVCTransport@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?reset@?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAAXPEAVCInternalMilCmdConnection@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartCompositionThread@CConnection@@IEAAJH@Z
 */

__int64 __fastcall MilCompositionEngine_Initialize(unsigned int a1, struct HMIL_CONNECTION__ **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  CConnection **v7; // rax
  CConnection *v8; // rdx
  __int64 v9; // rcx
  void **v10; // rbp
  int started; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CInternalMilCmdConnection *v15; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = 52LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\exportsg.cpp",
      (const char *)v4);
    return v4;
  }
  if ( g_pConnection )
  {
    v4 = -2147483634;
    v5 = 53LL;
    goto LABEL_3;
  }
  v7 = (CConnection **)std::make_unique<CInternalMilCmdConnection,,0>(&v15);
  v8 = *v7;
  *v7 = 0LL;
  std::unique_ptr<CInternalMilCmdConnection>::reset(v9, v8);
  std::unique_ptr<CInternalMilCmdConnection>::~unique_ptr<CInternalMilCmdConnection>(&v15);
  v10 = (void **)g_pConnection;
  started = CKernelTransport::Create(a1, (struct CTransport **)g_pConnection + 1);
  v4 = started;
  if ( started < 0 )
  {
    v12 = 65LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\connection.cpp",
      (const char *)(unsigned int)started);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      61LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\exportsg.cpp",
      (const char *)v4);
    std::unique_ptr<CInternalMilCmdConnection>::reset(v13, 0LL);
    return v4;
  }
  started = CConnection::StartCompositionThread(v10, a1);
  v4 = started;
  if ( started < 0 )
  {
    v12 = 66LL;
    goto LABEL_11;
  }
  *a2 = g_pConnection;
  return 0LL;
}
