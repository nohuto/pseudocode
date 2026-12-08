/*
 * XREFs of _lambda_d874fb19915034cd45992583465a2fad_::operator()
 * Callers:
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_d874fb19915034cd45992583465a2fad___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall lambda_d874fb19915034cd45992583465a2fad_::operator()(_QWORD *a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(struct IDeviceGraphManager *, _QWORD, _QWORD, bool, _QWORD); // rbx
  char v5; // al
  __int64 result; // rax

  v4 = *(__int64 (__fastcall **)(struct IDeviceGraphManager *, _QWORD, _QWORD, bool, _QWORD))(*(_QWORD *)g_DeviceGraphManager
                                                                                            + 32LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 240LL))(*a2);
  result = v4(g_DeviceGraphManager, *a2, *a1, v5 == 0, 0LL);
  if ( (int)result < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    return WPP_SF_d(
             WPP_GLOBAL_Control->Logger,
             0x20u,
             (__int64)&WPP_daca5094cf6f3a807ee356ced4461672_Traceguids,
             result);
  }
  return result;
}
