/*
 * XREFs of ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 * Callers:
 *     ?DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0ATManager@@QEAA@H@Z
 *     ??1ATManager@@QEAA@XZ
 *     ??_GAccommodation@@QEAAPEAXI@Z
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::GetNameOfInboxAT
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetInboxATAutoStart(int a1, _DWORD *a2)
{
  __int64 v4; // r8
  int NameOfInboxAT; // eax
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rdi
  struct Accommodation *v8; // rbx
  __int64 *v9; // rax
  _QWORD v11[47]; // [rsp+20h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  unsigned __int16 *v13; // [rsp+1A8h] [rbp+10h] BYREF
  __int64 v14; // [rsp+1B0h] [rbp+18h] BYREF
  struct Accommodation *v15; // [rsp+1B8h] [rbp+20h]

  *a2 = 0;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v13);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64 *)&v13, v4);
  v6 = NameOfInboxAT;
  v7 = v13;
  if ( NameOfInboxAT >= 0 )
  {
    if ( (unsigned int)CATUtils::IsInteractiveUser() )
    {
      v8 = Accommodation::Open(v7);
      v15 = v8;
      if ( !v8 )
      {
        v6 = -2147467259;
        goto LABEL_8;
      }
      ATManager::ATManager((ATManager *)v11, 1);
      StartList::LoadSettings((StartList *)v11);
      v9 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
             &v14,
             v8);
      *a2 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              v11,
              *v9) != 0LL;
      ATL::CStringData::Release((ATL::CStringData *)(v14 - 24));
      ATManager::~ATManager((ATManager *)v11);
      Accommodation::`scalar deleting destructor'(v8);
    }
    v6 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    906LL,
    (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
    (const char *)(unsigned int)NameOfInboxAT);
LABEL_8:
  ATL::CStringData::Release((ATL::CStringData *)(v7 - 12));
  return v6;
}
