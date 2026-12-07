/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     ??1CSid@ATL@@UEAA@XZ
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     _ATL::CDacl::CAccessAce::CAccessAce_::_1_::dtor$2
 *     _ATL::CDacl::CAccessAce::CAccessAce_::_1_::dtor$3
 *     _ATL::CDacl::CAccessAce::CAccessAce_::_1_::dtor$4
 *     _ATL::CDacl::CAccessAce::CAccessAce_::_1_::dtor$5
 *     _ATL::CDacl::Copy_::_1_::dtor$10
 *     _ATL::CDacl::Copy_::_1_::dtor$7
 *     _ATL::CDacl::Copy_::_1_::dtor$8
 *     _ATL::CDacl::Copy_::_1_::dtor$9
 *     _ATL::CSid::CSid_::_1_::dtor$0
 *     _ATL::CSid::CSid_::_1_::dtor$0_0
 *     _ATL::CSid::CSid_::_1_::dtor$1
 *     _ATL::CSid::CSid_::_1_::dtor$1_0
 *     _ATL::CSid::CSid_::_1_::dtor$2
 *     _ATL::CSid::CSid_::_1_::dtor$2_0
 *     _ATL::CSid::CSid_::_1_::dtor$3
 *     _ATL::CSid::CSid_::_1_::dtor$3_0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  volatile signed __int32 *v1; // rdx
  signed __int32 v2; // eax
  bool v3; // cc
  __int64 result; // rax

  v1 = (volatile signed __int32 *)(*a1 - 24LL);
  v2 = _InterlockedExchangeAdd(v1 + 4, 0xFFFFFFFF);
  v3 = v2 <= 1;
  result = (unsigned int)(v2 - 1);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 8LL))(*(_QWORD *)v1);
  }
  return result;
}
