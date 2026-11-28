/*
 * XREFs of ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1800D2650
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180090820 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x180090AF4 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800D231C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800D2840 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18013A83C (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x180376B94 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Release@CDUIViewFrame@@WCA@EAAKXZ @ 0x180424020 (-Release@CDUIViewFrame@@WCA@EAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CElementWithSite::GetPersistStream(IUnknown **this, unsigned int a2, int a3, struct IStream **a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbx
  ATOM ID; // ax
  HRESULT Error; // eax
  void (*v13)(void); // rax
  void *ppvOut; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  v8 = IUnknown_QueryService(this[27], &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut);
  if ( v8 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(IUnknown **))(*this)[35].lpVtbl)(this);
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 64LL))(v9);
    ID = DirectUI::Element::GetID((DirectUI::Element *)this);
    if ( GetAtomNameW(ID, Buffer, 260) )
      Error = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, WCHAR *, int, struct IStream **))(*(_QWORD *)ppvOut
                                                                                                  + 40LL))(
                ppvOut,
                a2,
                v10,
                Buffer,
                a3,
                a4);
    else
      Error = ResultFromLastError();
    v8 = Error;
    v13 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    if ( (char *)v13 == (char *)CDUIViewFrame::Release )
      CDUIViewFrame::Release();
    else
      v13();
  }
  return (unsigned int)v8;
}
