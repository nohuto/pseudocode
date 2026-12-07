/*
 * XREFs of ?RuntimeClassInitialize@AgileApplicationViewChangeListenerConverter@@QEAAJPEAUIApplicationViewChangeListener@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VAgileApplicationViewChangeListenerConverter@@UIApplicationViewChangeListener@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewChangeListener@@AEAPEAU3@@Z
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 * Callees:
 *     ??$com_agile_query@AEAPEAUIApplicationViewChangeListener@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationViewChangeListener@@W4AgileReferenceOptions@@@Z
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z
 *     ?SHCoGetApartmentId@@YAJPEAK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AgileApplicationViewChangeListenerConverter::RuntimeClassInitialize(
        AgileApplicationViewChangeListenerConverter *this,
        IUnknown *a2)
{
  __int64 v4; // rcx
  IAgileReference **v5; // rax
  IAgileReference *v6; // rdx
  __int64 v7; // rcx
  const char *v8; // r9
  HRESULT ApartmentId; // eax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v14; // [rsp+38h] [rbp+10h] BYREF

  v14 = a2;
  try
  {
    if ( *((IUnknown **)this + 13) != a2 )
    {
      if ( a2 )
      {
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
      }
      v4 = *((_QWORD *)this + 13);
      *((_QWORD *)this + 13) = a2;
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    v5 = wil::com_agile_query<IApplicationViewChangeListener * &>(&ppAgileReference, &v14);
    v6 = *v5;
    *v5 = 0LL;
    v7 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = v6;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( ppAgileReference )
    {
      ((void (__fastcall *)(IAgileReference *))ppAgileReference->lpVtbl->Release)(ppAgileReference);
    }
    if ( _ShouldCheckApartments(*((_DWORD *)this + 23)) )
    {
      ApartmentId = SHCoGetApartmentId((unsigned int *)this + 22);
    }
    else
    {
      ApartmentId = 0;
    }
    if ( ApartmentId < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        119LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
        (const char *)(unsigned int)ApartmentId,
        v11);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7A,
                           (unsigned int)"pcshell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
                           v8);
  }
  return result;
}
