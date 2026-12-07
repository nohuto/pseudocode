/*
 * XREFs of _lambda_4502fb1b7c33a0b1c5224e04118e30c3_::operator()
 * Callers:
 *     ?Initialize@CMuteHardware@@QEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 * Callees:
 *     ?FindMuteControlForEndpoint@CMuteHardware@@IEAAJPEAUIMMDevice@@PEAUIPartsList@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAI@Z
 *     ?Initialize@CMuteControlBase@@UEAAJPEAUIMMDevice@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall lambda_4502fb1b7c33a0b1c5224e04118e30c3_::operator()(__int64 a1)
{
  int Guid; // edi
  __int64 v3; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Guid = CoCreateGuid((GUID *)(*(_QWORD *)a1 + 68LL));
  if ( Guid < 0 )
  {
    v3 = 435LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
      (const char *)(unsigned int)Guid);
    return (unsigned int)Guid;
  }
  Guid = CMuteHardware::FindMuteControlForEndpoint(
           *(_QWORD *)a1,
           **(_QWORD **)(a1 + 8),
           **(_QWORD **)(a1 + 16),
           *(void ***)(a1 + 24),
           *(unsigned int **)(a1 + 32));
  if ( Guid < 0 )
  {
    v3 = 438LL;
    goto LABEL_3;
  }
  v5 = CMuteControlBase::Initialize(*(void ***)a1, **(struct IMMDevice ***)(a1 + 8));
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    441LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
