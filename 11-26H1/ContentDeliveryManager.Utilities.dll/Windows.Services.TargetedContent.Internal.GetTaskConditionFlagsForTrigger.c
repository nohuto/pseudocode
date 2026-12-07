/*
 * XREFs of ?GetTaskConditionFlagsForTrigger@Internal@TargetedContent@Services@Windows@@YA?AW4TaskConditionFlags@CommonHelper@CreativeFramework@@PEAUITargetedContentTriggerInternal@1234@@Z
 * Callers:
 *     ?RegisterTimerTrigger@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 *     ?RegisterWnfTrigger@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Services::TargetedContent::Internal::GetTaskConditionFlagsForTrigger(__int64 *a1)
{
  __int64 v1; // rax
  int v3; // eax
  GUID *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  v11 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64 *, int *))(v1 + 272))(a1, &v11);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      416LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
      (const char *)(unsigned int)v3,
      v9);
  }
  v4 = (GUID *)&unk_1800F46F0;
  v5 = 0;
  do
  {
    if ( (v11 & *(_DWORD *)&v4->Data2) != 0 )
    {
      v5 |= v4->Data1;
    }
    v4 = (GUID *)((char *)v4 + 8);
  }
  while ( v4 != &GUID_fe2f3d47_5d47_5499_8374_430c7cda0204 );
  v6 = *a1;
  v12 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64 *, int *))(v6 + 256))(a1, &v12);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      435LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
      (const char *)(unsigned int)v7,
      v9);
  }
  result = v5 | 0x10;
  if ( (v12 & 2) == 0 )
  {
    return v5;
  }
  return result;
}
