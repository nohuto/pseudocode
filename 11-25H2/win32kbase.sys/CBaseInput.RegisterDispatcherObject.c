/*
 * XREFs of ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 * Callers:
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?GetDispatcherHandleByIndex@CRIMBase@@IEBAPEAXIW4HandleAccessMode@1@@Z
 *     ?GetDispatcherObjectByIndex@CRIMBase@@IEBAPEAXI@Z
 *     ?IsDispatcherObjectValid@CRIMBase@@IEBA_NI@Z
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CBaseInput::RegisterDispatcherObject(CBaseInput *this, struct IRegisterInputDispatcherObjects *a2)
{
  __int64 v2; // rbp
  unsigned int i; // edi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v11[16]; // [rsp+30h] [rbp-638h] BYREF
  _QWORD v12[192]; // [rsp+40h] [rbp-628h] BYREF

  v2 = 0LL;
  for ( i = 0; i < 0x13; ++i )
  {
    if ( CRIMBase::IsDispatcherObjectValid(this, i) )
    {
      v12[3 * v2] = CRIMBase::GetDispatcherObjectByIndex(this, i);
      v12[3 * v2 + 2] = CBaseInput::_OnDispatcherObjectSignaled;
      v12[3 * v2 + 1] = CRIMBase::GetDispatcherHandleByIndex((__int64)this, i);
      v2 = (unsigned int)(v2 + 1);
    }
  }
  v6 = 0;
  if ( (_DWORD)v2 )
  {
    v6 = (**(__int64 (__fastcall ***)(struct IRegisterInputDispatcherObjects *, CBaseInput *, _QWORD, _QWORD *))a2)(
           a2,
           this,
           (unsigned int)v2,
           v12);
    if ( v6 >= 0 )
    {
      ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)v11);
      CBaseInput::OnPnpNotification((char **)this);
      if ( !v11[0] )
      {
        UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
      }
    }
  }
  return (unsigned int)v6;
}
