/*
 * XREFs of ?GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z @ 0x180364C18
 * Callers:
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x180364CD0 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180032560 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z @ 0x18036498C (--0-$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
struct DirectUI::Element *__fastcall CHWNDView::GetFrameForElement(struct DirectUI::Element *Parent)
{
  struct IUnknown *UnknownFromElement; // rax
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  while ( Parent )
  {
    UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(Parent);
    wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(
      &v4,
      (__int64)UnknownFromElement);
    if ( v4 )
    {
      v5 = 0LL;
      if ( (**v4)(v4, &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f, &v5) >= 0 )
      {
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v5);
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v4);
        return Parent;
      }
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v5);
    }
    Parent = DirectUI::Element::GetParent(Parent);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v4);
  }
  return 0LL;
}
