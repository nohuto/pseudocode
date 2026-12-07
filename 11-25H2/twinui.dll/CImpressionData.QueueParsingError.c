/*
 * XREFs of ?QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z
 * Callers:
 *     ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QEAAJJIIPEBG0PEAUIJsonArray@Json@Data@Windows@@@Z
 */

__int64 __fastcall CImpressionData::QueueParsingError(
        RTL_SRWLOCK *this,
        struct CJsonSerializer *a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  __int64 (__fastcall ****v8)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **); // rdi
  CJsonSerializer *v11; // rcx
  int EmptyJsonArray; // ebx
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+8h] BYREF

  v8 = (__int64 (__fastcall ****)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))&this[33];
  wil::AcquireSRWLockExclusive(&v14, this + 2);
  if ( *v8
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v8),
        EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v11, (struct Windows::Data::Json::IJsonArray **)v8),
        EmptyJsonArray >= 0) )
  {
    EmptyJsonArray = CJsonSerializer::SerializeAndAddParsingErrorToArray(a2, a3, a4, a5, a7, a6, *v8);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return (unsigned int)EmptyJsonArray;
}
