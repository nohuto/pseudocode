/*
 * XREFs of ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_subclassProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DefSubclassProc
 *     RemoveWindowSubclass
 */

LRESULT __fastcall CDropListControlBase::_SubclassWndProc(
        CDropListControlBase *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  void (__fastcall **v10)(CDropListControlBase *, GUID *, __int64 *); // rax
  UINT v11; // edx
  void (__fastcall **v12)(CDropListControlBase *, GUID *, __int64 *); // rax
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  switch ( a3 )
  {
    case 2u:
      RemoveWindowSubclass(a2, CDropListControlBase::s_subclassProc, 0x100uLL);
      *((_QWORD *)this + 41) = 0LL;
      break;
    case 7u:
      if ( !*((_DWORD *)this + 84) )
      {
        v12 = *(void (__fastcall ***)(CDropListControlBase *, GUID *, __int64 *))this;
        v13 = 0LL;
        (*v12)(this, &GUID_00000000_0000_0000_c000_000000000046, &v13);
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v13, 1LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      break;
    case 8u:
      if ( !*((_DWORD *)this + 84) && a4 != *((_QWORD *)this + 14) )
      {
        v10 = *(void (__fastcall ***)(CDropListControlBase *, GUID *, __int64 *))this;
        v13 = 0LL;
        (*v10)(this, &GUID_00000000_0000_0000_c000_000000000046, &v13);
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v13, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        PostMessageW(*((HWND *)this + 14), 8u, a4, lParam);
        return 0LL;
      }
      v11 = 8;
      return DefSubclassProc(a2, v11, a4, lParam);
    case 0x87u:
      return 4LL;
    default:
      if ( a3 == 256 && (_DWORD)a4 != 13 && (unsigned int)CPropertyControlBase::OnActiveKeyDown(this, a2, a4) )
      {
        return 0LL;
      }
      break;
  }
  v11 = a3;
  return DefSubclassProc(a2, v11, a4, lParam);
}
