/*
 * XREFs of ?SetGroupingParamInternal@CAudioSession@@UEAAJPEBU_GUID@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF__guid_
 */

__int64 __fastcall CAudioSession::SetGroupingParamInternal(
        CAudioSession *this,
        const struct _GUID *a2,
        const struct _GUID *a3)
{
  struct _GUID *v3; // rdi
  __int64 v7; // rax
  void **v9; // [rsp+20h] [rbp-30h] BYREF
  void **v10; // [rsp+28h] [rbp-28h] BYREF
  char *v11; // [rsp+30h] [rbp-20h]
  struct _GUID *v12; // [rsp+38h] [rbp-18h]
  const struct _GUID *v13; // [rsp+40h] [rbp-10h]

  v3 = (struct _GUID *)((char *)this + 204);
  if ( *(_OWORD *)((char *)this + 204) != *(_OWORD *)a2 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF__guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, (__int64)a3, (__int64)a2);
    }
    v7 = *((_QWORD *)this - 1);
    *v3 = *a2;
    (*(void (__fastcall **)(char *))(v7 + 8))((char *)this - 8);
    v11 = (char *)this - 8;
    v9 = &CAudioSessionGroupingParamChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
    v10 = &CAudioSessionGroupingParamChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
    v12 = v3;
    v13 = a3;
    CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
      (LPCRITICAL_SECTION)((char *)this + 424),
      (void (__fastcall ***)(_QWORD, __int64 *))&v9);
    v9 = &CAudioSessionGroupingParamChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
    v10 = &CAudioSessionGroupingParamChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
    v11 = (char *)this - 8;
    v12 = v3;
    v13 = a3;
    CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::ForEachEntry(
      (__int64)this + 488,
      (void (__fastcall ***)(_QWORD, _QWORD))&v10);
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 1) + 16LL))((char *)this - 8);
  }
  return 0LL;
}
