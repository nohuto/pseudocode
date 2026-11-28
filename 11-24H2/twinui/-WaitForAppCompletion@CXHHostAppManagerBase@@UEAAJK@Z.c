/*
 * XREFs of ?WaitForAppCompletion@CXHHostAppManagerBase@@UEAAJK@Z @ 0x18039CF50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CXHHostAppManagerBase::WaitForAppCompletion(CXHHostAppManagerBase *this, DWORD a2)
{
  void *v2; // rax
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  HANDLE v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = (void *)*((_QWORD *)this - 1);
  v7 = 0;
  v8 = v2;
  v3 = CoWaitForMultipleHandles(0, a2, 1u, &v8, &v7);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x91,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
      (const char *)(unsigned int)v3);
  return v4;
}
