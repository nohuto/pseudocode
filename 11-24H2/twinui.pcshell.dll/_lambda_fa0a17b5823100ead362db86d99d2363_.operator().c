/*
 * XREFs of _lambda_fa0a17b5823100ead362db86d99d2363_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_fa0a17b5823100ead362db86d99d2363___
 * Callees:
 *     ??$_Try_emplace@AEBK$$V@?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_fa0a17b5823100ead362db86d99d2363_::operator()(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rax
  int v4; // eax
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  __int64 result; // rax
  int v8[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = WindowSizeConverter::EnsureEntry(*(struct IImmersiveMonitor ***)a1, **(struct IImmersiveMonitor ***)(a1 + 8));
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      600LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v2,
      v8[0]);
  }
  v3 = *(_QWORD **)(a1 + 8);
  v10 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v3 + 24LL))(*v3, &v10);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      604LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v4,
      v8[0]);
  }
  v5 = *(_QWORD *)std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::_Try_emplace<unsigned long const &,>(
                    (_QWORD *)(*(_QWORD *)a1 + 136LL),
                    (__int64)v8,
                    &v10);
  v6 = **(_QWORD ***)(a1 + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v5 + 40));
  result = *(_QWORD *)(v5 + 40);
  *v6 = result;
  return result;
}
