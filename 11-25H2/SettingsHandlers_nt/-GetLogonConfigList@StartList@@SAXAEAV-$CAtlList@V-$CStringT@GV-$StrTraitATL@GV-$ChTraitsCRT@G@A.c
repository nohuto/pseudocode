/*
 * XREFs of ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z @ 0x180295690
 * Callers:
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1802927CC (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180040CC0 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x180291DDC (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180293004 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ @ 0x180293034 (-RemoveAll@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElement.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180294D58 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180295744 (-GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
LSTATUS __fastcall StartList::GetLogonConfigList(__int64 *a1)
{
  unsigned int v2; // edx
  __int64 v4; // [rsp+20h] [rbp-838h] BYREF
  HKEY v5[3]; // [rsp+28h] [rbp-830h] BYREF
  unsigned __int16 v6[1024]; // [rsp+40h] [rbp-818h] BYREF

  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll(a1);
  memset(v5, 0, sizeof(v5));
  memset_0(v6, 0, sizeof(v6));
  if ( (int)StartList::GetLogonValue(v6, v2, (struct ATL::CRegKey *)v5) >= 0 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v4,
      (__int64)v6);
    StartList::BuildConfigList((__int64)&v4, a1);
    ATL::CStringData::Release((ATL::CStringData *)(v4 - 24));
  }
  return ATL::CRegKey::Close(v5);
}
