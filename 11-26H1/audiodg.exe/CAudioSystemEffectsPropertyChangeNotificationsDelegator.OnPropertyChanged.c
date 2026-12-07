/*
 * XREFs of ?OnPropertyChanged@CAudioSystemEffectsPropertyChangeNotificationsDelegator@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0008_0002@@U_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSystemEffectsPropertyChangeNotificationsDelegator::OnPropertyChanged(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  void *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v9[4]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  wil::details::weak_query_policy::query(
    *(struct IWeakReference **)(a1 + 16),
    &GUID_20049d40_56d5_400e_a2ef_385599feed49,
    &v12);
  v5 = v12;
  if ( !v12 )
  {
LABEL_4:
    if ( v5 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return 0LL;
  }
  *(_OWORD *)v9 = *(_OWORD *)a3;
  v10 = *(_DWORD *)(a3 + 16);
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(v12, a2, v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v5 = v12;
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    19LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectspropertychangenotificationshandler.cpp",
    (const char *)(unsigned int)v6);
  if ( v12 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v7;
}
