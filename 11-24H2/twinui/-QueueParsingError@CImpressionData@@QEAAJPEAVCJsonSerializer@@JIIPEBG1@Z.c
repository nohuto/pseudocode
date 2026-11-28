/*
 * XREFs of ?QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z @ 0x1801A0E28
 * Callers:
 *     ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z @ 0x18018B110 (-QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801986D8 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QEAAJJIIPEBG0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180198B00 (-SerializeAndAddParsingErrorToArray@CJsonSerializer@@QEAAJJIIPEBG0PEAUIJsonArray@Json@Data@Windo.c)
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
  struct Windows::Data::Json::IJsonArray **v8; // rdi
  CJsonSerializer *v11; // rcx
  int EmptyJsonArray; // ebx
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+8h] BYREF

  v8 = (struct Windows::Data::Json::IJsonArray **)&this[33];
  wil::AcquireSRWLockExclusive(&v14, this + 2);
  if ( *v8
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v8),
        EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v11, v8),
        EmptyJsonArray >= 0) )
  {
    EmptyJsonArray = CJsonSerializer::SerializeAndAddParsingErrorToArray(a2, a3, a4, a5, a7, a6, *v8);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return (unsigned int)EmptyJsonArray;
}
