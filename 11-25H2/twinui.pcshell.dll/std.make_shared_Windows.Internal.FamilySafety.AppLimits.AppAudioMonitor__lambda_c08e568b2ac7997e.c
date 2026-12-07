/*
 * XREFs of std::make_shared_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor__lambda_6c8c07a510b4378f9f2f15be3853cd2c___
 * Callers:
 *     ?StartTracking@AppUsageTracker@@UEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     std::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor_::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor___lambda_6c8c07a510b4378f9f2f15be3853cd2c___
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor__lambda_6c8c07a510b4378f9f2f15be3853cd2c___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  volatile signed __int32 *v7; // rbx
  __int128 v8; // rax
  void *v10; // [rsp+50h] [rbp+8h]

  v10 = operator new(160LL);
  v4 = std::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor_::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor___lambda_6c8c07a510b4378f9f2f15be3853cd2c___(
         (__int64)v10,
         a2);
  v5 = (_QWORD *)(v4 + 16);
  *a1 = v4 + 16;
  a1[1] = v4;
  if ( v4 != -16 )
  {
    v6 = *(_QWORD *)(v4 + 24);
    if ( !v6 || !*(_DWORD *)(v6 + 8) )
    {
      if ( v4 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
      }
      v7 = (volatile signed __int32 *)a1[1];
      if ( v7 )
      {
        *(_QWORD *)&v8 = v4 + 16;
        *((_QWORD *)&v8 + 1) = a1[1];
        _InterlockedIncrement(v7 + 3);
      }
      else
      {
        v8 = 0LL;
      }
      *v5 = v8;
      *(_QWORD *)&v8 = v5[1];
      v5[1] = *((_QWORD *)&v8 + 1);
      if ( (_QWORD)v8 )
      {
        std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v8);
      }
      if ( v7 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
      }
    }
  }
  return a1;
}
