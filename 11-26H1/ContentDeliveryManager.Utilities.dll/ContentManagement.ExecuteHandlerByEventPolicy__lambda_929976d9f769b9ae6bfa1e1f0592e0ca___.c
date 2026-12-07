/*
 * XREFs of ContentManagement::ExecuteHandlerByEventPolicy__lambda_929976d9f769b9ae6bfa1e1f0592e0ca___
 * Callers:
 *     ?ProcessCreativeEvent@ContentManagementService@ContentManagement@@UEAAJW4CreativeEventType@2@PEAUHSTRING__@@111PEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@W4EventNotificationType@2@@Z
 * Callees:
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::GetImpressionEventExpirationTime
 *     _anonymous_namespace_::PlacementHealth::HandleEvent_1_std::shared_ptr_ContentDeliveryManager::Background::CorrelationVectorWrapper___
 *     _anonymous_namespace_::PlacementHealth::HandleEvent_9_
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_929976d9f769b9ae6bfa1e1f0592e0ca_::operator()
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ContentManagement::ExecuteHandlerByEventPolicy__lambda_929976d9f769b9ae6bfa1e1f0592e0ca___(
        WCHAR *lpString1,
        __int64 a2,
        HSTRING a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  int v11; // eax
  int v12; // eax
  WCHAR *StringRawBuffer; // rax
  int v14; // eax
  __int64 *v15; // rbx
  __int64 *v16; // rax
  std::_Ref_count_base *v17; // rcx
  int v19; // eax
  unsigned int v20; // esi
  std::_Ref_count_base *v21; // rcx
  int v22; // eax
  unsigned int v23; // ebx
  std::_Ref_count_base *v24; // rcx
  int v25; // eax
  std::_Ref_count_base *v26; // rcx
  _BYTE v27[8]; // [rsp+30h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v30; // [rsp+88h] [rbp+38h] BYREF

  LOBYTE(v30) = 0;
  if ( a4 <= 0xB )
  {
    v11 = 2053;
    if ( _bittest(&v11, a4) )
    {
      v27[0] = 0;
      if ( a2 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, __int64, _BYTE *))(*(_QWORD *)a2 + 48LL))(
                a2,
                a3,
                a4,
                a5,
                v27);
        if ( v12 >= 0 )
        {
          if ( v27[0] )
          {
            v14 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, __int64, int *))(*(_QWORD *)a2 + 64LL))(
                    a2,
                    a3,
                    a4,
                    a5,
                    &v30);
            if ( v14 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                285LL,
                (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
                (const char *)(unsigned int)v14);
            }
            if ( !(_BYTE)v30 )
            {
              goto LABEL_12;
            }
            goto LABEL_17;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            280LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
            (const char *)(unsigned int)v12);
        }
      }
      if ( a4 )
      {
        if ( a4 == 2 )
        {
          anonymous_namespace_::PlacementHealth::HandleEvent_9_(lpString1);
        }
      }
      else
      {
        SystemTimeAsFileTime = 0LL;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a3, 0LL);
        anonymous_namespace_::GetImpressionEventExpirationTime(
          lpString1,
          StringRawBuffer,
          SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32));
      }
    }
  }
LABEL_17:
  v19 = lambda_929976d9f769b9ae6bfa1e1f0592e0ca_::operator()(a6, a4);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      299LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
      (const char *)(unsigned int)v19);
    v21 = (std::_Ref_count_base *)a7[1];
    if ( v21 )
    {
      std::_Ref_count_base::_Decref(v21);
    }
    return v20;
  }
  if ( a2 )
  {
    v22 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, __int64))(*(_QWORD *)a2 + 56LL))(a2, a3, a4, a5);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        302LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
        (const char *)(unsigned int)v22);
      v24 = (std::_Ref_count_base *)a7[1];
      if ( v24 )
      {
        std::_Ref_count_base::_Decref(v24);
      }
      return v23;
    }
  }
  if ( (_BYTE)v30 )
  {
    v25 = lambda_929976d9f769b9ae6bfa1e1f0592e0ca_::operator()(a6, 0xCu);
    v23 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        308LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
        (const char *)(unsigned int)v25);
      v26 = (std::_Ref_count_base *)a7[1];
      if ( v26 )
      {
        std::_Ref_count_base::_Decref(v26);
      }
      return v23;
    }
  }
LABEL_12:
  v15 = a7;
  v16 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
          &SystemTimeAsFileTime,
          a7);
  anonymous_namespace_::PlacementHealth::HandleEvent_1_std::shared_ptr_ContentDeliveryManager::Background::CorrelationVectorWrapper___(
    lpString1,
    v16);
  v17 = (std::_Ref_count_base *)v15[1];
  if ( v17 )
  {
    std::_Ref_count_base::_Decref(v17);
  }
  return 0LL;
}
