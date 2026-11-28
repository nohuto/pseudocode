/*
 * XREFs of ??1CSid@ATL@@UEAA@XZ @ 0x1800141F8
 * Callers:
 *     ??1CAce@CAcl@ATL@@UEAA@XZ @ 0x18003084C (--1CAce@CAcl@ATL@@UEAA@XZ.c)
 *     ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x180030B80 (--_GCSid@ATL@@UEAAPEAXI@Z.c)
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800316BC (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$0 @ 0x180036A50 (_ATL--CDacl--Copy_--_1_--dtor$0.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$1 @ 0x180037504 (_GetCustomSecurityDescriptor_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18001124C (--1-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 */

void __fastcall ATL::CSid::~CSid(ATL::CSid *this)
{
  *(_QWORD *)this = &ATL::CSid::`vftable';
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>((_QWORD *)this + 14);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>((_QWORD *)this + 13);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>((_QWORD *)this + 12);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>((_QWORD *)this + 11);
}
