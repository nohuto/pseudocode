/*
 * XREFs of ?RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ @ 0x18008D250
 * Callers:
 *     ??$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008D1A4 (--$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800526A4 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??$make_shared@VWindowManagementEventsTelemetryAggregator@@$$V@std@@YA?AV?$shared_ptr@VWindowManagementEventsTelemetryAggregator@@@0@XZ @ 0x180363BE8 (--$make_shared@VWindowManagementEventsTelemetryAggregator@@$$V@std@@YA-AV-$shared_ptr@VWindowMan.c)
 */

__int64 __fastcall WindowManagementEvents::RuntimeClassInitialize(WindowManagementEvents *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (WindowManagementEvents *)((char *)this + 32),
         &GUID_5f563eea_a82c_4693_96ab_44f7c4a1262c);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = (__int64 *)std::make_shared<WindowManagementEventsTelemetryAggregator,>(v9);
    v6 = *v5;
    *v5 = 0LL;
    v7 = v5[1];
    v5[1] = 0LL;
    *((_QWORD *)this + 62) = v6;
    v8 = (std::_Ref_count_base *)*((_QWORD *)this + 63);
    *((_QWORD *)this + 63) = v7;
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
