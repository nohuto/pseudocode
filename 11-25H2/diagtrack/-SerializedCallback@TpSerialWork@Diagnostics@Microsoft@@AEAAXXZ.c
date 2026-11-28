/*
 * XREFs of ?SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EABA4
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1?SerializedCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTpSerialWork@23@@Z @ 0x1800EAB8C (--$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1-SerializedCallback@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800EAC7C (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800EACAC (--$_Freenode@V-$allocator@U-$_List_node@V-$function@$$A6AXXZ@std@@PEAX@std@@@std@@@-$_List_node@.c)
 */

void __fastcall Microsoft::Diagnostics::TpSerialWork::SerializedCallback(Microsoft::Diagnostics::TpSerialWork *this)
{
  std::_Mutex_base *v1; // rdi
  __int64 ***v2; // rsi
  __int64 *v3; // rbx
  _QWORD *v4; // r14
  __int64 v5; // rcx
  DWORD *v6; // r15
  DWORD CurrentThreadId; // eax
  const char *v8; // r9
  __int64 ***v9; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD *v14; // [rsp+68h] [rbp+10h]
  char *v16; // [rsp+70h] [rbp+18h]

  v1 = this;
  v2 = (__int64 ***)((char *)this + 32);
  v9 = (__int64 ***)((char *)this + 32);
  v3 = (__int64 *)*((_QWORD *)this + 4);
  v4 = (_QWORD *)((char *)this + 40);
  v16 = (char *)this + 40;
  while ( 1 )
  {
    std::_Mutex_base::lock(v1);
    if ( v3 != (__int64 *)*v2 )
    {
      *(_QWORD *)v3[1] = *v3;
      v5 = *v3;
      *(_QWORD *)(v5 + 8) = v3[1];
      --*v4;
      std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        v5,
        v3);
    }
    if ( !*v4 )
      break;
    v3 = **v2;
    _Mtx_unlock(v1);
    v6 = (DWORD *)((char *)v1 + 64);
    v14 = (DWORD *)((char *)v1 + 64);
    CurrentThreadId = GetCurrentThreadId();
    try
    {
      *v6 = CurrentThreadId;
      std::_Func_class<void,>::operator()(v3 + 2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x83,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\TpSerialWork.h",
        v8);
      v1 = this;
      v6 = v14;
      v4 = v16;
      v2 = v9;
    }
    *v6 = 0;
  }
  _Mtx_unlock(v1);
}
