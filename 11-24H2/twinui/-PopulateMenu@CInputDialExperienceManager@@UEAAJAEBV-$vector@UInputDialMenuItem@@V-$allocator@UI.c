/*
 * XREFs of ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180230E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003562C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006B2E4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022DAA4 (--1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18022E054 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18022EA90 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x180231AB4 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180232568 (-StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x180233818 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x18023A17C (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x18023A270 (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::PopulateMenu(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  __int64 v8; // rdi
  const struct InputDialMenuItem *v9; // rdx
  CJsonSerializerHelper **v10; // rcx
  int Payload; // eax
  CJsonSerializerHelper *v12; // rbx
  __int64 v13; // rdx
  DWORD v14; // edx
  unsigned __int16 *v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+30h] [rbp-D0h]
  _QWORD v19[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"PopulateMenuActivity");
  v19[0] = &InputDial::InputDialTelemetry::PopulateMenuActivity::`vftable';
  InputDial::InputDialTelemetry::PopulateMenuActivity::StartActivity((InputDial::InputDialTelemetry::PopulateMenuActivity *)v19);
  v4 = CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)(a1 - 104));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1277LL;
    goto LABEL_20;
  }
  v7 = 0LL;
  v8 = 0LL;
  while ( v7 < 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2[1] - *a2) >> 3) )
  {
    v9 = (const struct InputDialMenuItem *)(v8 + *a2);
    v10 = (CJsonSerializerHelper **)(a1 - 104);
    if ( *((_QWORD *)v9 + 3) )
    {
      v4 = CInputDialExperienceManager::AddMenuItemToJsonPayload(v10, v9);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1296LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
        goto LABEL_25;
      }
    }
    else
    {
      v4 = CInputDialExperienceManager::TrySendAndResetJsonPayload((CInputDialExperienceManager *)v10);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1284LL;
        goto LABEL_20;
      }
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Payload = CInputDialExperienceManager::AddMenuItemToJsonPayload(
                  (CJsonSerializerHelper **)(a1 - 104),
                  (const struct InputDialMenuItem *)(v8 + *a2));
      v5 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1287LL;
        goto LABEL_18;
      }
      v12 = *(CJsonSerializerHelper **)(a1 + 304);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      Payload = CJsonSerializerHelper::GetPayload(v12, &v16);
      v5 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1288LL;
        goto LABEL_18;
      }
      Payload = CInputDialExperienceManager::SendMenuItemWithIconImage(
                  (CInputDialExperienceManager *)(a1 - 104),
                  v16,
                  (unsigned int)*(_QWORD *)(v8 + *a2 + 80) - (unsigned int)*(_QWORD *)(v8 + *a2 + 72),
                  *(const unsigned __int8 **)(v8 + *a2 + 72));
      v5 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1291LL;
        goto LABEL_18;
      }
      Payload = CJsonSerializerHelper::ResetPayload(*(CJsonSerializerHelper **)(a1 + 304));
      v5 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1292LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)Payload);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        goto LABEL_25;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
    ++v7;
    v8 += 168LL;
  }
  v4 = CInputDialExperienceManager::TrySendAndResetJsonPayload((CInputDialExperienceManager *)(a1 - 104));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1300LL;
    goto LABEL_20;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v19,
    v14);
  v5 = 0;
LABEL_25:
  InputDial::InputDialTelemetry::PopulateMenuActivity::~PopulateMenuActivity((InputDial::InputDialTelemetry::PopulateMenuActivity *)v19);
  return v5;
}
