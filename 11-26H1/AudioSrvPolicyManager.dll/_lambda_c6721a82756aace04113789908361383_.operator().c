/*
 * XREFs of _lambda_c6721a82756aace04113789908361383_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c6721a82756aace04113789908361383__long_IAudioSessionInfo___::_Do_call
 * Callees:
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_c6721a82756aace04113789908361383_::operator()(__int64 *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  void (__fastcall **v4)(_QWORD, CDuckingNotification *); // rsi
  void (__fastcall **v5)(_QWORD, CDuckingNotification *); // rax
  ATL::CAtlException *v8; // rbx
  ATL::CAtlException *v9; // [rsp+20h] [rbp-38h] BYREF
  void (__fastcall **v10[3])(_QWORD, CDuckingNotification *); // [rsp+28h] [rbp-30h] BYREF
  __int16 v11; // [rsp+40h] [rbp-18h]

  v2 = 0;
  v3 = *a1;
  v4 = *(void (__fastcall ***)(_QWORD, CDuckingNotification *))a1[1];
  try
  {
    v5 = (void (__fastcall **)(_QWORD, CDuckingNotification *))(*(__int64 (**)(void))(*(_QWORD *)a2 + 64LL))();
    v10[0] = (void (__fastcall **)(_QWORD, CDuckingNotification *))&CGenerateDuckingNotification::`vftable';
    v10[1] = v4;
    v10[2] = v5;
    v11 = 257;
    CLockedList_UniqueValuesOnly<CDuckingNotification,0>::ForEachEntry(v3 + 72, v10);
  }
  catch ( ATL::CAtlException *v9 )
  {
    v8 = v9;
    if ( *(_DWORD *)v9 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    return *(unsigned int *)v8;
  }
  return v2;
}
