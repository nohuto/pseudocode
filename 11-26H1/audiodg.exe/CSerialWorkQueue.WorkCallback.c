/*
 * XREFs of ?WorkCallback@CSerialWorkQueue@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_G_WorkTask@@QEAAPEAXI@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSerialWorkQueue::WorkCallback(PTP_CALLBACK_INSTANCE Instance, _WorkTask *Context, PTP_WORK Work)
{
  __int64 v5; // rbx
  __int64 v6; // rcx

  v5 = *((_QWORD *)Context + 2);
  if ( _Mtx_lock((_Mtx_t)(v5 + 88)) )
  {
    std::_Throw_Cpp_error(5LL);
    __debugbreak();
    goto LABEL_8;
  }
  if ( *(_DWORD *)(v5 + 164) == 0x7FFFFFFF )
  {
LABEL_8:
    *(_DWORD *)(v5 + 164) = 2147483646;
    std::_Throw_Cpp_error(6LL);
    goto LABEL_9;
  }
  if ( !std::_Atomic_storage<bool,1>::load(v5 + 80) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)Context + 56LL);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      goto LABEL_6;
    }
LABEL_9:
    std::_Xbad_function_call();
    JUMPOUT(0x14000D19ALL);
  }
LABEL_6:
  _Mtx_unlock((_Mtx_t)(v5 + 88));
  _WorkTask::`scalar deleting destructor'(Context);
  CloseThreadpoolWork(Work);
}
