/*
 * XREFs of ?SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013CDD4
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1?SerializedCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTpSerialWork@23@@Z @ 0x18013CDBC (--$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1-SerializedCallback@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     wil_atomic_uint32_store_relaxed @ 0x18013CEC8 (wil_atomic_uint32_store_relaxed.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18013CED4 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TpSerialWork::SerializedCallback(Microsoft::Diagnostics::TpSerialWork *this)
{
  std::_Mutex_base *v1; // rdi
  _QWORD **v2; // rsi
  _QWORD **v3; // rbx
  _QWORD *v4; // r14
  __int64 v5; // rdx
  char *v6; // r15
  DWORD CurrentThreadId; // eax
  const char *v8; // r9
  char *v9; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v14; // [rsp+70h] [rbp+18h]
  char *v16; // [rsp+78h] [rbp+20h]

  v1 = this;
  v2 = (_QWORD **)((char *)this + 80);
  v16 = (char *)this + 80;
  v3 = (_QWORD **)*((_QWORD *)this + 10);
  v4 = (_QWORD *)((char *)this + 88);
  v9 = (char *)this + 88;
  while ( 1 )
  {
    std::_Mutex_base::lock(v1);
    if ( v3 != *v2 )
    {
      *v3[1] = *v3;
      (*v3)[1] = v3[1];
      --*v4;
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)(v3 + 2), v5);
      std::_Deallocate<16>(v3, 80LL);
    }
    if ( !*v4 )
      break;
    v3 = (_QWORD **)**v2;
    _Mtx_unlock(v1);
    v6 = (char *)v1 + 112;
    v14 = (char *)v1 + 112;
    CurrentThreadId = GetCurrentThreadId();
    wil_atomic_uint32_store_relaxed((char *)v1 + 112, CurrentThreadId);
    try
    {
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
      v2 = (_QWORD **)v16;
      v4 = v9;
    }
    wil_atomic_uint32_store_relaxed(v6, 0LL);
  }
  _Mtx_unlock(v1);
}
