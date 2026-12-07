/*
 * XREFs of _lambda_39fa3b34b9e6480dc6434c0f1937ef79_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_39fa3b34b9e6480dc6434c0f1937ef79__void_::_Do_call
 * Callees:
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?PublishProcessingModeTelemetry@EffectPack@@QEAAXXZ
 *     ?s_adPublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_39fa3b34b9e6480dc6434c0f1937ef79_::operator()(__int64 a1)
{
  const unsigned __int16 *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  const unsigned __int16 *v6; // rcx
  int v7; // eax
  struct _GUID v8; // [rsp+20h] [rbp-38h] BYREF
  EffectPack *v9[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)v9 = 0LL;
  v10 = 0LL;
  v2 = *(const unsigned __int16 **)a1;
  if ( v2 )
  {
    v2 = *(const unsigned __int16 **)v2;
  }
  if ( (int)GetEndpointCharacteristicsDescriptor(v2, 1u, (struct EndpointCharacteristicsDescriptor *)v9) >= 0 )
  {
    EffectPack::PublishProcessingModeTelemetry(v9[1], v3, v4, v5);
  }
  if ( *(_QWORD *)a1 )
  {
    v6 = **(const unsigned __int16 ***)a1;
  }
  else
  {
    v6 = 0LL;
  }
  v8 = *(struct _GUID *)(a1 + 16);
  v7 = s_adPublishApoTelemetry(v6, &v8);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1379LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v7);
  }
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v9);
}
