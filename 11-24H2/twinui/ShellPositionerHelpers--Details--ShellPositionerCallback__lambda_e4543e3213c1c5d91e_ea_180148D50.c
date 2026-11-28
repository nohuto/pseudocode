/*
 * XREFs of ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___::Invoke @ 0x180148D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___::Invoke(
        __int64 a1,
        __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 56LL))(
         a2,
         *(_QWORD *)(a1 + 48),
         *(unsigned __int8 *)(a1 + 56));
  v3 = v2;
  if ( v2 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x196,
      (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
