/*
 * XREFs of ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z
 * Callers:
 *     DllGetActivationFactory
 * Callees:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z
 *     ?InternalGetRuntimeClassName@DesktopContactCardExperience@@SAPEBGXZ
 *     ?InternalGetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@SAPEBGXZ
 *     ?InternalGetRuntimeClassNameStatic@CBrokeredAppointmentsManager@@SAPEBGXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::GetActivationFactory<1>(
        Microsoft::WRL::Details *this,
        __int64 a2,
        HSTRING a3,
        const struct Microsoft::WRL::Details::CreatorMap *a4)
{
  unsigned int v7; // ebx
  PCWSTR StringRawBuffer; // r15
  const struct _GUID **v10; // rbx
  unsigned __int64 v11; // rbp
  const unsigned __int16 *(*v12)(void); // rax
  const unsigned __int16 *RuntimeClassName; // rax
  unsigned __int16 *v14; // rcx
  signed __int64 v15; // rax
  int v16; // r8d
  int v17; // edx
  BOOL hasEmbedNull; // [rsp+30h] [rbp-68h] BYREF
  int v19; // [rsp+34h] [rbp-64h] BYREF
  _OWORD v20[2]; // [rsp+38h] [rbp-60h] BYREF
  int v21; // [rsp+58h] [rbp-40h]
  wchar_t v22; // [rsp+5Ch] [rbp-3Ch]

  *(_QWORD *)a4 = 0LL;
  hasEmbedNull = 0;
  if ( WindowsIsStringEmpty(a3) || WindowsStringHasEmbeddedNull(a3, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    v20[0] = *(_OWORD *)L"activatibleClassId";
    v20[1] = *(_OWORD *)L"bleClassId";
    v21 = *(_DWORD *)L"Id";
    v22 = aActivatiblecla[18];
    v7 = -2147024809;
    RoOriginateErrorW(2147942487LL, 18LL, (__int64)v20);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v10 = (const struct _GUID **)((*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 40LL))(this)
                                + 8);
    v11 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 48LL))(this);
    while ( (unsigned __int64)v10 < v11 )
    {
      if ( *v10 )
      {
        v12 = *(const unsigned __int16 *(**)(void))(*v10)->Data4;
        if ( v12 == Windows::Internal::Feedback::InternalFeedbackBroker::InternalGetRuntimeClassName )
        {
          RuntimeClassName = Windows::Internal::Feedback::InternalFeedbackBroker::InternalGetRuntimeClassName();
        }
        else if ( v12 == DesktopContactCardExperience::InternalGetRuntimeClassName )
        {
          RuntimeClassName = DesktopContactCardExperience::InternalGetRuntimeClassName();
        }
        else
        {
          RuntimeClassName = v12 == CBrokeredAppointmentsManager::InternalGetRuntimeClassNameStatic
                           ? CBrokeredAppointmentsManager::InternalGetRuntimeClassNameStatic()
                           : v12();
        }
        v14 = (unsigned __int16 *)StringRawBuffer;
        v15 = (char *)RuntimeClassName - (char *)StringRawBuffer;
        do
        {
          v16 = *(unsigned __int16 *)((char *)v14 + v15);
          v17 = *v14 - v16;
          if ( v17 )
          {
            break;
          }
          ++v14;
        }
        while ( v16 );
        if ( !v17 )
        {
          v19 = 1;
          return Microsoft::WRL::Details::GetCacheEntry(
                   this,
                   (struct Microsoft::WRL::Details::ModuleBase *)&v19,
                   &GUID_00000035_0000_0000_c000_000000000046.Data1,
                   *v10,
                   a4);
        }
      }
      ++v10;
    }
    v7 = -2147221231;
    RoOriginateError(2147746065LL, (__int64)a3);
  }
  return v7;
}
