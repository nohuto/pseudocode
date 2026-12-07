/*
 * XREFs of ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 * Callers:
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?Release@CDUIViewFrame@@WCA@EAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromLastError
 */

__int64 __fastcall CElementWithSite::GetPersistStream(IUnknown **this, unsigned int a2, int a3, struct IStream **a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbx
  ATOM ID; // ax
  signed int Error; // eax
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
    ID = DirectUI::Element::GetID((__int64)this);
    if ( GetAtomNameW(ID, Buffer, 260) )
    {
      Error = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, WCHAR *, int, struct IStream **))(*(_QWORD *)ppvOut
                                                                                                  + 40LL))(
                ppvOut,
                a2,
                v10,
                Buffer,
                a3,
                a4);
    }
    else
    {
      Error = ResultFromLastError();
    }
    v8 = Error;
    v13 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    if ( (char *)v13 == (char *)CDUIViewFrame::Release )
    {
      CDUIViewFrame::Release((__int64)ppvOut);
    }
    else
    {
      v13();
    }
  }
  return (unsigned int)v8;
}
