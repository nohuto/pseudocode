/*
 * XREFs of ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 * Callees:
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z
 *     ?Release@CQuickLinks@@UEAAKXZ
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMBMsgFilter::Push(CMBMsgFilter *this, void *a2, struct CMenuBand *a3, struct IUnknown *a4)
{
  HWND v7; // r14
  int v8; // ecx
  int v9; // ebx
  HWND v10; // rax
  struct CMenuBand *TopPtr; // rax
  CQuickLinks *v12; // rbx
  __int64 v13; // [rsp+20h] [rbp-60h]
  HWND v14; // [rsp+30h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-48h] BYREF
  HWND v16; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  if ( a3 && a2 == *((void **)this + 69) )
  {
    v14 = 0LL;
    CMenuBand::GetWindow((struct CMenuBand *)((char *)a3 + 16), &v14);
    v7 = v14;
    ppvOut = 0LL;
    v16 = v14;
    if ( IUnknown_QueryService(
           a4,
           (const GUID *const)&SID_SMenuPopup,
           &GUID_00000114_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( !*(_QWORD *)this )
    {
      CMBMsgFilter::SetHook((HHOOK *)this, 1, 0);
      *((_DWORD *)this + 130) |= 4u;
    }
    v8 = *((_DWORD *)this + 130);
    if ( (v8 & 2) != 0
      || (*((_QWORD *)this + 1) = v16,
          LODWORD(v13) = 10,
          *((_DWORD *)this + 130) = v8 | 2,
          v9 = FDSA_Initialize(48LL, 10LL, (__int64)this + 16, (__int64)this + 40, v13),
          GetCursorPos((LPPOINT)((char *)this + 524)),
          v9) )
    {
      v10 = v16;
      v19 = 0LL;
      ++*((_DWORD *)a3 + 16);
      v17[2] = v10;
      v18 = 0LL;
      v17[0] = a3;
      v17[1] = v7;
      FDSA_InsertItem((__int64)this + 16, 0x7FFFFFFFLL, (__int64)v17);
      TopPtr = CMBMsgFilter::_GetTopPtr(this);
      v12 = TopPtr;
      if ( TopPtr && (*((_BYTE *)TopPtr + 304) & 0x40) != 0 || !GetCapture() )
      {
        CMBMsgFilter::RetakeCapture(this);
      }
      if ( v12 )
      {
        CQuickLinks::Release(v12);
      }
    }
    else
    {
      if ( *(_QWORD *)this )
      {
        UnhookWindowsHookEx(*(HHOOK *)this);
        *(_QWORD *)this = 0LL;
      }
      *((_QWORD *)this + 1) = 0LL;
    }
  }
}
