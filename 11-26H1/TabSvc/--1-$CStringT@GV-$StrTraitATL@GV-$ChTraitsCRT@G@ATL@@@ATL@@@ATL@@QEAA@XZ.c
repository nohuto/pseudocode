/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18001124C
 * Callers:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x18000DFD0 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     ??1CSid@ATL@@UEAA@XZ @ 0x1800141F8 (--1CSid@ATL@@UEAA@XZ.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0 @ 0x180036B50 (_ATL--CSid--CSid_--_1_--dtor$0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1 @ 0x180036B70 (_ATL--CSid--CSid_--_1_--dtor$1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2 @ 0x180036B90 (_ATL--CSid--CSid_--_1_--dtor$2.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3 @ 0x180036BB0 (_ATL--CSid--CSid_--_1_--dtor$3.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0_0 @ 0x180036C40 (_ATL--CSid--CSid_--_1_--dtor$0_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1_0 @ 0x180036C60 (_ATL--CSid--CSid_--_1_--dtor$1_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2_0 @ 0x180036C80 (_ATL--CSid--CSid_--_1_--dtor$2_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3_0 @ 0x180036CA0 (_ATL--CSid--CSid_--_1_--dtor$3_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0_1 @ 0x180037452 (_ATL--CSid--CSid_--_1_--dtor$0_1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1_1 @ 0x180037468 (_ATL--CSid--CSid_--_1_--dtor$1_1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2_1 @ 0x18003747E (_ATL--CSid--CSid_--_1_--dtor$2_1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3_1 @ 0x180037494 (_ATL--CSid--CSid_--_1_--dtor$3_1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 8LL))(*(_QWORD *)v1);
  return result;
}
